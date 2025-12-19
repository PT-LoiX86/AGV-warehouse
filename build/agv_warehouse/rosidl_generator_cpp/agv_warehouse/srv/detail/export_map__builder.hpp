// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from agv_warehouse:srv/ExportMap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agv_warehouse/srv/export_map.hpp"


#ifndef AGV_WAREHOUSE__SRV__DETAIL__EXPORT_MAP__BUILDER_HPP_
#define AGV_WAREHOUSE__SRV__DETAIL__EXPORT_MAP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "agv_warehouse/srv/detail/export_map__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_ExportMap_Request_project_path
{
public:
  Init_ExportMap_Request_project_path()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::agv_warehouse::srv::ExportMap_Request project_path(::agv_warehouse::srv::ExportMap_Request::_project_path_type arg)
  {
    msg_.project_path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::ExportMap_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::ExportMap_Request>()
{
  return agv_warehouse::srv::builder::Init_ExportMap_Request_project_path();
}

}  // namespace agv_warehouse


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_ExportMap_Response_message
{
public:
  explicit Init_ExportMap_Response_message(::agv_warehouse::srv::ExportMap_Response & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::ExportMap_Response message(::agv_warehouse::srv::ExportMap_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::ExportMap_Response msg_;
};

class Init_ExportMap_Response_success
{
public:
  Init_ExportMap_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExportMap_Response_message success(::agv_warehouse::srv::ExportMap_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ExportMap_Response_message(msg_);
  }

private:
  ::agv_warehouse::srv::ExportMap_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::ExportMap_Response>()
{
  return agv_warehouse::srv::builder::Init_ExportMap_Response_success();
}

}  // namespace agv_warehouse


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_ExportMap_Event_response
{
public:
  explicit Init_ExportMap_Event_response(::agv_warehouse::srv::ExportMap_Event & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::ExportMap_Event response(::agv_warehouse::srv::ExportMap_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::ExportMap_Event msg_;
};

class Init_ExportMap_Event_request
{
public:
  explicit Init_ExportMap_Event_request(::agv_warehouse::srv::ExportMap_Event & msg)
  : msg_(msg)
  {}
  Init_ExportMap_Event_response request(::agv_warehouse::srv::ExportMap_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ExportMap_Event_response(msg_);
  }

private:
  ::agv_warehouse::srv::ExportMap_Event msg_;
};

class Init_ExportMap_Event_info
{
public:
  Init_ExportMap_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExportMap_Event_request info(::agv_warehouse::srv::ExportMap_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ExportMap_Event_request(msg_);
  }

private:
  ::agv_warehouse::srv::ExportMap_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::ExportMap_Event>()
{
  return agv_warehouse::srv::builder::Init_ExportMap_Event_info();
}

}  // namespace agv_warehouse

#endif  // AGV_WAREHOUSE__SRV__DETAIL__EXPORT_MAP__BUILDER_HPP_
