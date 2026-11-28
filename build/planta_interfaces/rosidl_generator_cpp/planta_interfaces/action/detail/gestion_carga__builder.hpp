// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from planta_interfaces:action/GestionCarga.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/action/gestion_carga.hpp"


#ifndef PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__BUILDER_HPP_
#define PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "planta_interfaces/action/detail/gestion_carga__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_Goal_potencia_requerida
{
public:
  explicit Init_GestionCarga_Goal_potencia_requerida(::planta_interfaces::action::GestionCarga_Goal & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_Goal potencia_requerida(::planta_interfaces::action::GestionCarga_Goal::_potencia_requerida_type arg)
  {
    msg_.potencia_requerida = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Goal msg_;
};

class Init_GestionCarga_Goal_sector_origen
{
public:
  Init_GestionCarga_Goal_sector_origen()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_Goal_potencia_requerida sector_origen(::planta_interfaces::action::GestionCarga_Goal::_sector_origen_type arg)
  {
    msg_.sector_origen = std::move(arg);
    return Init_GestionCarga_Goal_potencia_requerida(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_Goal>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_Goal_sector_origen();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_Result_mensaje
{
public:
  explicit Init_GestionCarga_Result_mensaje(::planta_interfaces::action::GestionCarga_Result & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_Result mensaje(::planta_interfaces::action::GestionCarga_Result::_mensaje_type arg)
  {
    msg_.mensaje = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Result msg_;
};

class Init_GestionCarga_Result_potencia_generada_final
{
public:
  explicit Init_GestionCarga_Result_potencia_generada_final(::planta_interfaces::action::GestionCarga_Result & msg)
  : msg_(msg)
  {}
  Init_GestionCarga_Result_mensaje potencia_generada_final(::planta_interfaces::action::GestionCarga_Result::_potencia_generada_final_type arg)
  {
    msg_.potencia_generada_final = std::move(arg);
    return Init_GestionCarga_Result_mensaje(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Result msg_;
};

class Init_GestionCarga_Result_exito
{
public:
  Init_GestionCarga_Result_exito()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_Result_potencia_generada_final exito(::planta_interfaces::action::GestionCarga_Result::_exito_type arg)
  {
    msg_.exito = std::move(arg);
    return Init_GestionCarga_Result_potencia_generada_final(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_Result>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_Result_exito();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_Feedback_potencia_actual
{
public:
  explicit Init_GestionCarga_Feedback_potencia_actual(::planta_interfaces::action::GestionCarga_Feedback & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_Feedback potencia_actual(::planta_interfaces::action::GestionCarga_Feedback::_potencia_actual_type arg)
  {
    msg_.potencia_actual = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Feedback msg_;
};

class Init_GestionCarga_Feedback_estabilidad_voltaje
{
public:
  explicit Init_GestionCarga_Feedback_estabilidad_voltaje(::planta_interfaces::action::GestionCarga_Feedback & msg)
  : msg_(msg)
  {}
  Init_GestionCarga_Feedback_potencia_actual estabilidad_voltaje(::planta_interfaces::action::GestionCarga_Feedback::_estabilidad_voltaje_type arg)
  {
    msg_.estabilidad_voltaje = std::move(arg);
    return Init_GestionCarga_Feedback_potencia_actual(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Feedback msg_;
};

class Init_GestionCarga_Feedback_estado_transformadores
{
public:
  explicit Init_GestionCarga_Feedback_estado_transformadores(::planta_interfaces::action::GestionCarga_Feedback & msg)
  : msg_(msg)
  {}
  Init_GestionCarga_Feedback_estabilidad_voltaje estado_transformadores(::planta_interfaces::action::GestionCarga_Feedback::_estado_transformadores_type arg)
  {
    msg_.estado_transformadores = std::move(arg);
    return Init_GestionCarga_Feedback_estabilidad_voltaje(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Feedback msg_;
};

class Init_GestionCarga_Feedback_evento
{
public:
  Init_GestionCarga_Feedback_evento()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_Feedback_estado_transformadores evento(::planta_interfaces::action::GestionCarga_Feedback::_evento_type arg)
  {
    msg_.evento = std::move(arg);
    return Init_GestionCarga_Feedback_estado_transformadores(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_Feedback>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_Feedback_evento();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_SendGoal_Request_goal
{
public:
  explicit Init_GestionCarga_SendGoal_Request_goal(::planta_interfaces::action::GestionCarga_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_SendGoal_Request goal(::planta_interfaces::action::GestionCarga_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Request msg_;
};

class Init_GestionCarga_SendGoal_Request_goal_id
{
public:
  Init_GestionCarga_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_SendGoal_Request_goal goal_id(::planta_interfaces::action::GestionCarga_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_GestionCarga_SendGoal_Request_goal(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_SendGoal_Request>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_SendGoal_Request_goal_id();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_SendGoal_Response_stamp
{
public:
  explicit Init_GestionCarga_SendGoal_Response_stamp(::planta_interfaces::action::GestionCarga_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_SendGoal_Response stamp(::planta_interfaces::action::GestionCarga_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Response msg_;
};

class Init_GestionCarga_SendGoal_Response_accepted
{
public:
  Init_GestionCarga_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_SendGoal_Response_stamp accepted(::planta_interfaces::action::GestionCarga_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_GestionCarga_SendGoal_Response_stamp(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_SendGoal_Response>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_SendGoal_Response_accepted();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_SendGoal_Event_response
{
public:
  explicit Init_GestionCarga_SendGoal_Event_response(::planta_interfaces::action::GestionCarga_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_SendGoal_Event response(::planta_interfaces::action::GestionCarga_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Event msg_;
};

class Init_GestionCarga_SendGoal_Event_request
{
public:
  explicit Init_GestionCarga_SendGoal_Event_request(::planta_interfaces::action::GestionCarga_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_GestionCarga_SendGoal_Event_response request(::planta_interfaces::action::GestionCarga_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GestionCarga_SendGoal_Event_response(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Event msg_;
};

class Init_GestionCarga_SendGoal_Event_info
{
public:
  Init_GestionCarga_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_SendGoal_Event_request info(::planta_interfaces::action::GestionCarga_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GestionCarga_SendGoal_Event_request(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_SendGoal_Event>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_SendGoal_Event_info();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_GetResult_Request_goal_id
{
public:
  Init_GestionCarga_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::planta_interfaces::action::GestionCarga_GetResult_Request goal_id(::planta_interfaces::action::GestionCarga_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_GetResult_Request>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_GetResult_Request_goal_id();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_GetResult_Response_result
{
public:
  explicit Init_GestionCarga_GetResult_Response_result(::planta_interfaces::action::GestionCarga_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_GetResult_Response result(::planta_interfaces::action::GestionCarga_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_GetResult_Response msg_;
};

class Init_GestionCarga_GetResult_Response_status
{
public:
  Init_GestionCarga_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_GetResult_Response_result status(::planta_interfaces::action::GestionCarga_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_GestionCarga_GetResult_Response_result(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_GetResult_Response>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_GetResult_Response_status();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_GetResult_Event_response
{
public:
  explicit Init_GestionCarga_GetResult_Event_response(::planta_interfaces::action::GestionCarga_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_GetResult_Event response(::planta_interfaces::action::GestionCarga_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_GetResult_Event msg_;
};

class Init_GestionCarga_GetResult_Event_request
{
public:
  explicit Init_GestionCarga_GetResult_Event_request(::planta_interfaces::action::GestionCarga_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_GestionCarga_GetResult_Event_response request(::planta_interfaces::action::GestionCarga_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GestionCarga_GetResult_Event_response(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_GetResult_Event msg_;
};

class Init_GestionCarga_GetResult_Event_info
{
public:
  Init_GestionCarga_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_GetResult_Event_request info(::planta_interfaces::action::GestionCarga_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GestionCarga_GetResult_Event_request(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_GetResult_Event>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_GetResult_Event_info();
}

}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace action
{

namespace builder
{

class Init_GestionCarga_FeedbackMessage_feedback
{
public:
  explicit Init_GestionCarga_FeedbackMessage_feedback(::planta_interfaces::action::GestionCarga_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::action::GestionCarga_FeedbackMessage feedback(::planta_interfaces::action::GestionCarga_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_FeedbackMessage msg_;
};

class Init_GestionCarga_FeedbackMessage_goal_id
{
public:
  Init_GestionCarga_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GestionCarga_FeedbackMessage_feedback goal_id(::planta_interfaces::action::GestionCarga_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_GestionCarga_FeedbackMessage_feedback(msg_);
  }

private:
  ::planta_interfaces::action::GestionCarga_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::action::GestionCarga_FeedbackMessage>()
{
  return planta_interfaces::action::builder::Init_GestionCarga_FeedbackMessage_goal_id();
}

}  // namespace planta_interfaces

#endif  // PLANTA_INTERFACES__ACTION__DETAIL__GESTION_CARGA__BUILDER_HPP_
