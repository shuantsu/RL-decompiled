/* class_141edeed8::class_141edeed8 (2) @ 0x140f1bb30
 * name: class_141edeed8::class_141edeed8 (2) (vtable); C name class_141edeed8__ctor_2
 * 144 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f90f0, unwind sub_1419f9110
 * calls:
 *   0x140f1bb41 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edeed8 g_141edeed8 stored
 * constructor candidate of class_141edeed8 [likely: installs]
 * interface:
 *   signature: void class_141edeed8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edeed8; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0x108_64, f0x110_64, f0x118_64, f0x128_64, f0x130_32, f0x160_32, f0x168_64, f0x180_32, f0x188_64, f0x1a0_32, f0x1a8_64, f0x1c0_32, f0x1c8_64, f0x1e0_32, … (17 in all) */

// 0x140f1bb30 class_141edeed8__ctor_2 (144 bytes)
// likely: that there is no result (heuristic)
void class_141edeed8__ctor_2(struct class_141edeed8 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141edeed8;
        this->f0xe8_64 = 0;
        this->f0xf0_64 = 0;
        this->f0x108_64 = 0;
        this->f0x110_64 = 0;
        this->f0x118_64 = 0;
        this->f0x128_64 = 0;
        this->f0x130_32 = 0;
        this->f0x160_32 = 0;
        this->f0x168_64 = 0;
        this->f0x180_32 = 0;
        this->f0x188_64 = 0;
        this->f0x1a0_32 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1c0_32 = 0;
        this->f0x1c8_64 = 0;
        this->f0x1e0_32 = 0;
        this->f0x1e8_64 = 0;
    }
    return;
}
