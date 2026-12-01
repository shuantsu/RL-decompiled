/* class_141edce08::class_141edce08 @ 0x140f17420
 * name: class_141edce08::class_141edce08 (vtable); C name class_141edce08__ctor
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1742d class_141eda310::class_141eda310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edce08 g_141edce08 stored
 *   0x141edd648 g_141edd648 stored
 *   0x141edd660 g_141edd660 addr|stored
 * constructor candidate of class_141edce08 [likely: installs]
 * interface:
 *   signature: void class_141edce08__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edce08; /* likely: a class, its layout is in types.h; fields used here: f0x568_64 */

// 0x140f17420 class_141edce08__ctor (62 bytes)
// likely: that there is no result (heuristic)
void class_141edce08__ctor(struct class_141edce08 *this)
{
    if (this != NULL) {
        class_141eda310__ctor((struct class_141eda310 *)this);
        this->vt = (void *)&g_141edce08;
        this->class_141a62110_base.vt = (void *)&g_141edd648;
        this->f0x568_64 = (uint64_t)&g_141edd660;
    }
    return;
}
