/* sub_14194cdb0 @ 0x14194cdb0
 * 18 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14194cdb0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14194cdb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cdb0_0) == 12, "");

// 0x14194cdb0 sub_14194cdb0 (18 bytes)
// likely: the result (heuristic)
uint64_t sub_14194cdb0(struct s_14194cdb0_0 *a1)
{
    return memset(a1->f0x0_64, 0, (uint64_t)a1->f0x8_32 << 2) /* likely */;
}
