// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from agv_warehouse:srv/StartExploration.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agv_warehouse/srv/start_exploration.h"


#ifndef AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__STRUCT_H_
#define AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/StartExploration in the package agv_warehouse.
typedef struct agv_warehouse__srv__StartExploration_Request
{
  uint8_t structure_needs_at_least_one_member;
} agv_warehouse__srv__StartExploration_Request;

// Struct for a sequence of agv_warehouse__srv__StartExploration_Request.
typedef struct agv_warehouse__srv__StartExploration_Request__Sequence
{
  agv_warehouse__srv__StartExploration_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} agv_warehouse__srv__StartExploration_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/StartExploration in the package agv_warehouse.
typedef struct agv_warehouse__srv__StartExploration_Response
{
  /// true if exploration (re)started
  bool started;
  /// 0–100 approximate coverage
  float progress;
  /// human-readable status
  rosidl_runtime_c__String message;
} agv_warehouse__srv__StartExploration_Response;

// Struct for a sequence of agv_warehouse__srv__StartExploration_Response.
typedef struct agv_warehouse__srv__StartExploration_Response__Sequence
{
  agv_warehouse__srv__StartExploration_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} agv_warehouse__srv__StartExploration_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  agv_warehouse__srv__StartExploration_Event__request__MAX_SIZE = 1
};
// response
enum
{
  agv_warehouse__srv__StartExploration_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/StartExploration in the package agv_warehouse.
typedef struct agv_warehouse__srv__StartExploration_Event
{
  service_msgs__msg__ServiceEventInfo info;
  agv_warehouse__srv__StartExploration_Request__Sequence request;
  agv_warehouse__srv__StartExploration_Response__Sequence response;
} agv_warehouse__srv__StartExploration_Event;

// Struct for a sequence of agv_warehouse__srv__StartExploration_Event.
typedef struct agv_warehouse__srv__StartExploration_Event__Sequence
{
  agv_warehouse__srv__StartExploration_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} agv_warehouse__srv__StartExploration_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AGV_WAREHOUSE__SRV__DETAIL__START_EXPLORATION__STRUCT_H_
