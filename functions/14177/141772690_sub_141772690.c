/* sub_141772690 @ 0x141772690
 * 137 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417726a5 sub_141746350
 *   0x1417726c8 sub_141791f80
 *   0x1417726ef sub_141791c90
 *   0x141772702 sub_141791c90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142073118 slot 4, class_142073140 slot 4
 * vtable slots:
 *   slot 4 of 0x142073118 vtable_142073118 [code]
 *   slot 4 of 0x142073140 vtable_142073140 [code]
 * interface:
 *   signature: i8@rax sub_141772690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141772690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141772690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772690_0) == 16, "");

struct s_141772690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772690_32) == 16, "");

// 0x141772690 sub_141772690 (137 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t sub_141772690(struct s_141772690_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = sub_141746350();
    v2 = sub_141791f80(71, ((uint64_t)a2 & 0xffffffffffffff00) | 65, 85, 83, 0, (uint8_t)v1, a2) /* likely */;
    if ((uint8_t)v2 != 0) {
        sub_141791c90(*(uint32_u *)(a1->f0x8_64 + 8), (uint8_t)v1, a2);
        sub_141791c90(*(uint32_u *)(a1->f0x8_64 + 12), (uint8_t)v1, a2);
        return 1;
    }
    return v2;
}
