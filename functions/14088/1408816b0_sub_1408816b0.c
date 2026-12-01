/* sub_1408816b0 @ 0x1408816b0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408816c1 sub_1406cccc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cbcb38 slot 1, class_141cbd1e8 slot 1, class_141cbd538 slot 1, class_141cbd888 slot 1, class_141cbdc10 slot 1, class_141cbdf60 slot 1, class_141cbe950 slot 1, class_141cbeca0 slot 1, … (13 in all)
 * vtable slots:
 *   slot 1 of 0x141cbcb38 vtable_141cbcb38 [code]
 *   slot 1 of 0x141cbd1e8 vtable_141cbd1e8 [code]
 *   slot 1 of 0x141cbd538 vtable_141cbd538 [code]
 *   slot 1 of 0x141cbd888 vtable_141cbd888 [code]
 *   slot 1 of 0x141cbdc10 vtable_141cbdc10 [code]
 *   slot 1 of 0x141cbdf60 vtable_141cbdf60 [code]
 *   slot 1 of 0x141cbe950 vtable_141cbe950 [code]
 *   slot 1 of 0x141cbeca0 vtable_141cbeca0 [code]
 *   slot 1 of 0x141cbeff0 vtable_141cbeff0 [code]
 *   slot 1 of 0x141cbf340 vtable_141cbf340 [code]
 *   slot 1 of 0x141cbf690 vtable_141cbf690 [code]
 *   slot 1 of 0x141cbf9e0 vtable_141cbf9e0 [code]
 *   slot 1 of 0x141cbfd38 vtable_141cbfd38 [code]
 * interface:
 *   signature: i8@rax sub_1408816b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408816b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408816b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408816b0_0) == 88, "");

struct s_1408816b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408816b0_32) == 136, "");

// 0x1408816b0 sub_1408816b0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1408816b0(struct s_1408816b0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406cccc0();
    return v2;
}
