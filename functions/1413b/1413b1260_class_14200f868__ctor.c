/* class_14200f868::class_14200f868 @ 0x1413b1260
 * name: class_14200f868::class_14200f868 (vtable); C name class_14200f868__ctor
 * 167 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b12bd sub_1413742b0
 *   0x1413b12c9 sub_1413742b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f868 g_14200f868 stored
 * constructor candidate of class_14200f868 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f868__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f868; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_64, f0x38_32, f0x60_64, f0x68_64, f0x70_32, f0x74_32, f0x78_8, f0x7a_16, f0x80_8 */

// 0x1413b1260 class_14200f868__ctor (167 bytes)
// likely: the result (heuristic)
struct class_14200f868 *class_14200f868__ctor(struct class_14200f868 *this, void *a2, uint8_t a3)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200f868;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 100;
    this->f0x24_32 = 100;
    this->f0x28_32 = 1;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_32 = 1;
    sub_1413742b0((void *)this + 64, a2);
    sub_1413742b0((void *)this + 80, a2);
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x74_32 = 0;
    this->f0x78_8 = 0;
    this->f0x7a_16 = 0;
    this->f0x70_32 = 0xff000000;
    this->f0x80_8 = a3;
    return this;
}
