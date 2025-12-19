// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from agv_warehouse:srv/StartExploration.idl
// generated code does not contain a copyright notice

#include "agv_warehouse/srv/detail/start_exploration__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__StartExploration__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1b, 0xe2, 0x55, 0xf0, 0x93, 0xac, 0xe2, 0x7d,
      0xce, 0x93, 0x44, 0x8b, 0x3b, 0x89, 0x91, 0x9e,
      0x4c, 0x54, 0xd2, 0x85, 0x9b, 0xc3, 0xc8, 0xea,
      0x04, 0x3d, 0x83, 0x22, 0xc9, 0x71, 0xcd, 0x99,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__StartExploration_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf2, 0xba, 0x7a, 0xc8, 0xcb, 0x78, 0x88, 0x66,
      0x8d, 0x7b, 0x21, 0x83, 0x92, 0xcb, 0x53, 0xa0,
      0x0e, 0x7f, 0x64, 0x48, 0x9a, 0x1c, 0x93, 0xbd,
      0x59, 0x1d, 0x0d, 0xae, 0xd6, 0xe8, 0x34, 0x37,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__StartExploration_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x26, 0x43, 0x1c, 0x7c, 0xa3, 0xb7, 0xd2, 0xf7,
      0xd3, 0x5b, 0x30, 0x1a, 0xd9, 0x0b, 0x13, 0x29,
      0xcc, 0xe0, 0x5b, 0xe1, 0x40, 0x34, 0xc5, 0x13,
      0x61, 0xc7, 0x36, 0x36, 0x78, 0x1d, 0x0e, 0xe7,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_agv_warehouse
const rosidl_type_hash_t *
agv_warehouse__srv__StartExploration_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x51, 0xd4, 0xb2, 0x07, 0x1b, 0x6a, 0x81, 0xf0,
      0xfa, 0xce, 0x28, 0x00, 0x8d, 0x76, 0x9c, 0x9e,
      0x07, 0x92, 0xd0, 0xab, 0x01, 0xb0, 0xc3, 0x53,
      0xbc, 0xad, 0x48, 0x69, 0x5f, 0x92, 0x51, 0xae,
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

static char agv_warehouse__srv__StartExploration__TYPE_NAME[] = "agv_warehouse/srv/StartExploration";
static char agv_warehouse__srv__StartExploration_Event__TYPE_NAME[] = "agv_warehouse/srv/StartExploration_Event";
static char agv_warehouse__srv__StartExploration_Request__TYPE_NAME[] = "agv_warehouse/srv/StartExploration_Request";
static char agv_warehouse__srv__StartExploration_Response__TYPE_NAME[] = "agv_warehouse/srv/StartExploration_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char agv_warehouse__srv__StartExploration__FIELD_NAME__request_message[] = "request_message";
static char agv_warehouse__srv__StartExploration__FIELD_NAME__response_message[] = "response_message";
static char agv_warehouse__srv__StartExploration__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__StartExploration__FIELDS[] = {
  {
    {agv_warehouse__srv__StartExploration__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {agv_warehouse__srv__StartExploration_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {agv_warehouse__srv__StartExploration_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {agv_warehouse__srv__StartExploration_Event__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription agv_warehouse__srv__StartExploration__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {agv_warehouse__srv__StartExploration_Event__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Response__TYPE_NAME, 43, 43},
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
agv_warehouse__srv__StartExploration__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__StartExploration__TYPE_NAME, 34, 34},
      {agv_warehouse__srv__StartExploration__FIELDS, 3, 3},
    },
    {agv_warehouse__srv__StartExploration__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = agv_warehouse__srv__StartExploration_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = agv_warehouse__srv__StartExploration_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = agv_warehouse__srv__StartExploration_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char agv_warehouse__srv__StartExploration_Request__FIELD_NAME__structure_needs_at_least_one_member[] = "structure_needs_at_least_one_member";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__StartExploration_Request__FIELDS[] = {
  {
    {agv_warehouse__srv__StartExploration_Request__FIELD_NAME__structure_needs_at_least_one_member, 35, 35},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
agv_warehouse__srv__StartExploration_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__StartExploration_Request__TYPE_NAME, 42, 42},
      {agv_warehouse__srv__StartExploration_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char agv_warehouse__srv__StartExploration_Response__FIELD_NAME__started[] = "started";
static char agv_warehouse__srv__StartExploration_Response__FIELD_NAME__progress[] = "progress";
static char agv_warehouse__srv__StartExploration_Response__FIELD_NAME__message[] = "message";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__StartExploration_Response__FIELDS[] = {
  {
    {agv_warehouse__srv__StartExploration_Response__FIELD_NAME__started, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Response__FIELD_NAME__progress, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Response__FIELD_NAME__message, 7, 7},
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
agv_warehouse__srv__StartExploration_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__StartExploration_Response__TYPE_NAME, 43, 43},
      {agv_warehouse__srv__StartExploration_Response__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char agv_warehouse__srv__StartExploration_Event__FIELD_NAME__info[] = "info";
static char agv_warehouse__srv__StartExploration_Event__FIELD_NAME__request[] = "request";
static char agv_warehouse__srv__StartExploration_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field agv_warehouse__srv__StartExploration_Event__FIELDS[] = {
  {
    {agv_warehouse__srv__StartExploration_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {agv_warehouse__srv__StartExploration_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {agv_warehouse__srv__StartExploration_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription agv_warehouse__srv__StartExploration_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {agv_warehouse__srv__StartExploration_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {agv_warehouse__srv__StartExploration_Response__TYPE_NAME, 43, 43},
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
agv_warehouse__srv__StartExploration_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {agv_warehouse__srv__StartExploration_Event__TYPE_NAME, 40, 40},
      {agv_warehouse__srv__StartExploration_Event__FIELDS, 3, 3},
    },
    {agv_warehouse__srv__StartExploration_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = agv_warehouse__srv__StartExploration_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = agv_warehouse__srv__StartExploration_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "---\n"
  "bool started        # true if exploration (re)started\n"
  "float32 progress    # 0\\xe2\\x80\\x93100 approximate coverage\n"
  "string message      # human-readable status";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__StartExploration__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__StartExploration__TYPE_NAME, 34, 34},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 151, 151},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__StartExploration_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__StartExploration_Request__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__StartExploration_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__StartExploration_Response__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
agv_warehouse__srv__StartExploration_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {agv_warehouse__srv__StartExploration_Event__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__StartExploration__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__StartExploration__get_individual_type_description_source(NULL),
    sources[1] = *agv_warehouse__srv__StartExploration_Event__get_individual_type_description_source(NULL);
    sources[2] = *agv_warehouse__srv__StartExploration_Request__get_individual_type_description_source(NULL);
    sources[3] = *agv_warehouse__srv__StartExploration_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__StartExploration_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__StartExploration_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__StartExploration_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__StartExploration_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
agv_warehouse__srv__StartExploration_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *agv_warehouse__srv__StartExploration_Event__get_individual_type_description_source(NULL),
    sources[1] = *agv_warehouse__srv__StartExploration_Request__get_individual_type_description_source(NULL);
    sources[2] = *agv_warehouse__srv__StartExploration_Response__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
