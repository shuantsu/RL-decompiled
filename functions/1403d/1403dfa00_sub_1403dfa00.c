/* sub_1403dfa00 @ 0x1403dfa00
 * 58 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dfa2c sub_1403dff30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403dfa00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dfa00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dfa00_2) == 12, "");

struct s_1403dff30_0; /* likely: accessed elsewhere (types.h) */

// 0x1403dfa00 sub_1403dfa00 (58 bytes)
// likely: the result (heuristic)
struct s_1403dff30_0 *sub_1403dfa00(uint64_t a1, struct s_1403dff30_0 *a2, struct s_1403dfa00_2 *a3)
{
    uint8_t local_18[16];

    *(uint64_u *)local_18 = a3->f0x0_64;
    *(uint32_u *)&local_18[8] = a3->f0x8_32;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    sub_1403dff30(a2, local_18);
    return a2;
}
