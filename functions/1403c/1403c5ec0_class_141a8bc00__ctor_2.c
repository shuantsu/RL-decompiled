/* class_141a8bc00::class_141a8bc00 (2) @ 0x1403c5ec0
 * name: class_141a8bc00::class_141a8bc00 (2) (vtable); C name class_141a8bc00__ctor_2
 * 70 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5ec9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8bc00 g_141a8bc00 stored
 * constructor candidate of class_141a8bc00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a8bc00__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x90_64, f0xb0_64, f0xb8_64, f0xc0_64 */

// 0x1403c5ec0 class_141a8bc00__ctor_2 (70 bytes)
// likely: the result (heuristic)
struct class_141a8bc00 *class_141a8bc00__ctor_2(struct class_141a8bc00 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->f0x70_32 = 1;
    this->vt = (void *)&g_141a8bc00;
    this->f0x90_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    return this;
}
