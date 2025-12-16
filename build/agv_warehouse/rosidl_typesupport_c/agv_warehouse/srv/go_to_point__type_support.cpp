// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from agv_warehouse:srv/GoToPoint.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "agv_warehouse/srv/detail/go_to_point__struct.h"
#include "agv_warehouse/srv/detail/go_to_point__type_support.h"
#include "agv_warehouse/srv/detail/go_to_point__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _GoToPoint_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GoToPoint_Request_type_support_ids_t;

static const _GoToPoint_Request_type_support_ids_t _GoToPoint_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _GoToPoint_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GoToPoint_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GoToPoint_Request_type_support_symbol_names_t _GoToPoint_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agv_warehouse, srv, GoToPoint_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, agv_warehouse, srv, GoToPoint_Request)),
  }
};

typedef struct _GoToPoint_Request_type_support_data_t
{
  void * data[2];
} _GoToPoint_Request_type_support_data_t;

static _GoToPoint_Request_type_support_data_t _GoToPoint_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GoToPoint_Request_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_GoToPoint_Request_message_typesupport_ids.typesupport_identifier[0],
  &_GoToPoint_Request_message_typesupport_symbol_names.symbol_name[0],
  &_GoToPoint_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GoToPoint_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GoToPoint_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &agv_warehouse__srv__GoToPoint_Request__get_type_hash,
  &agv_warehouse__srv__GoToPoint_Request__get_type_description,
  &agv_warehouse__srv__GoToPoint_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace agv_warehouse

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, agv_warehouse, srv, GoToPoint_Request)() {
  return &::agv_warehouse::srv::rosidl_typesupport_c::GoToPoint_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__struct.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__type_support.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _GoToPoint_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GoToPoint_Response_type_support_ids_t;

static const _GoToPoint_Response_type_support_ids_t _GoToPoint_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _GoToPoint_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GoToPoint_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GoToPoint_Response_type_support_symbol_names_t _GoToPoint_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agv_warehouse, srv, GoToPoint_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, agv_warehouse, srv, GoToPoint_Response)),
  }
};

typedef struct _GoToPoint_Response_type_support_data_t
{
  void * data[2];
} _GoToPoint_Response_type_support_data_t;

static _GoToPoint_Response_type_support_data_t _GoToPoint_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GoToPoint_Response_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_GoToPoint_Response_message_typesupport_ids.typesupport_identifier[0],
  &_GoToPoint_Response_message_typesupport_symbol_names.symbol_name[0],
  &_GoToPoint_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GoToPoint_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GoToPoint_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &agv_warehouse__srv__GoToPoint_Response__get_type_hash,
  &agv_warehouse__srv__GoToPoint_Response__get_type_description,
  &agv_warehouse__srv__GoToPoint_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace agv_warehouse

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, agv_warehouse, srv, GoToPoint_Response)() {
  return &::agv_warehouse::srv::rosidl_typesupport_c::GoToPoint_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__struct.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__type_support.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _GoToPoint_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GoToPoint_Event_type_support_ids_t;

static const _GoToPoint_Event_type_support_ids_t _GoToPoint_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _GoToPoint_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GoToPoint_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GoToPoint_Event_type_support_symbol_names_t _GoToPoint_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agv_warehouse, srv, GoToPoint_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, agv_warehouse, srv, GoToPoint_Event)),
  }
};

typedef struct _GoToPoint_Event_type_support_data_t
{
  void * data[2];
} _GoToPoint_Event_type_support_data_t;

static _GoToPoint_Event_type_support_data_t _GoToPoint_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GoToPoint_Event_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_GoToPoint_Event_message_typesupport_ids.typesupport_identifier[0],
  &_GoToPoint_Event_message_typesupport_symbol_names.symbol_name[0],
  &_GoToPoint_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GoToPoint_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GoToPoint_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &agv_warehouse__srv__GoToPoint_Event__get_type_hash,
  &agv_warehouse__srv__GoToPoint_Event__get_type_description,
  &agv_warehouse__srv__GoToPoint_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace agv_warehouse

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, agv_warehouse, srv, GoToPoint_Event)() {
  return &::agv_warehouse::srv::rosidl_typesupport_c::GoToPoint_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "agv_warehouse/srv/detail/go_to_point__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _GoToPoint_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GoToPoint_type_support_ids_t;

static const _GoToPoint_type_support_ids_t _GoToPoint_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _GoToPoint_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GoToPoint_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GoToPoint_type_support_symbol_names_t _GoToPoint_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agv_warehouse, srv, GoToPoint)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, agv_warehouse, srv, GoToPoint)),
  }
};

typedef struct _GoToPoint_type_support_data_t
{
  void * data[2];
} _GoToPoint_type_support_data_t;

static _GoToPoint_type_support_data_t _GoToPoint_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GoToPoint_service_typesupport_map = {
  2,
  "agv_warehouse",
  &_GoToPoint_service_typesupport_ids.typesupport_identifier[0],
  &_GoToPoint_service_typesupport_symbol_names.symbol_name[0],
  &_GoToPoint_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t GoToPoint_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GoToPoint_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &GoToPoint_Request_message_type_support_handle,
  &GoToPoint_Response_message_type_support_handle,
  &GoToPoint_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    agv_warehouse,
    srv,
    GoToPoint
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    agv_warehouse,
    srv,
    GoToPoint
  ),
  &agv_warehouse__srv__GoToPoint__get_type_hash,
  &agv_warehouse__srv__GoToPoint__get_type_description,
  &agv_warehouse__srv__GoToPoint__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace agv_warehouse

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, agv_warehouse, srv, GoToPoint)() {
  return &::agv_warehouse::srv::rosidl_typesupport_c::GoToPoint_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
