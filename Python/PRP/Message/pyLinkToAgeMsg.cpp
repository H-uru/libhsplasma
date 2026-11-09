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

#include "pyLinkToAgeMsg.h"

#include <PRP/Message/plLinkToAgeMsg.h>
#include "pyMessage.h"
#include "PRP/Misc/pyAgeLinkInfo.h"

PY_PLASMA_NEW(LinkToAgeMsg, plLinkToAgeMsg)

PY_GETSET_GETTER_DECL(LinkToAgeMsg, ageLink)
{
    // This cannot be a subclass, since it's an inline member
    return pyAgeLinkStruct_FromAgeLinkStruct(&self->fThis->getAgeLink());
}

PY_GETSET_SETTER_DECL(LinkToAgeMsg, ageLink)
{
    PY_PROPERTY_CHECK_NULL(ageLink)

    plAgeLinkStruct& als = self->fThis->getAgeLink();
    if (pyAgeLinkStruct_Check(value)) {
        als = *((pyAgeLinkStruct*)value)->fThis;
        return 0;
    } else {
        PyErr_SetString(PyExc_TypeError, "ageLink expected type plAgeLinkStruct");
        return -1;
    }
}

PY_PROPERTY_GETSET_DECL(LinkToAgeMsg, ageLink)

PY_GETSET_GETTER_DECL(LinkToAgeMsg, linkEffects)
{
    // This cannot be a subclass, since it's an inline member
    return pyAgeLinkEffects_FromAgeLinkEffects(&self->fThis->getLinkEffects());
}

PY_GETSET_SETTER_DECL(LinkToAgeMsg, linkEffects)
{
    PY_PROPERTY_CHECK_NULL(linkEffects)

    plAgeLinkEffects& effects = self->fThis->getLinkEffects();
    if (pyAgeLinkEffects_Check(value)) {
        effects = *((pyAgeLinkEffects*)value)->fThis;
        return 0;
    } else {
        PyErr_SetString(PyExc_TypeError, "linkEffects expected type plAgeLinkEffects");
        return -1;
    }
}

PY_PROPERTY_GETSET_DECL(LinkToAgeMsg, linkEffects)

static PyGetSetDef pyLinkToAgeMsg_GetSet[] = {
    pyLinkToAgeMsg_ageLink_getset,
    pyLinkToAgeMsg_linkEffects_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyLinkToAgeMsg_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plLinkToAgeMsg wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyLinkToAgeMsg_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyLinkToAgeMsg_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(LinkToAgeMsg, "plLinkToAgeMsg", Message, "plMessage") { }

PY_PLASMA_IFC_METHODS(LinkToAgeMsg, plLinkToAgeMsg)
