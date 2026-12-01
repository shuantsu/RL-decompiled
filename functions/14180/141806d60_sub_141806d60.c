/* sub_141806d60 @ 0x141806d60
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806d6d sub_141807260
 *   0x141806d79 sub_1418c7d60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141806d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

struct s_141807590_2; /* likely: accessed elsewhere (types.h) */

// 0x141806d60 sub_141806d60 (39 bytes)
// likely: the result (heuristic)
void *sub_141806d60(void *a1, struct s_141807590_1 *a2, struct s_141807590_2 *a3)
{
    void *v1;

    v1 = (void *)sub_141807260(a1 + 224, a2, a3);
    sub_1418c7d60(v1 + 16);
    return v1;
}
