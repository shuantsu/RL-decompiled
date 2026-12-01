/* sub_1402db5c0 @ 0x1402db5c0
 * 104 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402db5ee (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 3, class_141a8c588 slot 3, class_141a8c6a0 slot 3, class_141a8c7b8 slot 3, class_141b51998 slot 3, class_141b51a90 slot 3, class_141b51bb0 slot 3, class_141b558d8 slot 3, … (21 in all)
 * vtable slots:
 *   slot 3 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 3 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 3 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 *   slot 3 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 *   slot 3 of 0x141b51998 vtable_141b51998 [code]
 *   slot 3 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 3 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 3 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 3 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 3 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 3 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 3 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 3 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 3 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 3 of 0x141b56068 vtable_141b56068 [code]
 *   slot 3 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: void sub_1402db5c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db5c0_0) == 28, "");

// 0x1402db5c0 sub_1402db5c0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1402db5c0(struct s_1402db5c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    VCALL(a1, 1)(a1, a2, (uint32_t)((int32_t)(a3 + 7) / 8)) /* likely */;
    if (a1->f0x18_32 != 0) {
        v1 = (int32_t)a3 / 8 + (uint64_t)a2;
        *(uint8_t *)v1 = *(uint8_t *)v1 & (shl8(1, (uint8_t)((uint32_t)a3 & 7)) - 1);
    }
    return;
}
