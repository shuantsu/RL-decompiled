/* sub_14116e920 @ 0x14116e920
 * 69 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa780
 * calls:
 *   0x14116e94d sub_141123460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14116e920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116e920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e920_0) == 132, "");

// 0x14116e920 sub_14116e920 (69 bytes)
// likely: the result (heuristic)
struct s_14116e920_0 *sub_14116e920(struct s_14116e920_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    sub_141123460(a1, 168) /* likely */;
    a1->f0x80_32 = 0xffffffff;
    return a1;
}
