/* sub_1419f40a0 @ 0x1419f40a0
 * 12 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1403e8e00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419f40a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419f40a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1403e8e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f40a0_1) == 232, "");

struct s_1403e8e00_0; /* likely: accessed elsewhere (types.h) */

// 0x1419f40a0 sub_1419f40a0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419f40a0(uint64_t a1, struct s_1419f40a0_1 *a2)
{
    sub_1403e8e00(a2->f0xe0_64, a2) /* likely */; return;
}
