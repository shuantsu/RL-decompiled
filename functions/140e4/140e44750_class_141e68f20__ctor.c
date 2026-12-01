/* class_141e68f20::class_141e68f20 @ 0x140e44750
 * name: class_141e68f20::class_141e68f20 (vtable); C name class_141e68f20__ctor
 * 114 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6c10, unwind sub_1419f6c30
 * calls:
 *   0x140e4475d class_141e01428::class_141e01428
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e68f20 g_141e68f20 stored
 * constructor candidate of class_141e68f20 [likely: installs]
 * interface:
 *   signature: void class_141e68f20__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68f20; /* likely: a class, its layout is in types.h; fields used here: f0x250_64, f0x258_64, f0x270_64, f0x278_64, f0x280_64, f0x290_64, f0x298_32, f0x308_32, f0x310_64, f0x328_32, f0x330_64, f0x348_32, f0x350_64 */

// 0x140e44750 class_141e68f20__ctor (114 bytes)
// likely: that there is no result (heuristic)
void class_141e68f20__ctor(struct class_141e68f20 *this)
{
    if (this != NULL) {
        class_141e01428__ctor((struct class_141e01428 *)this);
        this->vt = (void *)&g_141e68f20;
        this->f0x250_64 = 0;
        this->f0x258_64 = 0;
        this->f0x270_64 = 0;
        this->f0x278_64 = 0;
        this->f0x280_64 = 0;
        this->f0x290_64 = 0;
        this->f0x298_32 = 0;
        this->f0x308_32 = 0;
        this->f0x310_64 = 0;
        this->f0x328_32 = 0;
        this->f0x330_64 = 0;
        this->f0x348_32 = 0;
        this->f0x350_64 = 0;
    }
    return;
}
