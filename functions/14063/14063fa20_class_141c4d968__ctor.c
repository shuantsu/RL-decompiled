/* class_141c4d968::class_141c4d968 @ 0x14063fa20
 * name: class_141c4d968::class_141c4d968 (vtable); C name class_141c4d968__ctor
 * 82 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063fa32 class_141b72ed8::class_141b72ed8 (2)
 *   0x14063fa5c sub_1404c3830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141c4d2d0 g_141c4d2d0 stored
 *   0x141c4d968 g_141c4d968 addr|stored
 * constructor candidate of class_141c4d968 [likely: installs]
 * interface:
 *   signature: void class_141c4d968__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4d968; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

// 0x14063fa20 class_141c4d968__ctor (82 bytes)
// likely: that there is no result (heuristic)
void class_141c4d968__ctor(struct class_141c4d968 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b7eaa0;
        this->f0xd0_32 = 0;
        this->vt = (void *)&g_141c4d2d0;
        sub_1404c3830((void *)this + 840);
        this->vt = (void *)&g_141c4d968;
    }
    return;
}
