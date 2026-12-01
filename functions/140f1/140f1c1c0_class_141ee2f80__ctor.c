/* class_141ee2f80::class_141ee2f80 @ 0x140f1c1c0
 * name: class_141ee2f80::class_141ee2f80 (vtable); C name class_141ee2f80__ctor
 * 155 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9190, unwind sub_1419f91b0, unwind sub_1419f91d0, unwind sub_1419f91f0
 * calls:
 *   0x140f1c1d1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee2f80 g_141ee2f80 stored
 * constructor candidate of class_141ee2f80 [likely: installs]
 * interface:
 *   signature: void class_141ee2f80__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee2f80; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0x100_64, f0x108_32, f0x110_64, f0x118_64, f0x130_64, f0x138_64, f0x140_64, f0x150_64, f0x158_32, f0x170_64, f0x178_64, … (21 in all) */

// 0x140f1c1c0 class_141ee2f80__ctor (155 bytes)
// likely: that there is no result (heuristic)
void class_141ee2f80__ctor(struct class_141ee2f80 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ee2f80;
        this->f0xc0_64 = 0;
        this->f0xc8_64 = 0;
        this->f0xe0_64 = 0;
        this->f0xe8_64 = 0;
        this->f0xf0_64 = 0;
        this->f0x100_64 = 0;
        this->f0x108_32 = 0;
        this->f0x110_64 = 0;
        this->f0x118_64 = 0;
        this->f0x130_64 = 0;
        this->f0x138_64 = 0;
        this->f0x140_64 = 0;
        this->f0x150_64 = 0;
        this->f0x158_32 = 0;
        this->f0x170_64 = 0;
        this->f0x178_64 = 0;
        this->f0x190_64 = 0;
        this->f0x198_64 = 0;
        this->f0x1a0_64 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1b8_32 = 0;
    }
    return;
}
