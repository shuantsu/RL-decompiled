/* sub_1418f6a10 @ 0x1418f6a10
 * 47 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6a23 (indirect)
 *   0x1418f6a2d sub_14185f1b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931a0 slot 2, class_1420931b8 slot 2, class_142094140 slot 2, class_142094950 slot 2, class_142094e80 slot 2, class_1420953d8 slot 2, class_142095910 slot 2, class_142095e58 slot 2, … (10 in all)
 * vtable slots:
 *   slot 2 of 0x1420931a0 vtable_1420931a0 [code]
 *   slot 2 of 0x1420931b8 vtable_1420931b8 [code]
 *   slot 2 of 0x1420945a8 vtable_1420945a8 [code]
 *   slot 2 of 0x142094db8 vtable_142094db8 [code]
 *   slot 2 of 0x1420952e8 vtable_1420952e8 [code]
 *   slot 2 of 0x142095850 vtable_142095850 [code]
 *   slot 2 of 0x142095d98 vtable_142095d98 [code]
 *   slot 2 of 0x1420962c0 vtable_1420962c0 [code]
 *   slot 2 of 0x142096860 vtable_142096860 [code]
 *   slot 2 of 0x142096d38 vtable_142096d38 [code]
 * interface:
 *   signature: void sub_1418f6a10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f6a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6a10_0) == 72, "");

// 0x1418f6a10 sub_1418f6a10 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1418f6a10(struct s_1418f6a10_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 13)(v1, a1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        sub_14185f1b0(v2);
        a1->f0x8_32 = 0;
    }
    return;
}
