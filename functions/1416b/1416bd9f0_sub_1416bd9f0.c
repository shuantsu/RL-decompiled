/* sub_1416bd9f0 @ 0x1416bd9f0
 * 33 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_14205a400::vf2
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14205a5d0 slot 2, class_14205c9a0 slot 2
 * vtable slots:
 *   slot 2 of 0x14205a5d0 vtable_14205a5d0 [code]
 *   slot 2 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i64@rax sub_1416bd9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416bd9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd9f0_0) == 140, "");

// 0x1416bd9f0 sub_1416bd9f0 (33 bytes)
// likely: the result (heuristic)
uint64_t sub_1416bd9f0(struct s_1416bd9f0_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        return class_14205a400__vf2((struct class_14205a400 *)a1, a2);
    }
    if (a1->f0x84_32 == 0x2000000) {
        v1 = 0x1000000;
    } else {
        v1 = a1->f0x88_32;
    }
    return v1;
}
