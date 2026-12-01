/* sub_1411676a0 @ 0x1411676a0
 * 131 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411676c6 sub_1411670a0
 *   0x141167700 sub_141167d60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411676a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141167d60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411676a0 sub_1411676a0 (131 bytes)
// likely: the result (heuristic)
struct s_141167d60_0 *sub_1411676a0(uint64_t a1, int64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141167d60_0 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_141167d60_0 *)sub_1411670a0();
    sub_141167d60(v4, a1, a2, a3, a4, v1, v2, v3);
    return v4;
}
