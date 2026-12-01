/* class_141c2a9e0::class_141c2a9e0 (2) @ 0x1405bc610
 * name: class_141c2a9e0::class_141c2a9e0 (2) (vtable); C name class_141c2a9e0__ctor_2
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bc61d class_141c1f360::class_141c1f360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c2a9e0 g_141c2a9e0 stored
 *   0x141c2b1e0 g_141c2b1e0 addr|stored
 * constructor candidate of class_141c2a9e0 [likely: installs]
 * interface:
 *   signature: void class_141c2a9e0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a9e0; /* likely: a class, its layout is in types.h */

// 0x1405bc610 class_141c2a9e0__ctor_2 (48 bytes)
// likely: that there is no result (heuristic)
void class_141c2a9e0__ctor_2(struct class_141c2a9e0 *this)
{
    if (this != NULL) {
        class_141c1f360__ctor((struct class_141c1f360 *)this);
        this->vt = (void *)&g_141c2a9e0;
        this->class_141c13cf8_base.vt = (void *)&g_141c2b1e0;
    }
    return;
}
