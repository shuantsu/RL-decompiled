/* sub_1417dc590 @ 0x1417dc590
 * 65 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dc5c3 sub_1418560d0
 * tail calls:
 *   sub_1418563c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b918 g_14255b918 write 8
 *   0x14255b920 g_14255b920 write 8
 *   0x14255b928 g_14255b928 write 8
 *   0x14255b930 g_14255b930 write 8
 * interface:
 *   signature: void sub_1417dc590(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dc590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc590_0) == 40, "");

// 0x1417dc590 sub_1417dc590 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1417dc590(struct s_1417dc590_0 *a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14255b918 = a1->f0x0_64;
    *(uint64_u *)&g_14255b920 = a1->f0x8_64;
    *(uint64_u *)&g_14255b928 = a1->f0x18_64;
    v1 = a1->f0x10_64;
    *(uint64_u *)&g_14255b930 = a1->f0x20_64;
    sub_1418560d0(v1);
    sub_1418563c0(); return;
}
