/* class_141e61008::class_141e61008 @ 0x140e438d0
 * name: class_141e61008::class_141e61008 (vtable); C name class_141e61008__ctor
 * 79 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e438dd class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141e61008 g_141e61008 stored
 *   0x141e616a0 g_141e616a0 addr|stored
 * constructor candidate of class_141e61008 [likely: installs]
 * interface:
 *   signature: void class_141e61008__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e61008; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x2d0_32, f0x2d8_64 */

// 0x140e438d0 class_141e61008__ctor (79 bytes)
// likely: that there is no result (heuristic)
void class_141e61008__ctor(struct class_141e61008 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b7eaa0;
        this->vt = (void *)&g_141e61008;
        this->class_141c99d28_base.vt = (void *)&g_141e616a0;
        this->f0xd0_32 = 0;
        this->f0x2d0_32 = 0;
        this->f0x2d8_64 = 0;
    }
    return;
}
