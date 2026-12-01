/* class_141edbcd8::class_141edbcd8 @ 0x140f172e0
 * name: class_141edbcd8::class_141edbcd8 (vtable); C name class_141edbcd8__ctor
 * 77 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f172ed class_141eda310::class_141eda310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edbcd8 g_141edbcd8 stored
 *   0x141edc518 g_141edc518 stored
 *   0x141edc530 g_141edc530 stored
 * constructor candidate of class_141edbcd8 [likely: installs]
 * interface:
 *   signature: void class_141edbcd8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edbcd8; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xcf0_32, f0xcf8_64 */

// 0x140f172e0 class_141edbcd8__ctor (77 bytes)
// likely: that there is no result (heuristic)
void class_141edbcd8__ctor(struct class_141edbcd8 *this)
{
    if (this != NULL) {
        class_141eda310__ctor((struct class_141eda310 *)this);
        this->vt = (void *)&g_141edbcd8;
        this->class_141a62110_base.vt = (void *)&g_141edc518;
        this->f0x568_64 = (uint64_t)&g_141edc530;
        this->f0xcf0_32 = 0;
        this->f0xcf8_64 = 0;
    }
    return;
}
