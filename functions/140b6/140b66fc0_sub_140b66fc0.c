/* sub_140b66fc0 @ 0x140b66fc0
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66fd1 sub_140b5ef20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140b66fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5ef20_1; /* likely: accessed elsewhere (types.h) */

struct s_140b5ef20_0; /* likely: accessed elsewhere (types.h) */

// 0x140b66fc0 sub_140b66fc0 (42 bytes)
// likely: the result (heuristic)
int8_t sub_140b66fc0(struct s_140b5ef20_1 *a1, void *a2)
{
    uint8_t local_18[16];

    *(uint128_u *)a2 = *(uint128_u *)sub_140b5ef20(local_18, a1);
    return *(uint64_u *)a2 != 0;
}
