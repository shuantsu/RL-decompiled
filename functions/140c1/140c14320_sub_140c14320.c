/* sub_140c14320 @ 0x140c14320
 * 81 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c14334 sub_1411e4290
 *   0x140c1433c BIO_new_ex
 *   0x140c1434d sub_1411e3460
 * tail calls:
 *   sub_1411e84c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c14320(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_16; /* likely: accessed elsewhere (types.h) */

// 0x140c14320 sub_140c14320 (81 bytes)
// likely: the result (heuristic)
uint64_t sub_140c14320(uint64_t a1, uint32_t a2)
{
    struct s_1411e2ea0_16 *v1;

    v1 = (struct s_1411e2ea0_16 *)BIO_new_ex(sub_1411e4290());
    sub_1411e3460(v1, a1, a2);
    return sub_1411e84c0(v1, 0, 0, 0);
}
