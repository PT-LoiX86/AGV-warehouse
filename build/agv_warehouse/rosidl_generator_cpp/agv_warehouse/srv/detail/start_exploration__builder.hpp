// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from agv_warehouse:srv/StartExploration.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agv_warehouse/srv/start_exploration.hpp"


#ifndef AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__BUILDER_HPP_
#define AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "agv_warehouse/srv/detail/start_exploration__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace agv_warehouse
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::StartExploration_Request>()
{
  return ::agv_warehouse::srv::StartExploration_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace agv_warehouse


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_StartExploration_Response_message
{
public:
  explicit Init_StartExploration_Response_message(::agv_warehouse::srv::StartExploration_Response & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::StartExploration_Response message(::agv_warehouse::srv::StartExploration_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::StartExploration_Response msg_;
};

class Init_StartExploration_Response_progress
{
public:
  explicit Init_StartExploration_Response_progress(::agv_warehouse::srv::StartExploration_Response & msg)
  : msg_(msg)
  {}
  Init_StartExploration_Response_message progress(::agv_warehouse::srv::StartExploration_Response::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return Init_StartExploration_Response_message(msg_);
  }

private:
  ::agv_warehouse::srv::StartExploration_Response msg_;
};

class Init_StartExploration_Response_started
{
public:
  Init_StartExploration_Response_started()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartExploration_Response_progress started(::agv_warehouse::srv::StartExploration_Response::_started_type arg)
  {
    msg_.started = std::move(arg);
    return Init_StartExploration_Response_progress(msg_);
  }

private:
  ::agv_warehouse::srv::StartExploration_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::StartExploration_Response>()
{
  return agv_warehouse::srv::builder::Init_StartExploration_Response_started();
}

}  // namespace agv_warehouse


namespace agv_warehouse
{

namespace srv
{

namespace builder
{

class Init_StartExploration_Event_response
{
public:
  explicit Init_StartExploration_Event_response(::agv_warehouse::srv::StartExploration_Event & msg)
  : msg_(msg)
  {}
  ::agv_warehouse::srv::StartExploration_Event response(::agv_warehouse::srv::StartExploration_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agv_warehouse::srv::StartExploration_Event msg_;
};

class Init_StartExploration_Event_request
{
public:
  explicit Init_StartExploration_Event_request(::agv_warehouse::srv::StartExploration_Event & msg)
  : msg_(msg)
  {}
  Init_StartExploration_Event_response request(::agv_warehouse::srv::StartExploration_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_StartExploration_Event_response(msg_);
  }

private:
  ::agv_warehouse::srv::StartExploration_Event msg_;
};

class Init_StartExploration_Event_info
{
public:
  Init_StartExploration_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartExploration_Event_request info(::agv_warehouse::srv::StartExploration_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_StartExploration_Event_request(msg_);
  }

private:
  ::agv_warehouse::srv::StartExploration_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::agv_warehouse::srv::StartExploration_Event>()
{
  return agv_warehouse::srv::builder::Init_StartExploration_Event_info();
}

}  // namespace agv_warehouse

#endif  // AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__BUILDER_HPP_
