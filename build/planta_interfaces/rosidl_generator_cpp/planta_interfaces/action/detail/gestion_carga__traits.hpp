// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from planta_interfaces:action/GestionCarga.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/action/gestion_carga.hpp"


#ifndef PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__TRAITS_HPP_
#define PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "planta_interfaces/action/detail/gestion_carga__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: sector_origen
  {
    out << "sector_origen: ";
    rosidl_generator_traits::value_to_yaml(msg.sector_origen, out);
    out << ", ";
  }

  // member: potencia_requerida
  {
    out << "potencia_requerida: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia_requerida, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: sector_origen
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sector_origen: ";
    rosidl_generator_traits::value_to_yaml(msg.sector_origen, out);
    out << "\n";
  }

  // member: potencia_requerida
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "potencia_requerida: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia_requerida, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_Goal & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_Goal>()
{
  return "planta_interfaces::action::GestionCarga_Goal";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_Goal>()
{
  return "planta_interfaces/action/GestionCarga_Goal";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: exito
  {
    out << "exito: ";
    rosidl_generator_traits::value_to_yaml(msg.exito, out);
    out << ", ";
  }

  // member: potencia_generada_final
  {
    out << "potencia_generada_final: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia_generada_final, out);
    out << ", ";
  }

  // member: mensaje
  {
    out << "mensaje: ";
    rosidl_generator_traits::value_to_yaml(msg.mensaje, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: exito
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "exito: ";
    rosidl_generator_traits::value_to_yaml(msg.exito, out);
    out << "\n";
  }

  // member: potencia_generada_final
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "potencia_generada_final: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia_generada_final, out);
    out << "\n";
  }

  // member: mensaje
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mensaje: ";
    rosidl_generator_traits::value_to_yaml(msg.mensaje, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_Result & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_Result>()
{
  return "planta_interfaces::action::GestionCarga_Result";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_Result>()
{
  return "planta_interfaces/action/GestionCarga_Result";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: evento
  {
    out << "evento: ";
    rosidl_generator_traits::value_to_yaml(msg.evento, out);
    out << ", ";
  }

  // member: estado_transformadores
  {
    out << "estado_transformadores: ";
    rosidl_generator_traits::value_to_yaml(msg.estado_transformadores, out);
    out << ", ";
  }

  // member: estabilidad_voltaje
  {
    out << "estabilidad_voltaje: ";
    rosidl_generator_traits::value_to_yaml(msg.estabilidad_voltaje, out);
    out << ", ";
  }

  // member: potencia_actual
  {
    out << "potencia_actual: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia_actual, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: evento
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "evento: ";
    rosidl_generator_traits::value_to_yaml(msg.evento, out);
    out << "\n";
  }

  // member: estado_transformadores
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "estado_transformadores: ";
    rosidl_generator_traits::value_to_yaml(msg.estado_transformadores, out);
    out << "\n";
  }

  // member: estabilidad_voltaje
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "estabilidad_voltaje: ";
    rosidl_generator_traits::value_to_yaml(msg.estabilidad_voltaje, out);
    out << "\n";
  }

  // member: potencia_actual
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "potencia_actual: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia_actual, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_Feedback & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_Feedback>()
{
  return "planta_interfaces::action::GestionCarga_Feedback";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_Feedback>()
{
  return "planta_interfaces/action/GestionCarga_Feedback";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "planta_interfaces/action/detail/gestion_carga__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_SendGoal_Request & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_SendGoal_Request>()
{
  return "planta_interfaces::action::GestionCarga_SendGoal_Request";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_SendGoal_Request>()
{
  return "planta_interfaces/action/GestionCarga_SendGoal_Request";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<planta_interfaces::action::GestionCarga_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<planta_interfaces::action::GestionCarga_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_SendGoal_Response & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_SendGoal_Response>()
{
  return "planta_interfaces::action::GestionCarga_SendGoal_Response";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_SendGoal_Response>()
{
  return "planta_interfaces/action/GestionCarga_SendGoal_Response";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_SendGoal_Event & msg,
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
  const GestionCarga_SendGoal_Event & msg,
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

inline std::string to_yaml(const GestionCarga_SendGoal_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_SendGoal_Event & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_SendGoal_Event>()
{
  return "planta_interfaces::action::GestionCarga_SendGoal_Event";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_SendGoal_Event>()
{
  return "planta_interfaces/action/GestionCarga_SendGoal_Event";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Request>::value && has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_SendGoal>()
{
  return "planta_interfaces::action::GestionCarga_SendGoal";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_SendGoal>()
{
  return "planta_interfaces/action/GestionCarga_SendGoal";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<planta_interfaces::action::GestionCarga_SendGoal_Request>::value &&
    has_fixed_size<planta_interfaces::action::GestionCarga_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Request>::value &&
    has_bounded_size<planta_interfaces::action::GestionCarga_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<planta_interfaces::action::GestionCarga_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<planta_interfaces::action::GestionCarga_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<planta_interfaces::action::GestionCarga_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_GetResult_Request & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_GetResult_Request>()
{
  return "planta_interfaces::action::GestionCarga_GetResult_Request";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_GetResult_Request>()
{
  return "planta_interfaces/action/GestionCarga_GetResult_Request";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_GetResult_Response & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_GetResult_Response>()
{
  return "planta_interfaces::action::GestionCarga_GetResult_Response";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_GetResult_Response>()
{
  return "planta_interfaces/action/GestionCarga_GetResult_Response";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<planta_interfaces::action::GestionCarga_Result>::value> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<planta_interfaces::action::GestionCarga_Result>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_GetResult_Event & msg,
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
  const GestionCarga_GetResult_Event & msg,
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

inline std::string to_yaml(const GestionCarga_GetResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_GetResult_Event & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_GetResult_Event>()
{
  return "planta_interfaces::action::GestionCarga_GetResult_Event";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_GetResult_Event>()
{
  return "planta_interfaces/action/GestionCarga_GetResult_Event";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Request>::value && has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_GetResult>()
{
  return "planta_interfaces::action::GestionCarga_GetResult";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_GetResult>()
{
  return "planta_interfaces/action/GestionCarga_GetResult";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<planta_interfaces::action::GestionCarga_GetResult_Request>::value &&
    has_fixed_size<planta_interfaces::action::GestionCarga_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Request>::value &&
    has_bounded_size<planta_interfaces::action::GestionCarga_GetResult_Response>::value
  >
{
};

template<>
struct is_service<planta_interfaces::action::GestionCarga_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<planta_interfaces::action::GestionCarga_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<planta_interfaces::action::GestionCarga_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__traits.hpp"

namespace planta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const GestionCarga_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GestionCarga_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GestionCarga_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::action::GestionCarga_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::action::GestionCarga_FeedbackMessage & msg)
{
  return planta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::action::GestionCarga_FeedbackMessage>()
{
  return "planta_interfaces::action::GestionCarga_FeedbackMessage";
}

template<>
inline const char * name<planta_interfaces::action::GestionCarga_FeedbackMessage>()
{
  return "planta_interfaces/action/GestionCarga_FeedbackMessage";
}

template<>
struct has_fixed_size<planta_interfaces::action::GestionCarga_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<planta_interfaces::action::GestionCarga_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<planta_interfaces::action::GestionCarga_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<planta_interfaces::action::GestionCarga_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<planta_interfaces::action::GestionCarga_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<planta_interfaces::action::GestionCarga>
  : std::true_type
{
};

template<>
struct is_action_goal<planta_interfaces::action::GestionCarga_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<planta_interfaces::action::GestionCarga_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<planta_interfaces::action::GestionCarga_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__TRAITS_HPP_
