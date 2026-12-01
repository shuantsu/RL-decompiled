/* class_141d5b760::class_141d5b760 @ 0x140b6b570
 * name: class_141d5b760::class_141d5b760 (vtable); C name class_141d5b760__ctor
 * 102 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcf90
 * calls:
 *   0x140b6b587 class_141b842f8::class_141b842f8
 *   0x140b6b59e class_141b5f140::class_141b5f140
 *   0x140b6b5b8 class_141b5f140::class_141b5f140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07070 g_141c07070 addr|stored
 *   0x141ce1768 g_141ce1768 stored
 *   0x141d5b760 g_141d5b760 stored
 * constructor candidate of class_141d5b760 [likely: installs]
 * interface:
 *   signature: void class_141d5b760__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2c0_64 */

// 0x140b6b570 class_141d5b760__ctor (102 bytes)
// likely: that there is no result (heuristic)
void class_141d5b760__ctor(struct class_141d5b760 *this)
{
    if (this != NULL) {
        class_141b842f8__ctor((struct class_141b842f8 *)this);
        this->vt = (void *)&g_141d5b760;
        class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x258_64);
        this->f0x258_64 = (uint64_t)&g_141ce1768;
        class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x2c0_64);
        this->f0x2c0_64 = (uint64_t)&g_141c07070;
    }
    return;
}
