/* This file is part of HSPlasma.
 *
 * HSPlasma is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * HSPlasma is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with HSPlasma.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "pyEventData.h"

#include <PRP/Message/proEventData.h>
#include "PRP/KeyedObject/pyKey.h"

PY_PLASMA_NEW(OfferLinkBookEventData, proOfferLinkBookEventData)

PY_PROPERTY(plKey, OfferLinkBookEventData, offerer, getOfferer, setOfferer)
PY_PROPERTY(int, OfferLinkBookEventData, targetAge, getTargetAge, setTargetAge)
PY_PROPERTY(int, OfferLinkBookEventData, offeree, getOfferee, setOfferee)

static PyGetSetDef pyOfferLinkBookEventData_GetSet[] = {
    pyOfferLinkBookEventData_offerer_getset,
    pyOfferLinkBookEventData_targetAge_getset,
    pyOfferLinkBookEventData_offeree_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyOfferLinkBookEventData_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "proOfferLinkBookEventData wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyOfferLinkBookEventData_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyOfferLinkBookEventData_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    OfferLinkBookEventData, "proOfferLinkBookEventData",
    EventData, "proEventData"
) { }

PY_PLASMA_IFC_METHODS(OfferLinkBookEventData, proOfferLinkBookEventData)
