//          Copyright Carl Philipp Reh 2006 - 2019.
// Distributed under the Boost Software License, Version 1.0.
//    (See accompanying file LICENSE_1_0.txt or copy at
//          http://www.boost.org/LICENSE_1_0.txt)

#include <sge/renderer/dim2.hpp>
#include <sge/texture/exception.hpp>
#include <sge/texture/image_too_big.hpp>
#include <fcppt/output_to_fcppt_string.hpp>
#include <fcppt/text.hpp>
#include <fcppt/math/dim/output.hpp> // IWYU pragma: keep
#include <fcppt/config/external_begin.hpp>
#include <format>
#include <fcppt/config/external_end.hpp>

sge::texture::image_too_big::image_too_big(sge::renderer::dim2 const &_size)
    : sge::texture::exception{std::format(
          FCPPT_TEXT("texture::manager::add() image of size {} too big!"),
          fcppt::output_to_fcppt_string(_size))}
{
}

sge::texture::image_too_big::image_too_big(image_too_big &&) noexcept = default;

sge::texture::image_too_big::image_too_big(image_too_big const &) = default;

sge::texture::image_too_big &
sge::texture::image_too_big::operator=(image_too_big &&) noexcept = default;

sge::texture::image_too_big &
sge::texture::image_too_big::operator=(image_too_big const &) = default;

sge::texture::image_too_big::~image_too_big() noexcept = default;
