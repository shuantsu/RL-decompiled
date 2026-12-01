/* class_141cdd2c8::class_141cdd2c8 (2) @ 0x1408c4ab0
 * name: class_141cdd2c8::class_141cdd2c8 (2) (vtable); C name class_141cdd2c8__ctor_2
 * 113 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf540, unwind sub_1419cf550, unwind sub_1419cf570
 * calls:
 *   0x1408c4abd class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cdd2c8 g_141cdd2c8 stored
 * constructor candidate of class_141cdd2c8 [likely: installs]
 * interface:
 *   signature: void class_141cdd2c8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdd2c8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc8_64, f0xd0_32, f0xe8_64, f0xf0_64, f0x108_64, f0x110_64, f0x118_64, f0x128_64, f0x130_32 */

// 0x1408c4ab0 class_141cdd2c8__ctor_2 (113 bytes)
// likely: that there is no result (heuristic)
void class_141cdd2c8__ctor_2(struct class_141cdd2c8 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141cdd2c8;
        this->f0x88_64 = 0;
        this->f0x90_64 = 0;
        this->f0xa8_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xb8_64 = 0;
        this->f0xc8_64 = 0;
        this->f0xd0_32 = 0;
        this->f0xe8_64 = 0;
        this->f0xf0_64 = 0;
        this->f0x108_64 = 0;
        this->f0x110_64 = 0;
        this->f0x118_64 = 0;
        this->f0x128_64 = 0;
        this->f0x130_32 = 0;
    }
    return;
}
