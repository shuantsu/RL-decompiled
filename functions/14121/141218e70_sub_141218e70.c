/* sub_141218e70 @ 0x141218e70
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218e75 __chkstk
 *   0x141218e94 int_ctx_new
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141218e70(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x141218e70 sub_141218e70 (46 bytes)
// likely: the result (heuristic)
void *sub_141218e70(uint32_t a1, struct s_141228be0_0 *a2)
{
    __chkstk();
    return (void *)int_ctx_new(0, 0, a2, 0, 0, a1);
}
