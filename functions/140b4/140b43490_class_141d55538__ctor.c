/* class_141d55538::class_141d55538 @ 0x140b43490
 * name: class_141d55538::class_141d55538 (vtable); C name class_141d55538__ctor
 * 119 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b43499 class_141b8b9a0::class_141b8b9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d55538 g_141d55538 stored
 * constructor candidate of class_141d55538 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d55538__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55538; /* likely: a class, its layout is in types.h; fields used here: f0x278_32, f0x280_64, f0x288_16, f0x28a_8, f0x28c_32, f0x290_64, f0x298_16, f0x29a_8, f0x29c_32, f0x2a0_64, f0x2a8_16, f0x2aa_8, f0x2ac_32 */

// 0x140b43490 class_141d55538__ctor (119 bytes)
// likely: the result (heuristic)
struct class_141d55538 *class_141d55538__ctor(struct class_141d55538 *this)
{
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)this);
    this->vt = (void *)&g_141d55538;
    this->f0x280_64 = 0;
    this->f0x288_16 = 0;
    this->f0x28a_8 = 0;
    this->f0x28c_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_16 = 0;
    this->f0x29a_8 = 0;
    this->f0x29c_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_16 = 0;
    this->f0x2aa_8 = 0;
    this->f0x2ac_32 = 0;
    this->f0x278_32 = 0;
    return this;
}
