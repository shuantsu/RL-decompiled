/* sub_1408280b0 @ 0x1408280b0
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408280c3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 83, class_141b7f138 slot 83, class_141b7f7d0 slot 83, class_141b7fe68 slot 83, class_141b8eca0 slot 83, class_141b8f358 slot 83, class_141b8fa10 slot 83, class_141b99500 slot 83, … (251 in all)
 * vtable slots:
 *   slot 83 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 83 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 83 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 83 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 83 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 83 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 83 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 83 of 0x141b99500 vtable_141b99500 [code]
 *   slot 83 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 83 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 83 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 83 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 83 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 83 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 83 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 83 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax sub_1408280b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

// 0x1408280b0 sub_1408280b0 (34 bytes)
// likely: the result (heuristic)
uint64_t sub_1408280b0(struct class_141b7eaa0 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x130_64;
    VCALL(v1, 83)(v1) /* likely */;
    return a2;
}
