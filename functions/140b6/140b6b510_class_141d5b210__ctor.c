/* class_141d5b210::class_141d5b210 @ 0x140b6b510
 * name: class_141d5b210::class_141d5b210 (vtable); C name class_141d5b210__ctor
 * 89 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6b51d class_141b842f8::class_141b842f8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5b210 g_141d5b210 stored
 * constructor candidate of class_141d5b210 [likely: installs]
 * interface:
 *   signature: void class_141d5b210__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2ac_32, f0x2c0_64, f0x2c8_32, f0x2cc_32, f0x340_64 */

// 0x140b6b510 class_141d5b210__ctor (89 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__ctor(struct class_141d5b210 *this)
{
    if (this != NULL) {
        class_141b842f8__ctor((struct class_141b842f8 *)this);
        this->vt = (void *)&g_141d5b210;
        this->f0x2a0_64 = 0;
        this->f0x2a8_32 = 0;
        this->f0x2c0_64 = 0;
        this->f0x2c8_32 = 0;
        this->f0x340_64 = 0;
        this->f0x2ac_32 = 0x3f800000;
        this->f0x2cc_32 = 0x3f800000;
    }
    return;
}
