/* sub_1406d2b20 @ 0x1406d2b20
 * 44 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc050
 * calls:
 *   0x1406d2b3d sub_1406e54e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d2b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d2b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b20_0) == 256, "");

// 0x1406d2b20 sub_1406d2b20 (44 bytes)
// likely: the result (heuristic)
struct s_1406d2b20_0 *sub_1406d2b20(struct s_1406d2b20_0 *a1)
{
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    sub_1406e54e0(a1);
    return a1;
}
