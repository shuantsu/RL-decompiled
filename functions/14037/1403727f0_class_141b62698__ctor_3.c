/* class_141b62698::class_141b62698 (3) @ 0x1403727f0
 * name: class_141b62698::class_141b62698 (3) (vtable); C name class_141b62698__ctor_3
 * 118 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9450, unwind sub_1419b9460
 * calls:
 *   0x1403727fd class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62698 g_141b62698 stored
 * constructor candidate of class_141b62698 [likely: installs]
 * interface:
 *   signature: void class_141b62698__ctor_3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x90_64, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0x100_64, f0x108_32 */

// 0x1403727f0 class_141b62698__ctor_3 (118 bytes)
// likely: that there is no result (heuristic)
void class_141b62698__ctor_3(struct class_141b62698 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b62698;
        this->f0x60_64 = 0;
        this->f0x68_64 = 0;
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x90_64 = 0;
        this->f0x98_64 = 0;
        this->f0xa0_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xb8_32 = 0;
        this->f0xc0_64 = 0;
        this->f0xc8_64 = 0;
        this->f0xe0_64 = 0;
        this->f0xe8_64 = 0;
        this->f0xf0_64 = 0;
        this->f0x100_64 = 0;
        this->f0x108_32 = 0;
    }
    return;
}
