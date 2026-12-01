/* class_141c95e20::class_141c95e20 (2) @ 0x140772ca0
 * name: class_141c95e20::class_141c95e20 (2) (vtable); C name class_141c95e20__ctor_2
 * 64 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140772cad class_141b842f8::class_141b842f8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c95e20 g_141c95e20 stored
 * constructor candidate of class_141c95e20 [likely: installs]
 * interface:
 *   signature: void class_141c95e20__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64, f0x278_64, f0x280_64 */

// 0x140772ca0 class_141c95e20__ctor_2 (64 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__ctor_2(struct class_141c95e20 *this)
{
    if (this != NULL) {
        class_141b842f8__ctor((struct class_141b842f8 *)this);
        this->vt = (void *)&g_141c95e20;
        this->f0x268_64 = 0;
        this->f0x270_64 = 0;
        this->f0x278_64 = 0;
        this->f0x280_64 = 0;
    }
    return;
}
