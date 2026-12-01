/* sub_1405ce2e0 @ 0x1405ce2e0
 * 77 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce30d sub_1403a9c70
 *   0x1405ce320 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc808 g_1424fc808 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c20438 slot 2, class_141c20c78 slot 2, class_141ca4210 slot 2, class_141e6ffe8 slot 2, class_141eda310 slot 2, class_141edaba8 slot 2, class_141edb440 slot 2, class_141edc570 slot 2, … (10 in all)
 * vtable slots:
 *   slot 2 of 0x141c20c60 vtable_141c20c60 [code]
 *   slot 2 of 0x141c214f0 vtable_141c214f0 [code]
 *   slot 2 of 0x141ca4a38 vtable_141ca4a38 [code]
 *   slot 2 of 0x141e70810 vtable_141e70810 [code]
 *   slot 2 of 0x141edab50 vtable_141edab50 [code]
 *   slot 2 of 0x141edb3e8 vtable_141edb3e8 [code]
 *   slot 2 of 0x141edbc80 vtable_141edbc80 [code]
 *   slot 2 of 0x141edcdb0 vtable_141edcdb0 [code]
 *   slot 2 of 0x141edd648 vtable_141edd648 [code]
 *   slot 2 of 0x141eddee8 vtable_141eddee8 [code]
 * interface:
 *   signature: void sub_1405ce2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x1405ce2e0 sub_1405ce2e0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1405ce2e0(struct class_141a62110 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this - 616;
    shadow_0 = a2;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
    ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc808, 0), &shadow_0, 0) /* likely */;
    return;
}
