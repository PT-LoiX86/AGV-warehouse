from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription
from launch.substitutions import LaunchConfiguration
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory
import os

def generate_launch_description():
    use_sim_time = LaunchConfiguration('use_sim_time', default='true')

    tb3_nav2_share = get_package_share_directory('turtlebot3_navigation2')
    tb3_gazebo_share = get_package_share_directory('turtlebot3_gazebo')
    agv_share = get_package_share_directory('agv_warehouse')

    # TB3 Gazebo sim
    tb3_gazebo = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(tb3_gazebo_share, 'launch', 'turtlebot3_world.launch.py')
        )
    )

    # SLAM (your launch with lifecycle manager)
    slam = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(agv_share, 'launch', 'tb3_slam.launch.py')
        )
    )

    # Nav2 (TurtleBot3 navigation2)
    nav2 = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(tb3_nav2_share, 'launch', 'navigation2.launch.py')
        )
    )
    
    map_exporter = Node(
        package='agv_warehouse',
        executable='map_exporter_node',
        name='map_exporter',
        output='screen')

    robot_pose_pub = Node(
        package='agv_warehouse',
        executable='robot_pose_publisher',
        name='robot_pose_publisher',
        output='screen')

    go_to_point = Node(
        package='agv_warehouse',
        executable='go_to_point_node',
        name='go_to_point_node',
        output='screen')
    
    rosbridge = Node(
        package="rosbridge_server",
        executable="rosbridge_websocket",
        name="rosbridge_websocket",
        output="screen",
        parameters=[{"port": 9090}]
    )
    
    frontier_explorer = Node(
        package='agv_warehouse',
        executable='frontier_explorer_node',
        name='frontier_explorer_node',
        output='screen',
        parameters=[{'use_sim_time': True}]
    )

    return LaunchDescription([
        tb3_gazebo,
        slam,
        nav2,
        rosbridge,
        go_to_point,
        robot_pose_pub,
        map_exporter,
        frontier_explorer
    ])
