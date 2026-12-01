/* sub_1414f6560 @ 0x1414f6560
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 4, class_14201b188 slot 4, class_14201b758 slot 4, class_14201b9f0 slot 4, class_14201bc88 slot 4, class_14201bf30 slot 4, class_14201c6e8 slot 4, class_14201c868 slot 4, … (32 in all)
 * vtable slots:
 *   slot 4 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 4 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 4 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 4 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 4 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 4 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 4 of 0x14201c730 vtable_14201c730 [code]
 *   slot 4 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 4 of 0x14201d060 vtable_14201d060 [code]
 *   slot 4 of 0x14201d288 vtable_14201d288 [code]
 *   slot 4 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 4 of 0x14201d720 vtable_14201d720 [code]
 *   slot 4 of 0x14201d990 vtable_14201d990 [code]
 *   slot 4 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 4 of 0x14201dfc8 vtable_14201dfc8 [code]
 *   slot 4 of 0x14201e2e0 vtable_14201e2e0 [code]
 * interface:
 *   signature: i64@rax sub_1414f6560(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x1414f6560 sub_1414f6560 (14 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1414f6560(struct class_14201a6b0 *this, void *a2)
{
    return this->vt->vf11__purecall(this, a2 + 232) /* likely */;
}
