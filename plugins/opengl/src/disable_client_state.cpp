//          Copyright Carl Philipp Reh 2006 - 2019.
// Distributed under the Boost Software License, Version 1.0.
//    (See accompanying file LICENSE_1_0.txt or copy at
//          http://www.boost.org/LICENSE_1_0.txt)

#include <sge/opengl/call.hpp>
#include <sge/opengl/check_state.hpp>
#include <sge/opengl/disable_client_state.hpp>
#include <sge/renderer/exception.hpp>
#include <sge/renderer/opengl/glinclude.hpp>
#include <fcppt/text.hpp>
#include <fcppt/config/external_begin.hpp>
#include <format>
#include <fcppt/config/external_end.hpp>

void sge::opengl::disable_client_state(GLenum const _what)
{
  sge::opengl::call(::glDisableClientState, _what);

  SGE_OPENGL_CHECK_STATE(
      std::format(FCPPT_TEXT("glDisableClientState {} failed"), _what),
      sge::renderer::exception)
}
