#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to planta_interfaces__msg__MedicionElectrica

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MedicionElectrica {

    // This member is not documented.
    #[allow(missing_docs)]
    pub voltaje: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub corriente: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia: f64,

}



impl Default for MedicionElectrica {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MedicionElectrica::default())
  }
}

impl rosidl_runtime_rs::Message for MedicionElectrica {
  type RmwMsg = super::msg::rmw::MedicionElectrica;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        voltaje: msg.voltaje,
        corriente: msg.corriente,
        potencia: msg.potencia,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      voltaje: msg.voltaje,
      corriente: msg.corriente,
      potencia: msg.potencia,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      voltaje: msg.voltaje,
      corriente: msg.corriente,
      potencia: msg.potencia,
    }
  }
}


// Corresponds to planta_interfaces__msg__SectorInfo

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SectorInfo {

    // This member is not documented.
    #[allow(missing_docs)]
    pub nombre_sector: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub estado: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub medicion: super::msg::MedicionElectrica,

}



impl Default for SectorInfo {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SectorInfo::default())
  }
}

impl rosidl_runtime_rs::Message for SectorInfo {
  type RmwMsg = super::msg::rmw::SectorInfo;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        nombre_sector: msg.nombre_sector.as_str().into(),
        estado: msg.estado,
        medicion: super::msg::MedicionElectrica::into_rmw_message(std::borrow::Cow::Owned(msg.medicion)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        nombre_sector: msg.nombre_sector.as_str().into(),
      estado: msg.estado,
        medicion: super::msg::MedicionElectrica::into_rmw_message(std::borrow::Cow::Borrowed(&msg.medicion)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      nombre_sector: msg.nombre_sector.to_string(),
      estado: msg.estado,
      medicion: super::msg::MedicionElectrica::from_rmw_message(msg.medicion),
    }
  }
}


