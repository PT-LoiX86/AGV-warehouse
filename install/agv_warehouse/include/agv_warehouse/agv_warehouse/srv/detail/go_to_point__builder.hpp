// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from agv_warehouse:srv/GoToPoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agv_warehouse/srv/go_to_point.hpp"


#ifndef AGV_WAREHOUSE__SRV__DETAIL__GO_TO_POINT__BUILDER_HPP_
#define AGV_WAREHOUSE__SRV__DETAIL__GO_TO_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "agv_warehouse/srv/detail/go_to_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_GoToPoint_Request_yaw
{
public:
  explicit Init_GoToPoint_Request_yaw(::agv_warehouse::srv::GoToPoint_Request & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::GoToPoint_Request yaw(::agv_warehouse::srv::GoToPoint_Request::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Request msg_;
};

class Init_GoToPoint_Request_y
{
public:
  explicit Init_GoToPoint_Request_y(::agv_warehouse::srv::GoToPoint_Request & msg)
  : msg_(msg)
  {}
  Init_GoToPoint_Request_yaw y(::agv_warehouse::srv::GoToPoint_Request::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_GoToPoint_Request_yaw(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Request msg_;
};

class Init_GoToPoint_Request_x
{
public:
  Init_GoToPoint_Request_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GoToPoint_Request_y x(::agv_warehouse::srv::GoToPoint_Request::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_GoToPoint_Request_y(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::GoToPoint_Request>()
{
  return agv_warehouse::srv::builder::Init_GoToPoint_Request_x();
}

}  // namespace agv_warehouse


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_GoToPoint_Response_message
{
public:
  explicit Init_GoToPoint_Response_message(::agv_warehouse::srv::GoToPoint_Response & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::GoToPoint_Response message(::agv_warehouse::srv::GoToPoint_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Response msg_;
};

class Init_GoToPoint_Response_success
{
public:
  Init_GoToPoint_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GoToPoint_Response_message success(::agv_warehouse::srv::GoToPoint_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_GoToPoint_Response_message(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::GoToPoint_Response>()
{
  return agv_warehouse::srv::builder::Init_GoToPoint_Response_success();
}

}  // namespace agv_warehouse


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_GoToPoint_Event_response
{
public:
  explicit Init_GoToPoint_Event_response(::agv_warehouse::srv::GoToPoint_Event & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::GoToPoint_Event response(::agv_warehouse::srv::GoToPoint_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Event msg_;
};

class Init_GoToPoint_Event_request
{
public:
  explicit Init_GoToPoint_Event_request(::agv_warehouse::srv::GoToPoint_Event & msg)
  : msg_(msg)
  {}
  Init_GoToPoint_Event_response request(::agv_warehouse::srv::GoToPoint_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GoToPoint_Event_response(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Event msg_;
};

class Init_GoToPoint_Event_info
{
public:
  Init_GoToPoint_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GoToPoint_Event_request info(::agv_warehouse::srv::GoToPoint_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GoToPoint_Event_request(msg_);
  }

private:
  ::agv_warehouse::srv::GoToPoint_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::GoToPoint_Event>()
{
  return agv_warehouse::srv::builder::Init_GoToPoint_Event_info();
}

}  // namespace agv_warehouse

#endif  // AGV_WAREHOUSE__SRV__DETAIL__GO_TO_POINT__BUILDER_HPP_
