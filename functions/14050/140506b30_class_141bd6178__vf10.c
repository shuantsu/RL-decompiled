/* class_141bd6178::vf10 @ 0x140506b30
 * name: class_141bd6178::vf10 (vtable); C name class_141bd6178__vf10
 * 97 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506b3d sub_14054ea00
 *   0x140506b59 sub_14054ea00
 *   0x140506b75 sub_14054ea00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 10, overrides sub_14028edf0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 10 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 10 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 10 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i32@rax class_141bd6178__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64 */

// 0x140506b30 class_141bd6178__vf10 (97 bytes)
// likely: the result (heuristic)
int32_t class_141bd6178__vf10(struct class_141bd6178 *this)
{
    void *v1, *v2;

    if ((uint32_t)sub_14054ea00((void *)this + 96) != 0) {
        return 0;
    }
    v1 = (void *)this->f0x2c0_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_14054ea00(v1 + 216) != 0) {
            return 0;
        }
    }
    v2 = (void *)this->f0x2c8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14054ea00(v2 + 216) != 0) {
            return 0;
        }
    }
    return 1;
}
