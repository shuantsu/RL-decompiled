/* sub_1402fff30 @ 0x1402fff30
 * 113 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402fff4e sub_1403ada40
 *   0x1402fff8c sub_1403b9410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1402fff30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1402fff30 sub_1402fff30 (113 bytes)
// likely: the result (heuristic)
void *sub_1402fff30(struct s_1403b9410_0 *a1, struct s_1403b9410_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if ((uint64_t)a2 == 0xffffffffffffffff) {
        a2 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    return (void *)sub_1403b9410(a1, a2, a3, a4, v1, *(uint64_u *)&g_1423b8e68, v2, v3);
}
