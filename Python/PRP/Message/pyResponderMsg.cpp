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

#include "pyResponderMsg.h"

#include <PRP/Message/plResponderMsg.h>
#include "pyMessage.h"

PY_PLASMA_NEW(ResponderMsg, plResponderMsg)

static PyType_Slot pyResponderMsg_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plResponderMsg wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyResponderMsg_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(ResponderMsg, "plResponderMsg", Message, "plMessage") { }

PY_PLASMA_IFC_METHODS(ResponderMsg, plResponderMsg)
