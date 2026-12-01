/* class_141bf0060::class_141bf0060 @ 0x140546ad0
 * name: class_141bf0060::class_141bf0060 (vtable); C name class_141bf0060__ctor
 * 50 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bf0060 g_141bf0060 stored
 * constructor candidate of class_141bf0060 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bf0060__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0060; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

// 0x140546ad0 class_141bf0060__ctor (50 bytes)
// likely: the result (heuristic)
struct class_141bf0060 *class_141bf0060__ctor(struct class_141bf0060 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_141bf0060;
    this->f0x30_32 = a2;
    this->f0x34_32 = a4;
    this->f0x38_32 = a3;
    this->f0x3c_32 = 1;
    return this;
}
