// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from agv_warehouse:srv/StartExploration.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agv_warehouse/srv/start_exploration.hpp"


#ifndef AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__STRUCT_HPP_
#define AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__agv_warehouse__srv__StartExploration_Request __attribute__((deprecated))
#else
# define DEPRECATED__agv_warehouse__srv__StartExploration_Request __declspec(deprecated)
#endif

namespace agv_warehouse
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartExploration_Request_
{
  using Type = StartExploration_Request_<ContainerAllocator>;

  explicit StartExploration_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit StartExploration_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    agv_warehouse::srv::StartExploration_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const agv_warehouse::srv::StartExploration_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__agv_warehouse__srv__StartExploration_Request
    std::shared_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__agv_warehouse__srv__StartExploration_Request
    std::shared_ptr<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartExploration_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartExploration_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartExploration_Request_

// alias to use template instance with default allocator
using StartExploration_Request =
  agv_warehouse::srv::StartExploration_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace agv_warehouse


#ifndef _WIN32
# define DEPRECATED__agv_warehouse__srv__StartExploration_Response __attribute__((deprecated))
#else
# define DEPRECATED__agv_warehouse__srv__StartExploration_Response __declspec(deprecated)
#endif

namespace agv_warehouse
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartExploration_Response_
{
  using Type = StartExploration_Response_<ContainerAllocator>;

  explicit StartExploration_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->started = false;
      this->progress = 0.0f;
      this->message = "";
    }
  }

  explicit StartExploration_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->started = false;
      this->progress = 0.0f;
      this->message = "";
    }
  }

  // field types and members
  using _started_type =
    bool;
  _started_type started;
  using _progress_type =
    float;
  _progress_type progress;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__started(
    const bool & _arg)
  {
    this->started = _arg;
    return *this;
  }
  Type & set__progress(
    const float & _arg)
  {
    this->progress = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    agv_warehouse::srv::StartExploration_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const agv_warehouse::srv::StartExploration_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__agv_warehouse__srv__StartExploration_Response
    std::shared_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__agv_warehouse__srv__StartExploration_Response
    std::shared_ptr<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartExploration_Response_ & other) const
  {
    if (this->started != other.started) {
      return false;
    }
    if (this->progress != other.progress) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartExploration_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartExploration_Response_

// alias to use template instance with default allocator
using StartExploration_Response =
  agv_warehouse::srv::StartExploration_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace agv_warehouse


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__agv_warehouse__srv__StartExploration_Event __attribute__((deprecated))
#else
# define DEPRECATED__agv_warehouse__srv__StartExploration_Event __declspec(deprecated)
#endif

namespace agv_warehouse
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartExploration_Event_
{
  using Type = StartExploration_Event_<ContainerAllocator>;

  explicit StartExploration_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit StartExploration_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<agv_warehouse::srv::StartExploration_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<agv_warehouse::srv::StartExploration_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    agv_warehouse::srv::StartExploration_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const agv_warehouse::srv::StartExploration_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      agv_warehouse::srv::StartExploration_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      agv_warehouse::srv::StartExploration_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__agv_warehouse__srv__StartExploration_Event
    std::shared_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__agv_warehouse__srv__StartExploration_Event
    std::shared_ptr<agv_warehouse::srv::StartExploration_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartExploration_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartExploration_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartExploration_Event_

// alias to use template instance with default allocator
using StartExploration_Event =
  agv_warehouse::srv::StartExploration_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace agv_warehouse

namespace agv_warehouse
{

namespace srv
{

struct StartExploration
{
  using Request = agv_warehouse::srv::StartExploration_Request;
  using Response = agv_warehouse::srv::StartExploration_Response;
  using Event = agv_warehouse::srv::StartExploration_Event;
};

}  // namespace srv

}  // namespace agv_warehouse

#endif  // AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__STRUCT_HPP_
