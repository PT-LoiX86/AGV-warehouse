// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from agv_warehouse:srv/GoToPoint.idl
// generated code does not contain a copyright notice

#include "agv_warehouse/srv/detail/go_to_point__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__GoToPoint__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf3, 0xcb, 0x72, 0xe9, 0x95, 0x1d, 0x28, 0xc9,
      0x0e, 0xac, 0x11, 0xf1, 0xf1, 0xb8, 0xf3, 0x05,
      0x1f, 0x38, 0x27, 0x3f, 0x5c, 0xc1, 0x14, 0x99,
      0x1f, 0x4e, 0x52, 0x91, 0xe8, 0x62, 0x69, 0x71,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__GoToPoint_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd9, 0x6d, 0xd9, 0xcb, 0xa4, 0xde, 0x98, 0x51,
      0xd4, 0xdc, 0xa2, 0xe3, 0xd7, 0x8b, 0xc9, 0x26,
      0xff, 0x8b, 0x2f, 0x29, 0xbd, 0x3e, 0xb2, 0x3c,
      0x8d, 0x53, 0x1f, 0x9e, 0x26, 0xd0, 0x24, 0xf6,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__GoToPoint_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x12, 0xd6, 0x77, 0xc3, 0xae, 0x02, 0x7a, 0xba,
      0x0c, 0x50, 0x2d, 0x35, 0xc5, 0x5b, 0xb9, 0xff,
      0x20, 0xa2, 0x16, 0x3f, 0x47, 0xa2, 0x8f, 0x7d,
      0x42, 0x72, 0xfc, 0x8c, 0xa4, 0x03, 0xcf, 0x5f,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__GoToPoint_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x72, 0xa9, 0xe4, 0xf2, 0x24, 0x1c, 0x95, 0x88,
      0xda, 0xda, 0xeb, 0x17, 0x13, 0x6b, 0x3e, 0x84,
      0xb7, 0x44, 0xe4, 0xae, 0x7f, 0x8e, 0x5b, 0xbb,
      0x53, 0x09, 0x61, 0x81, 0x7e, 0x72, 0x48, 0x6f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char agv_warehouse__srv__GoToPoint__TYPE_NAME[] = "agv_warehouse/srv/GoToPoint";
static char agv_warehouse__srv__GoToPoint_Event__TYPE_NAME[] = "agv_warehouse/srv/GoToPoint_Event";
static char agv_warehouse__srv__GoToPoint_Request__TYPE_NAME[] = "agv_warehouse/srv/GoToPoint_Request";
static char agv_warehouse__srv__GoToPoint_Response__TYPE_NAME[] = "agv_warehouse/srv/GoToPoint_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char agv_warehouse__srv__GoToPoint__FIELD_NAME__request_message[] = "request_message";
static char agv_warehouse__srv__GoToPoint__FIELD_NAME__response_message[] = "response_message";
static char agv_warehouse__srv__GoToPoint__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__GoToPoint__FIELDS[] = {
  {
    {agv_warehouse__srv__GoToPoint__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {agv_warehouse__srv__GoToPoint_Request__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {agv_warehouse__srv__GoToPoint_Response__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {agv_warehouse__srv__GoToPoint_Event__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription agv_warehouse__srv__GoToPoint__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {agv_warehouse__srv__GoToPoint_Event__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Request__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Response__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
agv_warehouse__srv__GoToPoint__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__GoToPoint__TYPE_NAME, 27, 27},
      {agv_warehouse__srv__GoToPoint__FIELDS, 3, 3},
    },
    {agv_warehouse__srv__GoToPoint__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = agv_warehouse__srv__GoToPoint_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = agv_warehouse__srv__GoToPoint_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = agv_warehouse__srv__GoToPoint_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char agv_warehouse__srv__GoToPoint_Request__FIELD_NAME__x[] = "x";
static char agv_warehouse__srv__GoToPoint_Request__FIELD_NAME__y[] = "y";
static char agv_warehouse__srv__GoToPoint_Request__FIELD_NAME__yaw[] = "yaw";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__GoToPoint_Request__FIELDS[] = {
  {
    {agv_warehouse__srv__GoToPoint_Request__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Request__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Request__FIELD_NAME__yaw, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
agv_warehouse__srv__GoToPoint_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__GoToPoint_Request__TYPE_NAME, 35, 35},
      {agv_warehouse__srv__GoToPoint_Request__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char agv_warehouse__srv__GoToPoint_Response__FIELD_NAME__success[] = "success";
static char agv_warehouse__srv__GoToPoint_Response__FIELD_NAME__message[] = "message";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__GoToPoint_Response__FIELDS[] = {
  {
    {agv_warehouse__srv__GoToPoint_Response__FIELD_NAME__success, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Response__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
agv_warehouse__srv__GoToPoint_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__GoToPoint_Response__TYPE_NAME, 36, 36},
      {agv_warehouse__srv__GoToPoint_Response__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char agv_warehouse__srv__GoToPoint_Event__FIELD_NAME__info[] = "info";
static char agv_warehouse__srv__GoToPoint_Event__FIELD_NAME__request[] = "request";
static char agv_warehouse__srv__GoToPoint_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__GoToPoint_Event__FIELDS[] = {
  {
    {agv_warehouse__srv__GoToPoint_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {agv_warehouse__srv__GoToPoint_Request__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {agv_warehouse__srv__GoToPoint_Response__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription agv_warehouse__srv__GoToPoint_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {agv_warehouse__srv__GoToPoint_Request__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__GoToPoint_Response__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
agv_warehouse__srv__GoToPoint_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__GoToPoint_Event__TYPE_NAME, 33, 33},
      {agv_warehouse__srv__GoToPoint_Event__FIELDS, 3, 3},
    },
    {agv_warehouse__srv__GoToPoint_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = agv_warehouse__srv__GoToPoint_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = agv_warehouse__srv__GoToPoint_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 x\n"
  "float64 y\n"
  "float64 yaw   # radians, can be 0.0 if you don\\xe2\\x80\\x99t care\n"
  "---\n"
  "bool success\n"
  "string message";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__GoToPoint__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__GoToPoint__TYPE_NAME, 27, 27},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 106, 106},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__GoToPoint_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__GoToPoint_Request__TYPE_NAME, 35, 35},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__GoToPoint_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__GoToPoint_Response__TYPE_NAME, 36, 36},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__GoToPoint_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__GoToPoint_Event__TYPE_NAME, 33, 33},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__GoToPoint__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__GoToPoint__get_individual_type_description_source(NULL),
    sources[1] = *agv_warehouse__srv__GoToPoint_Event__get_individual_type_description_source(NULL);
    sources[2] = *agv_warehouse__srv__GoToPoint_Request__get_individual_type_description_source(NULL);
    sources[3] = *agv_warehouse__srv__GoToPoint_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__GoToPoint_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__GoToPoint_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__GoToPoint_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__GoToPoint_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__GoToPoint_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__GoToPoint_Event__get_individual_type_description_source(NULL),
    sources[1] = *agv_warehouse__srv__GoToPoint_Request__get_individual_type_description_source(NULL);
    sources[2] = *agv_warehouse__srv__GoToPoint_Response__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
