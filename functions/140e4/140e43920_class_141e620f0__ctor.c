/* class_141e620f0::class_141e620f0 @ 0x140e43920
 * name: class_141e620f0::class_141e620f0 (vtable); C name class_141e620f0__ctor
 * 103 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e43932 class_141b72ed8::class_141b72ed8 (2)
 *   0x140e4395c sub_1404c3830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141c4cc18 g_141c4cc18 stored
 *   0x141e620f0 g_141e620f0 addr|stored
 * constructor candidate of class_141e620f0 [likely: installs]
 * interface:
 *   signature: void class_141e620f0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e620f0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x6c0_32, f0x6c8_64 */

// 0x140e43920 class_141e620f0__ctor (103 bytes)
// likely: that there is no result (heuristic)
void class_141e620f0__ctor(struct class_141e620f0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b7eaa0;
        this->f0xd0_32 = 0;
        this->vt = (void *)&g_141c4cc18;
        sub_1404c3830((void *)this + 880);
        this->vt = (void *)&g_141e620f0;
        this->f0x6c0_32 = 0;
        this->f0x6c8_64 = 0;
    }
    return;
}
