cmake_minimum_required(VERSION 3.8)
project(agv_warehouse)

if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 17)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(nav_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(slam_toolbox REQUIRED)
find_package(nav2_msgs REQUIRED)
find_package(action_msgs REQUIRED)
find_package(std_srvs REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(rclcpp_action REQUIRED)  
find_package(std_msgs REQUIRED) 

############
##  IDL   ##
############

set(srv_files
  "srv/GoToPoint.srv"
  "srv/ExportMap.srv"
  "srv/StartExploration.srv"
)

rosidl_generate_interfaces(${PROJECT_NAME}
  ${srv_files}
  DEPENDENCIES builtin_interfaces
)

ament_export_dependencies(rosidl_default_runtime)

# Common include dirs for nodes
set(${PROJECT_NAME}_INCLUDE_DIRS
  ${CMAKE_CURRENT_SOURCE_DIR}/include
  ${CMAKE_CURRENT_BINARY_DIR}/include
  ${CMAKE_CURRENT_BINARY_DIR}/rosidl_generator_cpp
)

###########
## Build ##
###########

# You can add your own nodes later, for now this is empty
# add_executable(dummy_node src/dummy_node.cpp)
# ament_target_dependencies(dummy_node rclcpp nav_msgs geometry_msgs tf2 tf2_ros)

add_executable(frontier_explorer_node src/agv_backend/exploration/frontier_explorer_node.cpp)
ament_target_dependencies(frontier_explorer_node
  rclcpp
  nav_msgs
  geometry_msgs
  tf2
  tf2_ros
  tf2_geometry_msgs
  nav2_msgs
  std_msgs
)

add_dependencies(frontier_explorer_node
  ${PROJECT_NAME}__rosidl_generator_cpp
  ${PROJECT_NAME}__rosidl_typesupport_cpp
)

target_include_directories(frontier_explorer_node PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}/include>
  $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}/rosidl_generator_cpp>
  $<INSTALL_INTERFACE:include>)

target_link_libraries(frontier_explorer_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
)

add_executable(map_exporter_node src/agv_backend/mapping/map_exporter_node.cpp)
ament_target_dependencies(map_exporter_node
  rclcpp
  std_srvs
)

add_executable(robot_pose_publisher src/agv_backend/mapping/robot_pose_publisher.cpp)
ament_target_dependencies(robot_pose_publisher
  rclcpp
  geometry_msgs
  tf2
  tf2_ros
  tf2_geometry_msgs
)

add_executable(go_to_point_node src/agv_backend/controlling/go_to_point_node.cpp)
ament_target_dependencies(go_to_point_node
  rclcpp
  rclcpp_action
  std_srvs
  nav2_msgs
  geometry_msgs
  tf2
  tf2_ros
  tf2_geometry_msgs
)
add_dependencies(go_to_point_node
  ${PROJECT_NAME}__rosidl_generator_cpp
  ${PROJECT_NAME}__rosidl_typesupport_cpp
)
# Include generated headers
target_include_directories(go_to_point_node PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}/include>
  $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}/rosidl_generator_cpp>
  $<INSTALL_INTERFACE:include>)

# Link the typesupport library so the symbol
# get_service_type_support_handle<agv_warehouse::srv::GoToPoint>() is defined
target_link_libraries(go_to_point_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
)

#############
## Install ##
#############

install(
  DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}/
)

install(
  DIRECTORY config
  DESTINATION share/${PROJECT_NAME}/
)

install(
  TARGETS frontier_explorer_node
  DESTINATION lib/${PROJECT_NAME}
)

install(
  TARGETS map_exporter_node
  DESTINATION lib/${PROJECT_NAME}
)

install(
  TARGETS robot_pose_publisher
  DESTINATION lib/${PROJECT_NAME}
)

install(TARGETS go_to_point_node
  DESTINATION lib/${PROJECT_NAME})

###########
## Export ##
###########

ament_package()
