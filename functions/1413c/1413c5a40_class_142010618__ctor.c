/* class_142010618::class_142010618 @ 0x1413c5a40
 * name: class_142010618::class_142010618 (vtable); C name class_142010618__ctor
 * 31 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142010618 g_142010618 stored
 *   0x142530550 g_142530550 write|addr|indexed 8
 * constructor candidate of class_142010618 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010618__ctor(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010618; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1413c5a40 class_142010618__ctor (31 bytes)
// likely: the result (heuristic)
struct class_142010618 *class_142010618__ctor(struct class_142010618 *this, int32_t a2)
{
    this->f0x8_32 = a2;
    this->vt = (void *)&g_142010618;
    *(ptr_u *)(g_142530550 + ((int64_t)a2 << 3)) = this;
    return this;
}
