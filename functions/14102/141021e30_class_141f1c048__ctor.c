/* class_141f1c048::class_141f1c048 @ 0x141021e30
 * name: class_141f1c048::class_141f1c048 (vtable); C name class_141f1c048__ctor
 * 69 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021e3f class_141f1cea8::class_141f1cea8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c048 g_141f1c048 stored
 * constructor candidate of class_141f1c048 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1c048__ctor(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c048; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_16, f0x36_8 */

// 0x141021e30 class_141f1c048__ctor (69 bytes)
// likely: the result (heuristic)
struct class_141f1c048 *class_141f1c048__ctor(struct class_141f1c048 *this, uint16_t a2)
{
    class_141f1cea8__ctor((struct class_141f1cea8 *)this);
    this->f0x34_16 = a2;
    this->vt = (void *)&g_141f1c048;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x36_8 = 4;
    return this;
}
