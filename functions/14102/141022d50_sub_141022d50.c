/* sub_141022d50 @ 0x141022d50
 * 37 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140feb3b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_141022d50(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9ee0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141022d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022d50_0) == 33, "");

struct s_140feb3b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141022d50 sub_141022d50 (37 bytes)
// likely: the result (heuristic)
int32_t sub_141022d50(struct s_141022d50_0 *a1)
{
    if (a1->f0x8_32 == 0 || a1->f0x10_64 != 0) {
        return 1;
    }
    a1->f0x20_8 = a1->f0x20_8 + 1;
    return sub_140feb3b0(*(uint64_u *)&g_142517c40, a1);
}
