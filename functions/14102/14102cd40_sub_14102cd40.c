/* sub_14102cd40 @ 0x14102cd40
 * 73 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102cd62 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 47, class_141f1c5e8 slot 47, class_141f1c930 slot 47, class_141f1dd40 slot 47, class_141f1e098 slot 47, class_141f1e3f0 slot 47, class_141f1e9d8 slot 47, class_141f1ed40 slot 47, … (17 in all)
 * vtable slots:
 *   slot 47 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 47 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 47 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 47 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 47 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 47 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 47 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 47 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 47 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 47 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 47 of 0x141f20220 vtable_141f20220 [code]
 *   slot 47 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 47 of 0x141f22528 vtable_141f22528 [code]
 *   slot 47 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 47 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 47 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102cd40(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14102cd40 sub_14102cd40 (73 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14102cd40(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = a3;
    v2 = a2;
    VCALL(a1, 46)(a1, 0, v2, v1) /* likely */;
    VCALL(a1, 78)(a1, v2, v1) /* likely */; return;
}
