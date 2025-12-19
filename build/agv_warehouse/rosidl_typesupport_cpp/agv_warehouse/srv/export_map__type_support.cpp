// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from agv_warehouse:srv/ExportMap.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "agv_warehouse/srv/detail/export_map__functions.h"
#include "agv_warehouse/srv/detail/export_map__struct.hpp"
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

typedef struct _ExportMap_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExportMap_Request_type_support_ids_t;

static const _ExportMap_Request_type_support_ids_t _ExportMap_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExportMap_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExportMap_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExportMap_Request_type_support_symbol_names_t _ExportMap_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, ExportMap_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, ExportMap_Request)),
  }
};

typedef struct _ExportMap_Request_type_support_data_t
{
  void * data[2];
} _ExportMap_Request_type_support_data_t;

static _ExportMap_Request_type_support_data_t _ExportMap_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExportMap_Request_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_ExportMap_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ExportMap_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ExportMap_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExportMap_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExportMap_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &agv_warehouse__srv__ExportMap_Request__get_type_hash,
  &agv_warehouse__srv__ExportMap_Request__get_type_description,
  &agv_warehouse__srv__ExportMap_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<agv_warehouse::srv::ExportMap_Request>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::ExportMap_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, ExportMap_Request)() {
  return get_message_type_support_handle<agv_warehouse::srv::ExportMap_Request>();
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
// #include "agv_warehouse/srv/detail/export_map__functions.h"
// already included above
// #include "agv_warehouse/srv/detail/export_map__struct.hpp"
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

typedef struct _ExportMap_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExportMap_Response_type_support_ids_t;

static const _ExportMap_Response_type_support_ids_t _ExportMap_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExportMap_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExportMap_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExportMap_Response_type_support_symbol_names_t _ExportMap_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, ExportMap_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, ExportMap_Response)),
  }
};

typedef struct _ExportMap_Response_type_support_data_t
{
  void * data[2];
} _ExportMap_Response_type_support_data_t;

static _ExportMap_Response_type_support_data_t _ExportMap_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExportMap_Response_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_ExportMap_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ExportMap_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ExportMap_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExportMap_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExportMap_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &agv_warehouse__srv__ExportMap_Response__get_type_hash,
  &agv_warehouse__srv__ExportMap_Response__get_type_description,
  &agv_warehouse__srv__ExportMap_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<agv_warehouse::srv::ExportMap_Response>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::ExportMap_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, ExportMap_Response)() {
  return get_message_type_support_handle<agv_warehouse::srv::ExportMap_Response>();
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
// #include "agv_warehouse/srv/detail/export_map__functions.h"
// already included above
// #include "agv_warehouse/srv/detail/export_map__struct.hpp"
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

typedef struct _ExportMap_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExportMap_Event_type_support_ids_t;

static const _ExportMap_Event_type_support_ids_t _ExportMap_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExportMap_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExportMap_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExportMap_Event_type_support_symbol_names_t _ExportMap_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, ExportMap_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, ExportMap_Event)),
  }
};

typedef struct _ExportMap_Event_type_support_data_t
{
  void * data[2];
} _ExportMap_Event_type_support_data_t;

static _ExportMap_Event_type_support_data_t _ExportMap_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExportMap_Event_message_typesupport_map = {
  2,
  "agv_warehouse",
  &_ExportMap_Event_message_typesupport_ids.typesupport_identifier[0],
  &_ExportMap_Event_message_typesupport_symbol_names.symbol_name[0],
  &_ExportMap_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExportMap_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExportMap_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &agv_warehouse__srv__ExportMap_Event__get_type_hash,
  &agv_warehouse__srv__ExportMap_Event__get_type_description,
  &agv_warehouse__srv__ExportMap_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<agv_warehouse::srv::ExportMap_Event>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::ExportMap_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, ExportMap_Event)() {
  return get_message_type_support_handle<agv_warehouse::srv::ExportMap_Event>();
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
// #include "agv_warehouse/srv/detail/export_map__struct.hpp"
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

typedef struct _ExportMap_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExportMap_type_support_ids_t;

static const _ExportMap_type_support_ids_t _ExportMap_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExportMap_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExportMap_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExportMap_type_support_symbol_names_t _ExportMap_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, agv_warehouse, srv, ExportMap)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, agv_warehouse, srv, ExportMap)),
  }
};

typedef struct _ExportMap_type_support_data_t
{
  void * data[2];
} _ExportMap_type_support_data_t;

static _ExportMap_type_support_data_t _ExportMap_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExportMap_service_typesupport_map = {
  2,
  "agv_warehouse",
  &_ExportMap_service_typesupport_ids.typesupport_identifier[0],
  &_ExportMap_service_typesupport_symbol_names.symbol_name[0],
  &_ExportMap_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ExportMap_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExportMap_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<agv_warehouse::srv::ExportMap_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<agv_warehouse::srv::ExportMap_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<agv_warehouse::srv::ExportMap_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<agv_warehouse::srv::ExportMap>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<agv_warehouse::srv::ExportMap>,
  &agv_warehouse__srv__ExportMap__get_type_hash,
  &agv_warehouse__srv__ExportMap__get_type_description,
  &agv_warehouse__srv__ExportMap__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace agv_warehouse

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<agv_warehouse::srv::ExportMap>()
{
  return &::agv_warehouse::srv::rosidl_typesupport_cpp::ExportMap_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, agv_warehouse, srv, ExportMap)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<agv_warehouse::srv::ExportMap>();
}

#ifdef __cplusplus
}
#endif
