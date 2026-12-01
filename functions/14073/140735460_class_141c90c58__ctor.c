/* class_141c90c58::class_141c90c58 @ 0x140735460
 * name: class_141c90c58::class_141c90c58 (vtable); C name class_141c90c58__ctor
 * 91 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073546d class_141b842f8::class_141b842f8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c90c58 g_141c90c58 stored
 *   0x141c911a8 g_141c911a8 addr|stored
 * constructor candidate of class_141c90c58 [likely: installs]
 * interface:
 *   signature: void class_141c90c58__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c90c58; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_64, f0x270_64, f0x278_64, f0x280_64, f0x288_32 */

// 0x140735460 class_141c90c58__ctor (91 bytes)
// likely: that there is no result (heuristic)
void class_141c90c58__ctor(struct class_141c90c58 *this)
{
    if (this != NULL) {
        class_141b842f8__ctor((struct class_141b842f8 *)this);
        this->vt = (void *)&g_141c90c58;
        this->class_141b8bdc0_base.vt = (void *)&g_141c911a8;
        this->f0x260_64 = 0;
        this->f0x268_64 = 0;
        this->f0x270_64 = 0;
        this->f0x278_64 = 0;
        this->f0x280_64 = 0;
        this->f0x288_32 = 0;
    }
    return;
}
