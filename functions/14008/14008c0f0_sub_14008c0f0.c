/* sub_14008c0f0 @ 0x14008c0f0
 * 86 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c150
 * calls:
 *   0x14008c118 sub_14038f5c0
 *   0x14008c132 sub_14008deb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008c0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008deb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14008c0f0 sub_14008c0f0 (86 bytes)
// likely: the result (heuristic)
struct s_14008deb0_0 *sub_14008c0f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14008deb0_0 *v1;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (struct s_14008deb0_0 *)sub_14038f5c0(200) /* likely */;
    sub_14008deb0(v1, a2, a1, a3, a4) /* likely */;
    return v1;
}
