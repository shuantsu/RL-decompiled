/* sub_140a330b0 @ 0x140a330b0
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a330c9 sub_14043ee50
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d23e50 slot 3, class_141d2a728 slot 3, class_141d2ece0 slot 3, class_141d2ed48 slot 3, class_141d2edb0 slot 3
 * vtable slots:
 *   slot 3 of 0x141d23e50 vtable_141d23e50 [code]
 *   slot 3 of 0x141d2a728 vtable_141d2a728 [code]
 *   slot 3 of 0x141d2ece0 vtable_141d2ece0 [code]
 *   slot 3 of 0x141d2ed48 vtable_141d2ed48 [code]
 *   slot 3 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: void sub_140a330b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a330b0 sub_140a330b0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_140a330b0(void *a1, void *a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_14043ee50(a1 + 544, &shadow_1);
    VCALL(a2, 0)(a2) /* likely */; return;
}
