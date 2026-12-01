/* class_141bd6178::vf9 @ 0x1404fa1b0
 * name: class_141bd6178::vf9 (vtable); C name class_141bd6178__vf9
 * 85 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fa1bd sub_14054aae0
 *   0x1404fa1c5 sub_1403a7810
 *   0x1404fa1dd sub_14054aae0
 * tail calls:
 *   sub_14054aae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 9, overrides sub_1403a7810; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 9 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 9 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 9 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64 */

// 0x1404fa1b0 class_141bd6178__vf9 (85 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf9(struct class_141bd6178 *this)
{
    void *v1, *v2;

    sub_14054aae0((void *)this + 96);
    sub_1403a7810(this);
    v1 = (void *)this->f0x2c0_64;
    if (v1 != NULL) {
        sub_14054aae0(v1 + 216);
    }
    v2 = (void *)this->f0x2c8_64;
    if (v2 == NULL) {
        return;
    }
    sub_14054aae0(v2 + 216); return;
}
