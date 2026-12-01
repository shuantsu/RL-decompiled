/* class_14201f770::vf5 @ 0x1414e7620
 * name: class_14201f770::vf5 (vtable); C name class_14201f770__vf5
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414e7640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201f770 (slot 5, overrides class_14201a758::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x14201f770 vtable_14201f770 [code]
 * interface:
 *   signature: i8@rax class_14201f770__vf5(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201f770; /* likely: a class, its layout is in types.h */

// 0x1414e7620 class_14201f770__vf5 (20 bytes)
// likely: the result (heuristic)
int8_t class_14201f770__vf5(struct class_14201f770 *this, uint64_t a2, uint64_t a3)
{
    if ((uint64_t)this != a3) {
        return sub_1414e7640((void *)this + 208);
    }
    return 1;
}
