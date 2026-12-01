/* class_14200f810::class_14200f810 @ 0x1413b1400
 * name: class_14200f810::class_14200f810 (vtable); C name class_14200f810__ctor
 * 52 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200f810 g_14200f810 stored
 * constructor candidate of class_14200f810 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f810__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f810; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64 */

// 0x1413b1400 class_14200f810__ctor (52 bytes)
// likely: the result (heuristic)
struct class_14200f810 *class_14200f810__ctor(struct class_14200f810 *this)
{
    this->f0x10_32 = 23;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200f810;
    this->f0x8_32 = 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    return this;
}
