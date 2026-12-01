/* sub_140ff1f20 @ 0x140ff1f20
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1f30 sub_140fbb3c0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 9, class_141f1dd40 slot 9, class_141f1e098 slot 9, class_141f1e3f0 slot 9, class_141f1e9d8 slot 9, class_141f1ed40 slot 9, class_141f1f0a0 slot 9, class_141f20220 slot 9, … (13 in all)
 * vtable slots:
 *   slot 9 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 9 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 9 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 9 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 9 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 9 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 9 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 9 of 0x141f20220 vtable_141f20220 [code]
 *   slot 9 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 9 of 0x141f22528 vtable_141f22528 [code]
 *   slot 9 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 9 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 9 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140ff1f20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff1f20 sub_140ff1f20 (53 bytes)
// likely: that there is no result (heuristic)
void sub_140ff1f20(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140fbb3c0(a1 + 224, a2);
    if (v1 == 0) {
        return;
    }
    VCALL(a1, 10)(a1, *(uint64_u *)v1) /* likely */; return;
}
