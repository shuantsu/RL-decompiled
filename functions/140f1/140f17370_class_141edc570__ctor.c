/* class_141edc570::class_141edc570 @ 0x140f17370
 * name: class_141edc570::class_141edc570 (vtable); C name class_141edc570__ctor
 * 146 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f17381 class_141eda310::class_141eda310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edc570 g_141edc570 stored
 *   0x141edcdb0 g_141edcdb0 stored
 *   0x141edcdc8 g_141edcdc8 stored
 * constructor candidate of class_141edc570 [likely: installs]
 * interface:
 *   signature: void class_141edc570__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edc570; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xc58_32, f0xc60_64, f0xc78_32, f0xc80_64, f0xc98_32, f0xca0_64, f0xcb8_32, f0xcc0_64, f0xcd8_32, f0xce0_64, f0xcf8_32, f0xd00_64 */

// 0x140f17370 class_141edc570__ctor (146 bytes)
// likely: that there is no result (heuristic)
void class_141edc570__ctor(struct class_141edc570 *this)
{
    if (this != NULL) {
        class_141eda310__ctor((struct class_141eda310 *)this);
        this->vt = (void *)&g_141edc570;
        this->class_141a62110_base.vt = (void *)&g_141edcdb0;
        this->f0x568_64 = (uint64_t)&g_141edcdc8;
        this->f0xc58_32 = 0;
        this->f0xc60_64 = 0;
        this->f0xc78_32 = 0;
        this->f0xc80_64 = 0;
        this->f0xc98_32 = 0;
        this->f0xca0_64 = 0;
        this->f0xcb8_32 = 0;
        this->f0xcc0_64 = 0;
        this->f0xcd8_32 = 0;
        this->f0xce0_64 = 0;
        this->f0xcf8_32 = 0;
        this->f0xd00_64 = 0;
    }
    return;
}
