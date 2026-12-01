/* sub_1402db660 @ 0x1402db660
 * 108 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402db69f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 4, class_141a8c588 slot 4, class_141a8c6a0 slot 4, class_141a8c7b8 slot 4, class_141b51998 slot 4, class_141b51a90 slot 4, class_141b51bb0 slot 4, class_141b558d8 slot 4, … (21 in all)
 * vtable slots:
 *   slot 4 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 4 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 4 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 *   slot 4 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 *   slot 4 of 0x141b51998 vtable_141b51998 [code]
 *   slot 4 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 4 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 4 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 4 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 4 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 4 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 4 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 4 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 4 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 4 of 0x141b56068 vtable_141b56068 [code]
 *   slot 4 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: void sub_1402db660(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db660_0) == 84, "");

// 0x1402db660 sub_1402db660 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1402db660(struct s_1402db660_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1;
    int32_t v2, v3;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, rdx, 4) /* likely */; return;
    }
    v1 = rdx + 3;
    v2 = 3;
    do {
        VCALL(a1, 1)(a1, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return;
}
