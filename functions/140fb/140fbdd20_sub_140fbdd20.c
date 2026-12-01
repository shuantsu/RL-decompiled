/* sub_140fbdd20 @ 0x140fbdd20
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141031380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 3, class_141f17a40 slot 3, class_141f1a638 slot 3, class_141f1a790 slot 3, class_141f1b9b0 slot 3, class_141f1c5e8 slot 3, class_141f1c930 slot 3, class_141f1dd40 slot 3, … (17 in all)
 * vtable slots:
 *   slot 3 of 0x141f17978 vtable_141f17978 [code]
 *   slot 3 of 0x141f17cb8 vtable_141f17cb8 [code]
 *   slot 3 of 0x141f1a638 vtable_141f1a638 [code]
 *   slot 3 of 0x141f1aa20 vtable_141f1aa20 [code]
 *   slot 3 of 0x141f1bc18 vtable_141f1bc18 [code]
 *   slot 3 of 0x141f1c868 vtable_141f1c868 [code]
 *   slot 3 of 0x141f1cbb0 vtable_141f1cbb0 [code]
 *   slot 3 of 0x141f1dfd0 vtable_141f1dfd0 [code]
 *   slot 3 of 0x141f1ec70 vtable_141f1ec70 [code]
 *   slot 3 of 0x141f1efd8 vtable_141f1efd8 [code]
 *   slot 3 of 0x141f1f810 vtable_141f1f810 [code]
 *   slot 3 of 0x141f204b8 vtable_141f204b8 [code]
 *   slot 3 of 0x141f22168 vtable_141f22168 [code]
 *   slot 3 of 0x141f22b50 vtable_141f22b50 [code]
 *   slot 3 of 0x141f22ef8 vtable_141f22ef8 [code]
 *   slot 3 of 0x141f23270 vtable_141f23270 [code]
 * interface:
 *   signature: void sub_140fbdd20(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f176f8::vf10 at 0x140fbdb83, through class_141f176f8::vf3_off16 (vf3__purecall)
 * virtual caller (likely): sub_140fe6c00 at 0x140fe6dba, through class_141f1ed40::vf3_off16 (vf3__purecall)
 * virtual caller (likely): sub_140fe6c00 at 0x140fe6e5c, through class_141f1ed40::vf3_off16 (vf3__purecall)
 * virtual caller (likely): sub_140fe6f10 at 0x140fe70cf, through class_141f1a790::vf3_off16
 * virtual caller (likely): sub_140fe6f10 at 0x140fe7175, through class_141f1a790::vf3_off16
 * virtual caller (likely): sub_140fe7220 at 0x140fe73da, through class_141f1e9d8::vf3_off16 (vf3__purecall)
 * virtual caller (likely): sub_140fe7220 at 0x140fe747c, through class_141f1e9d8::vf3_off16 (vf3__purecall)
 * virtual caller (likely): sub_140feff70 at 0x140ff011e, through class_141f1a790::vf3_off16
 * virtual callers: 6 more (xrefs --function)
 */
struct s_141031380_0; /* likely: accessed elsewhere (types.h) */

// 0x140fbdd20 sub_140fbdd20 (7 bytes)
// likely: that there is no result (heuristic)
void sub_140fbdd20(struct s_141031380_0 *a1)
{
    sub_141031380(a1, 0); return;
}
