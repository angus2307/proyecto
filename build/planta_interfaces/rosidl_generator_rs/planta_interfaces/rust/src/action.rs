
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to planta_interfaces__action__GestionCarga_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub sector_origen: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia_requerida: f64,

}



impl Default for GestionCarga_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_Goal {
  type RmwMsg = super::action::rmw::GestionCarga_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        sector_origen: msg.sector_origen.as_str().into(),
        potencia_requerida: msg.potencia_requerida,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        sector_origen: msg.sector_origen.as_str().into(),
      potencia_requerida: msg.potencia_requerida,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      sector_origen: msg.sector_origen.to_string(),
      potencia_requerida: msg.potencia_requerida,
    }
  }
}


// Corresponds to planta_interfaces__action__GestionCarga_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub exito: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia_generada_final: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mensaje: std::string::String,

}



impl Default for GestionCarga_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_Result::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_Result {
  type RmwMsg = super::action::rmw::GestionCarga_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        exito: msg.exito,
        potencia_generada_final: msg.potencia_generada_final,
        mensaje: msg.mensaje.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      exito: msg.exito,
      potencia_generada_final: msg.potencia_generada_final,
        mensaje: msg.mensaje.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      exito: msg.exito,
      potencia_generada_final: msg.potencia_generada_final,
      mensaje: msg.mensaje.to_string(),
    }
  }
}


// Corresponds to planta_interfaces__action__GestionCarga_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub evento: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub estado_transformadores: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub estabilidad_voltaje: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia_actual: f64,

}



impl Default for GestionCarga_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_Feedback {
  type RmwMsg = super::action::rmw::GestionCarga_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        evento: msg.evento.as_str().into(),
        estado_transformadores: msg.estado_transformadores.as_str().into(),
        estabilidad_voltaje: msg.estabilidad_voltaje,
        potencia_actual: msg.potencia_actual,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        evento: msg.evento.as_str().into(),
        estado_transformadores: msg.estado_transformadores.as_str().into(),
      estabilidad_voltaje: msg.estabilidad_voltaje,
      potencia_actual: msg.potencia_actual,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      evento: msg.evento.to_string(),
      estado_transformadores: msg.estado_transformadores.to_string(),
      estabilidad_voltaje: msg.estabilidad_voltaje,
      potencia_actual: msg.potencia_actual,
    }
  }
}


// Corresponds to planta_interfaces__action__GestionCarga_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::GestionCarga_Feedback,

}



impl Default for GestionCarga_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_FeedbackMessage {
  type RmwMsg = super::action::rmw::GestionCarga_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::GestionCarga_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::GestionCarga_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::GestionCarga_Feedback::from_rmw_message(msg.feedback),
    }
  }
}






// Corresponds to planta_interfaces__action__GestionCarga_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::GestionCarga_Goal,

}



impl Default for GestionCarga_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_SendGoal_Request {
  type RmwMsg = super::action::rmw::GestionCarga_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::GestionCarga_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::GestionCarga_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::GestionCarga_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to planta_interfaces__action__GestionCarga_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for GestionCarga_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_SendGoal_Response {
  type RmwMsg = super::action::rmw::GestionCarga_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to planta_interfaces__action__GestionCarga_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for GestionCarga_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_GetResult_Request {
  type RmwMsg = super::action::rmw::GestionCarga_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to planta_interfaces__action__GestionCarga_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::GestionCarga_Result,

}



impl Default for GestionCarga_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GestionCarga_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_GetResult_Response {
  type RmwMsg = super::action::rmw::GestionCarga_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::GestionCarga_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::GestionCarga_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::GestionCarga_Result::from_rmw_message(msg.result),
    }
  }
}






#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to planta_interfaces__action__GestionCarga_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct GestionCarga_SendGoal;

impl rosidl_runtime_rs::Service for GestionCarga_SendGoal {
    type Request = GestionCarga_SendGoal_Request;
    type Response = GestionCarga_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal() }
    }
}




#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to planta_interfaces__action__GestionCarga_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct GestionCarga_GetResult;

impl rosidl_runtime_rs::Service for GestionCarga_GetResult {
    type Request = GestionCarga_GetResult_Request;
    type Response = GestionCarga_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_GetResult() }
    }
}






#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__planta_interfaces__action__GestionCarga() -> *const std::ffi::c_void;
}

// Corresponds to planta_interfaces__action__GestionCarga
#[allow(missing_docs, non_camel_case_types)]
pub struct GestionCarga;

impl rosidl_runtime_rs::Action for GestionCarga {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = GestionCarga_Goal;

  /// The result message defined in the action definition.
  type Result = GestionCarga_Result;

  /// The feedback message defined in the action definition.
  type Feedback = GestionCarga_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::GestionCarga_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::GestionCarga_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::GestionCarga_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__planta_interfaces__action__GestionCarga() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::GestionCarga_Goal,
  ) -> super::action::rmw::GestionCarga_SendGoal_Request {
   super::action::rmw::GestionCarga_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::GestionCarga_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::GestionCarga_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::GestionCarga_SendGoal_Response {
   super::action::rmw::GestionCarga_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::GestionCarga_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::GestionCarga_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::GestionCarga_Feedback,
  ) -> super::action::rmw::GestionCarga_FeedbackMessage {
    let mut message = super::action::rmw::GestionCarga_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::GestionCarga_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::GestionCarga_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::GestionCarga_GetResult_Request {
   super::action::rmw::GestionCarga_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::GestionCarga_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::GestionCarga_Result,
  ) -> super::action::rmw::GestionCarga_GetResult_Response {
   super::action::rmw::GestionCarga_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::GestionCarga_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::GestionCarga_Result,
  ) {
    (response.status, response.result)
  }
}


