// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from planta_interfaces:action/GestionCarga.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/action/gestion_carga.h"


#ifndef PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__STRUCT_H_
#define PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'sector_origen'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_Goal
{
  rosidl_runtime_c__String sector_origen;
  double potencia_requerida;
} planta_interfaces__action__GestionCarga_Goal;

// Struct for a sequence of planta_interfaces__action__GestionCarga_Goal.
typedef struct planta_interfaces__action__GestionCarga_Goal__Sequence
{
  planta_interfaces__action__GestionCarga_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'mensaje'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_Result
{
  bool exito;
  double potencia_generada_final;
  rosidl_runtime_c__String mensaje;
} planta_interfaces__action__GestionCarga_Result;

// Struct for a sequence of planta_interfaces__action__GestionCarga_Result.
typedef struct planta_interfaces__action__GestionCarga_Result__Sequence
{
  planta_interfaces__action__GestionCarga_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'evento'
// Member 'estado_transformadores'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_Feedback
{
  rosidl_runtime_c__String evento;
  rosidl_runtime_c__String estado_transformadores;
  double estabilidad_voltaje;
  double potencia_actual;
} planta_interfaces__action__GestionCarga_Feedback;

// Struct for a sequence of planta_interfaces__action__GestionCarga_Feedback.
typedef struct planta_interfaces__action__GestionCarga_Feedback__Sequence
{
  planta_interfaces__action__GestionCarga_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "planta_interfaces/action/detail/gestion_carga__struct.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  planta_interfaces__action__GestionCarga_Goal goal;
} planta_interfaces__action__GestionCarga_SendGoal_Request;

// Struct for a sequence of planta_interfaces__action__GestionCarga_SendGoal_Request.
typedef struct planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence
{
  planta_interfaces__action__GestionCarga_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} planta_interfaces__action__GestionCarga_SendGoal_Response;

// Struct for a sequence of planta_interfaces__action__GestionCarga_SendGoal_Response.
typedef struct planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence
{
  planta_interfaces__action__GestionCarga_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  planta_interfaces__action__GestionCarga_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  planta_interfaces__action__GestionCarga_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence request;
  planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence response;
} planta_interfaces__action__GestionCarga_SendGoal_Event;

// Struct for a sequence of planta_interfaces__action__GestionCarga_SendGoal_Event.
typedef struct planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence
{
  planta_interfaces__action__GestionCarga_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} planta_interfaces__action__GestionCarga_GetResult_Request;

// Struct for a sequence of planta_interfaces__action__GestionCarga_GetResult_Request.
typedef struct planta_interfaces__action__GestionCarga_GetResult_Request__Sequence
{
  planta_interfaces__action__GestionCarga_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__struct.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_GetResult_Response
{
  int8_t status;
  planta_interfaces__action__GestionCarga_Result result;
} planta_interfaces__action__GestionCarga_GetResult_Response;

// Struct for a sequence of planta_interfaces__action__GestionCarga_GetResult_Response.
typedef struct planta_interfaces__action__GestionCarga_GetResult_Response__Sequence
{
  planta_interfaces__action__GestionCarga_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  planta_interfaces__action__GestionCarga_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  planta_interfaces__action__GestionCarga_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  planta_interfaces__action__GestionCarga_GetResult_Request__Sequence request;
  planta_interfaces__action__GestionCarga_GetResult_Response__Sequence response;
} planta_interfaces__action__GestionCarga_GetResult_Event;

// Struct for a sequence of planta_interfaces__action__GestionCarga_GetResult_Event.
typedef struct planta_interfaces__action__GestionCarga_GetResult_Event__Sequence
{
  planta_interfaces__action__GestionCarga_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__struct.h"

/// Struct defined in action/GestionCarga in the package planta_interfaces.
typedef struct planta_interfaces__action__GestionCarga_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  planta_interfaces__action__GestionCarga_Feedback feedback;
} planta_interfaces__action__GestionCarga_FeedbackMessage;

// Struct for a sequence of planta_interfaces__action__GestionCarga_FeedbackMessage.
typedef struct planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence
{
  planta_interfaces__action__GestionCarga_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__STRUCT_H_
