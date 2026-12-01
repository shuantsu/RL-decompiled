/* class_141b5e358::class_141b5e358 (2) @ 0x14033aee0
 * name: class_141b5e358::class_141b5e358 (2) (vtable); C name class_141b5e358__ctor_2
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033aeed class_141b5db10::class_141b5db10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5e358 g_141b5e358 stored
 * constructor candidate of class_141b5e358 [likely: installs]
 * interface:
 *   signature: void class_141b5e358__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e358; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64, f0x160_64, f0x168_64, f0x170_64, f0x180_64, f0x188_32 */

// 0x14033aee0 class_141b5e358__ctor_2 (75 bytes)
// likely: that there is no result (heuristic)
void class_141b5e358__ctor_2(struct class_141b5e358 *this)
{
    if (this != NULL) {
        class_141b5db10__ctor((struct class_141b5db10 *)this);
        this->vt = (void *)&g_141b5e358;
        this->f0x140_64 = 0;
        this->f0x148_64 = 0;
        this->f0x160_64 = 0;
        this->f0x168_64 = 0;
        this->f0x170_64 = 0;
        this->f0x180_64 = 0;
        this->f0x188_32 = 0;
    }
    return;
}
