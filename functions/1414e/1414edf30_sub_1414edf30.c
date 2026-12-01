/* sub_1414edf30 @ 0x1414edf30
 * 70 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414edf52 (indirect)
 *   0x1414edf66 (indirect)
 * tail calls:
 *   class_14201a758::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b090 slot 1, class_14201b188 slot 1, class_14201d240 slot 1, class_14201d6d8 slot 1, class_14201dd58 slot 1, class_14201df80 slot 1, class_14201ec58 slot 1, class_14201f0f0 slot 1, … (9 in all)
 * vtable slots:
 *   slot 1 of 0x14201b090 vtable_14201b090 [code]
 *   slot 1 of 0x14201b188 vtable_14201b188 [code]
 *   slot 1 of 0x14201d240 vtable_14201d240 [code]
 *   slot 1 of 0x14201d6d8 vtable_14201d6d8 [code]
 *   slot 1 of 0x14201dd58 vtable_14201dd58 [code]
 *   slot 1 of 0x14201df80 vtable_14201df80 [code]
 *   slot 1 of 0x14201ec58 vtable_14201ec58 [code]
 *   slot 1 of 0x14201f0f0 vtable_14201f0f0 [code]
 *   slot 1 of 0x142023870 vtable_142023870 [code]
 * interface:
 *   signature: void sub_1414edf30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414edf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edf30_0) == 168, "");

// 0x1414edf30 sub_1414edf30 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1414edf30(struct s_1414edf30_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0xa0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0xa0_64) /* likely */;
    }
    class_14201a758__vf1((struct class_14201a758 *)a1); return;
}
