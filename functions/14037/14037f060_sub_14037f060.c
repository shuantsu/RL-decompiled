/* sub_14037f060 @ 0x14037f060
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037f06a sub_14037f0b0
 *   0x14037f08e sub_14038b630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dc8 g_1423b0dc8 read|write 8
 * interface:
 *   signature: i64@rax sub_14037f060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037f0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037f060 sub_14037f060 (73 bytes)
// likely: the result (heuristic)
uint64_t sub_14037f060(struct s_14037f0b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = sub_14037f0b0(a1, a2, a3);
    v2 = *(uint64_u *)&g_1423b0dc8;
    *(uint64_u *)&g_1423b0dc8 = v1;
    sub_14038b630(v1, 0.0, 0) /* likely */;
    *(uint64_u *)&g_1423b0dc8 = v2;
    return v1;
}
