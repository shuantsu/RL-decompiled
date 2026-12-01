/* sub_1417f7200 @ 0x1417f7200
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_14209a710::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142074070 "Temporal coherence only works with First contact mode!"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420806c0 slot 1, class_1420806d8 slot 1
 * vtable slots:
 *   slot 1 of 0x1420806c0 vtable_1420806c0 [code]
 *   slot 1 of 0x1420806d8 vtable_1420806d8 [code]
 * interface:
 *   signature: i64@rax sub_1417f7200(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f7200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7200_0) == 12, "");

// 0x1417f7200 sub_1417f7200 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1417f7200(struct s_1417f7200_0 *a1)
{
    if (((uint8_t)a1->f0x8_32 & 3) != 2) {
        return class_14209a710__vf1();
    }
    return (uint64_t)"Temporal coherence only works with First contact mode!";
}
