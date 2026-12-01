/* sub_1416f0460 @ 0x1416f0460
 * 36 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417009c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416f0460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f0460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0460_0) == 40, "");

// 0x1416f0460 sub_1416f0460 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f0460(struct s_1416f0460_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0x4_32 == 2) {
        return sub_1417009c0(2, a1->f0x20_64 + 4, a2, a3);
    }
    return 0;
}
