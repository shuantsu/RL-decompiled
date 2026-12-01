/* sub_140008610 @ 0x140008610
 * 13 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140008300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140008610(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x140008610 sub_140008610 (13 bytes)
// likely: the result (heuristic)
int32_t sub_140008610(uint32_t a1, struct s_140008300_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        return sub_140008300(a1, a2, a3);
    }
    return 0;
}
