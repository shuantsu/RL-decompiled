/* class_141cab728::class_141cab728 @ 0x14084a560
 * name: class_141cab728::class_141cab728 (vtable); C name class_141cab728__ctor
 * 128 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce920, unwind sub_1419ce940, unwind sub_1419ce960, unwind sub_1419ce980, unwind sub_1419ce9a0
 * calls:
 *   0x14084a56d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141cab728 g_141cab728 stored
 * constructor candidate of class_141cab728 [likely: installs]
 * interface:
 *   signature: void class_141cab728__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x278_64, f0x280_64, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b8_64, f0x2c0_32, f0x318_64, f0x320_64, f0x338_64, f0x340_64, f0x348_64, f0x358_64, f0x360_32 */

// 0x14084a560 class_141cab728__ctor (128 bytes)
// likely: that there is no result (heuristic)
void class_141cab728__ctor(struct class_141cab728 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b7eaa0;
        this->f0xd0_32 = 0;
        this->vt = (void *)&g_141cab728;
        this->f0x278_64 = 0;
        this->f0x280_64 = 0;
        this->f0x298_64 = 0;
        this->f0x2a0_64 = 0;
        this->f0x2a8_64 = 0;
        this->f0x2b8_64 = 0;
        this->f0x2c0_32 = 0;
        this->f0x318_64 = 0;
        this->f0x320_64 = 0;
        this->f0x338_64 = 0;
        this->f0x340_64 = 0;
        this->f0x348_64 = 0;
        this->f0x358_64 = 0;
        this->f0x360_32 = 0;
    }
    return;
}
