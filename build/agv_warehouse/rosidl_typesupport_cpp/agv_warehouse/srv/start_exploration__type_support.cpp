// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from agv_warehouse:srv/StartExploration.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "agv_warehouse/srv/detail/start_exploration__functions.h"
#include "agv_warehouse/srv/detail/start_exploration__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StartExploration_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StartExploration_Request_type_support_ids_t;

static const _StartExploration_Request_type_support_ids_t _StartExploration_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StartExploration_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StartExploration_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StartExploration_Request_type_support_symbol_names_t _StartExploration_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, StartExploration_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, StartExploration_Request)),
  }
};

typedef struct _StartExploration_Request_type_support_data_t
{
  void * data[2];
} _StartExploration_Request_type_support_data_t;

static _StartExploration_Request_type_support_data_t _StartExploration_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StartExploration_Request_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_StartExploration_Request_message_typesupport_ids.typesupport_identifier[0],
  &_StartExploration_Request_message_typesupport_symbol_names.symbol_name[0],
  &_StartExploration_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StartExploration_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StartExploration_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &agv_warehouse__srv__StartExploration_Request__get_type_hash,
  &agv_warehouse__srv__StartExploration_Request__get_type_description,
  &agv_warehouse__srv__StartExploration_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<agv_warehouse::srv::StartExploration_Request>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::StartExploration_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, StartExploration_Request)() {
  return get_message_type_support_handle<agv_warehouse::srv::StartExploration_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "agv_warehouse/srv/detail/start_exploration__functions.h"
// already included above
// #include "agv_warehouse/srv/detail/start_exploration__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StartExploration_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StartExploration_Response_type_support_ids_t;

static const _StartExploration_Response_type_support_ids_t _StartExploration_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StartExploration_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StartExploration_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StartExploration_Response_type_support_symbol_names_t _StartExploration_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, StartExploration_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, StartExploration_Response)),
  }
};

typedef struct _StartExploration_Response_type_support_data_t
{
  void * data[2];
} _StartExploration_Response_type_support_data_t;

static _StartExploration_Response_type_support_data_t _StartExploration_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StartExploration_Response_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_StartExploration_Response_message_typesupport_ids.typesupport_identifier[0],
  &_StartExploration_Response_message_typesupport_symbol_names.symbol_name[0],
  &_StartExploration_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StartExploration_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StartExploration_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &agv_warehouse__srv__StartExploration_Response__get_type_hash,
  &agv_warehouse__srv__StartExploration_Response__get_type_description,
  &agv_warehouse__srv__StartExploration_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<agv_warehouse::srv::StartExploration_Response>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::StartExploration_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, StartExploration_Response)() {
  return get_message_type_support_handle<agv_warehouse::srv::StartExploration_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "agv_warehouse/srv/detail/start_exploration__functions.h"
// already included above
// #include "agv_warehouse/srv/detail/start_exploration__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StartExploration_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StartExploration_Event_type_support_ids_t;

static const _StartExploration_Event_type_support_ids_t _StartExploration_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StartExploration_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StartExploration_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StartExploration_Event_type_support_symbol_names_t _StartExploration_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, StartExploration_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, StartExploration_Event)),
  }
};

typedef struct _StartExploration_Event_type_support_data_t
{
  void * data[2];
} _StartExploration_Event_type_support_data_t;

static _StartExploration_Event_type_support_data_t _StartExploration_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StartExploration_Event_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_StartExploration_Event_message_typesupport_ids.typesupport_identifier[0],
  &_StartExploration_Event_message_typesupport_symbol_names.symbol_name[0],
  &_StartExploration_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StartExploration_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StartExploration_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &agv_warehouse__srv__StartExploration_Event__get_type_hash,
  &agv_warehouse__srv__StartExploration_Event__get_type_description,
  &agv_warehouse__srv__StartExploration_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<agv_warehouse::srv::StartExploration_Event>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::StartExploration_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, StartExploration_Event)() {
  return get_message_type_support_handle<agv_warehouse::srv::StartExploration_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "agv_warehouse/srv/detail/start_exploration__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace agv_warehouse
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StartExploration_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StartExploration_type_support_ids_t;

static const _StartExploration_type_support_ids_t _StartExploration_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StartExploration_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StartExploration_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StartExploration_type_support_symbol_names_t _StartExploration_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, StartExploration)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, StartExploration)),
  }
};

typedef struct _StartExploration_type_support_data_t
{
  void * data[2];
} _StartExploration_type_support_data_t;

static _StartExploration_type_support_data_t _StartExploration_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StartExploration_service_typesupport_map = {
  2,
  "agv_warehouse",
  &_StartExploration_service_typesupport_ids.typesupport_identifier[0],
  &_StartExploration_service_typesupport_symbol_names.symbol_name[0],
  &_StartExploration_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t StartExploration_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StartExploration_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<agv_warehouse::srv::StartExploration_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<agv_warehouse::srv::StartExploration_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<agv_warehouse::srv::StartExploration_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<agv_warehouse::srv::StartExploration>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<agv_warehouse::srv::StartExploration>,
  &agv_warehouse__srv__StartExploration__get_type_hash,
  &agv_warehouse__srv__StartExploration__get_type_description,
  &agv_warehouse__srv__StartExploration__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<agv_warehouse::srv::StartExploration>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::StartExploration_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, StartExploration)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<agv_warehouse::srv::StartExploration>();
}

#ifdef __cplusplus
}
#endif
