/* sub_1409de3b0 @ 0x1409de3b0
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409de3d6 sub_1403a9c70
 *   0x1409de3e9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc240 g_1424fc240 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d0a210 slot 78, class_141d0a490 slot 78, class_141d0a710 slot 78, class_141d0a990 slot 78, class_141d0ac10 slot 78, class_141d0ae90 slot 78, class_141d0b110 slot 78
 * vtable slots:
 *   slot 78 of 0x141d0a210 vtable_141d0a210 [code]
 *   slot 78 of 0x141d0a490 vtable_141d0a490 [code]
 *   slot 78 of 0x141d0a710 vtable_141d0a710 [code]
 *   slot 78 of 0x141d0a990 vtable_141d0a990 [code]
 *   slot 78 of 0x141d0ac10 vtable_141d0ac10 [code]
 *   slot 78 of 0x141d0ae90 vtable_141d0ae90 [code]
 *   slot 78 of 0x141d0b110 vtable_141d0b110 [code]
 * interface:
 *   signature: void sub_1409de3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409de3b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de3b0_0) == 8, "");

// 0x1409de3b0 sub_1409de3b0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1409de3b0(struct s_1409de3b0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    shadow_0 = a2;
    v2 = *(uint64_u *)(v1 + 536);
    ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc240, 0), &shadow_0, 0) /* likely */;
    return;
}
