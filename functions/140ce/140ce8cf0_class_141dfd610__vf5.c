/* class_141dfd610::vf5 @ 0x140ce8cf0
 * name: class_141dfd610::vf5 (vtable); C name class_141dfd610__vf5
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd610 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x141dfd610 vtable_141dfd610 [code]
 *   slot 5 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i64@rax class_141dfd610__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff4a8::vf1 at 0x140ced7b8, through class_141dff4a8::vf5
 * virtual caller (likely): class_141dff4a8::vf18 at 0x140cf74aa, through class_141dff4a8::vf5
 * virtual caller (likely): class_141dfd610::vf13 at 0x14136433c, through class_141dfd610::vf5
 * virtual caller (likely): class_141dfd610::vf17 at 0x141364ade, through class_141dfd610::vf5
 * virtual caller (likely): class_141dfd610::vf17 at 0x141364b9a, through class_141dfd610::vf5
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x140ce8cf0 class_141dfd610__vf5 (19 bytes)
// likely: the result (heuristic)
uint64_t class_141dfd610__vf5(struct class_141dfd610 *this)
{
    void *v1;

    v1 = (void *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1) /* likely */;
}
