/* class_141b51718::class_141b51718 @ 0x140309f40
 * name: class_141b51718::class_141b51718 (vtable); C name class_141b51718__ctor
 * 125 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8190
 * calls:
 *   0x140309f4d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b51718 g_141b51718 stored
 *   0x141b51990 g_141b51990 stored
 * constructor candidate of class_141b51718 [likely: installs]
 * interface:
 *   signature: void class_141b51718__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51718; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x88_64, f0x90_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc8_64, f0xd0_32, f0x1a8_32, f0x1b0_64, f0x1c8_32, f0x1d0_64, f0x1e8_32, f0x1f0_64 */

// 0x140309f40 class_141b51718__ctor (125 bytes)
// likely: that there is no result (heuristic)
void class_141b51718__ctor(struct class_141b51718 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b51718;
        this->f0x70_64 = (uint64_t)&g_141b51990;
        this->f0x88_64 = 0;
        this->f0x90_64 = 0;
        this->f0xa8_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xb8_64 = 0;
        this->f0xc8_64 = 0;
        this->f0xd0_32 = 0;
        this->f0x1a8_32 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1c8_32 = 0;
        this->f0x1d0_64 = 0;
        this->f0x1e8_32 = 0;
        this->f0x1f0_64 = 0;
    }
    return;
}
