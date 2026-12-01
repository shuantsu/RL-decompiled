/* sub_14088dcd0 @ 0x14088dcd0
 * 67 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088dce3 (indirect)
 *   0x14088dcef sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 18, class_141c810a8 slot 18, class_141c813f8 slot 18, class_141c81748 slot 18, class_141caac48 slot 18, class_141caafe8 slot 18, class_141cab388 slot 18, class_141cb8bf0 slot 18, … (137 in all)
 * vtable slots:
 *   slot 18 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 18 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 18 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 18 of 0x141c81748 vtable_141c81748 [code]
 *   slot 18 of 0x141caac48 vtable_141caac48 [code]
 *   slot 18 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 18 of 0x141cab388 vtable_141cab388 [code]
 *   slot 18 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 18 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 18 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 18 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 18 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 18 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 18 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 18 of 0x141cba320 vtable_141cba320 [code]
 *   slot 18 of 0x141cba9c0 vtable_141cba9c0 [code]
 * interface:
 *   signature: void sub_14088dcd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7660; /* likely: a class, its layout is in types.h */

// 0x14088dcd0 sub_14088dcd0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_14088dcd0(struct class_141cd7660 *a1)
{
    a1->vt->vf104_DumpTempAllocsToFile(a1) /* likely */;
    sub_1403b22b0(a1);
    a1->vt->vf58(a1, 1, 0) /* likely */; return;
}
