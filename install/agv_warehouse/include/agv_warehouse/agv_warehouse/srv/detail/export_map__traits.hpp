// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from agv_warehouse:srv/ExportMap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agv_warehouse/srv/export_map.hpp"


#ifndef AGV_WAREHOUSE__SRV__DETAIL__EXPORT_MAP__TRAITS_HPP_
#define AGV_WAREHOUSE__SRV__DETAIL__EXPORT_MAP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "agv_warehouse/srv/detail/export_map__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace agv_warehouse
{

namespace srv
{

inline void to_flow_style_yaml(
  const ExportMap_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: project_path
  {
    out << "project_path: ";
    rosidl_generator_traits::value_to_yaml(msg.project_path, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExportMap_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: project_path
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "project_path: ";
    rosidl_generator_traits::value_to_yaml(msg.project_path, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExportMap_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_generator_traits
{

[[deprecated("use agv_warehouse::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const agv_warehouse::srv::ExportMap_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  agv_warehouse::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use agv_warehouse::srv::to_yaml() instead")]]
inline std::string to_yaml(const agv_warehouse::srv::ExportMap_Request & msg)
{
  return agv_warehouse::srv::to_yaml(msg);
}

template<>
inline const char * data_type<agv_warehouse::srv::ExportMap_Request>()
{
  return "agv_warehouse::srv::ExportMap_Request";
}

template<>
inline const char * name<agv_warehouse::srv::ExportMap_Request>()
{
  return "agv_warehouse/srv/ExportMap_Request";
}

template<>
struct has_fixed_size<agv_warehouse::srv::ExportMap_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<agv_warehouse::srv::ExportMap_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<agv_warehouse::srv::ExportMap_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace agv_warehouse
{

namespace srv
{

inline void to_flow_style_yaml(
  const ExportMap_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExportMap_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExportMap_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_generator_traits
{

[[deprecated("use agv_warehouse::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const agv_warehouse::srv::ExportMap_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  agv_warehouse::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use agv_warehouse::srv::to_yaml() instead")]]
inline std::string to_yaml(const agv_warehouse::srv::ExportMap_Response & msg)
{
  return agv_warehouse::srv::to_yaml(msg);
}

template<>
inline const char * data_type<agv_warehouse::srv::ExportMap_Response>()
{
  return "agv_warehouse::srv::ExportMap_Response";
}

template<>
inline const char * name<agv_warehouse::srv::ExportMap_Response>()
{
  return "agv_warehouse/srv/ExportMap_Response";
}

template<>
struct has_fixed_size<agv_warehouse::srv::ExportMap_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<agv_warehouse::srv::ExportMap_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<agv_warehouse::srv::ExportMap_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace agv_warehouse
{

namespace srv
{

inline void to_flow_style_yaml(
  const ExportMap_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExportMap_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExportMap_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_generator_traits
{

[[deprecated("use agv_warehouse::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const agv_warehouse::srv::ExportMap_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  agv_warehouse::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use agv_warehouse::srv::to_yaml() instead")]]
inline std::string to_yaml(const agv_warehouse::srv::ExportMap_Event & msg)
{
  return agv_warehouse::srv::to_yaml(msg);
}

template<>
inline const char * data_type<agv_warehouse::srv::ExportMap_Event>()
{
  return "agv_warehouse::srv::ExportMap_Event";
}

template<>
inline const char * name<agv_warehouse::srv::ExportMap_Event>()
{
  return "agv_warehouse/srv/ExportMap_Event";
}

template<>
struct has_fixed_size<agv_warehouse::srv::ExportMap_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<agv_warehouse::srv::ExportMap_Event>
  : std::integral_constant<bool, has_bounded_size<agv_warehouse::srv::ExportMap_Request>::value && has_bounded_size<agv_warehouse::srv::ExportMap_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<agv_warehouse::srv::ExportMap_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<agv_warehouse::srv::ExportMap>()
{
  return "agv_warehouse::srv::ExportMap";
}

template<>
inline const char * name<agv_warehouse::srv::ExportMap>()
{
  return "agv_warehouse/srv/ExportMap";
}

template<>
struct has_fixed_size<agv_warehouse::srv::ExportMap>
  : std::integral_constant<
    bool,
    has_fixed_size<agv_warehouse::srv::ExportMap_Request>::value &&
    has_fixed_size<agv_warehouse::srv::ExportMap_Response>::value
  >
{
};

template<>
struct has_bounded_size<agv_warehouse::srv::ExportMap>
  : std::integral_constant<
    bool,
    has_bounded_size<agv_warehouse::srv::ExportMap_Request>::value &&
    has_bounded_size<agv_warehouse::srv::ExportMap_Response>::value
  >
{
};

template<>
struct is_service<agv_warehouse::srv::ExportMap>
  : std::true_type
{
};

template<>
struct is_service_request<agv_warehouse::srv::ExportMap_Request>
  : std::true_type
{
};

template<>
struct is_service_response<agv_warehouse::srv::ExportMap_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // AGV_WAREHOUSE__SRV__DETAIL__EXPORT_MAP__TRAITS_HPP_
