/* class_141ee6720::class_141ee6720 @ 0x140f192d0
 * name: class_141ee6720::class_141ee6720 (vtable); C name class_141ee6720__ctor
 * 63 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f192dd class_141cdf598::class_141cdf598
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee6720 g_141ee6720 stored
 *   0x141ee6ca8 g_141ee6ca8 addr|stored
 * constructor candidate of class_141ee6720 [likely: installs]
 * interface:
 *   signature: void class_141ee6720__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee6720; /* likely: a class, its layout is in types.h; fields used here: f0x8d8_32, f0x8e0_64 */

// 0x140f192d0 class_141ee6720__ctor (63 bytes)
// likely: that there is no result (heuristic)
void class_141ee6720__ctor(struct class_141ee6720 *this)
{
    if (this != NULL) {
        class_141cdf598__ctor((struct class_141cdf598 *)this);
        this->f0x8d8_32 = 0;
        this->f0x8e0_64 = 0;
        this->vt = (void *)&g_141ee6720;
        this->class_141b7b080_base.vt = (void *)&g_141ee6ca8;
    }
    return;
}
