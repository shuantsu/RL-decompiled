/* class_141d5df70::vf10 @ 0x140b7ee70
 * name: class_141d5df70::vf10 (vtable); C name class_141d5df70__vf10
 * 87 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7ee8e sub_14054ea00
 *   0x140b7ee9d class_141b7eaa0::vf10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 10, overrides class_141b7eaa0::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i32@rax class_141d5df70__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x378_64 */

// 0x140b7ee70 class_141d5df70__vf10 (87 bytes)
// likely: the result (heuristic)
int32_t class_141d5df70__vf10(struct class_141d5df70 *this)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x378_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint32_t)sub_14054ea00(v1) == 0;
    }
    if ((uint32_t)class_141b7eaa0__vf10((struct class_141b7eaa0 *)this) == 0 || v2 == 0) {
        return 0;
    }
    return 1;
}
