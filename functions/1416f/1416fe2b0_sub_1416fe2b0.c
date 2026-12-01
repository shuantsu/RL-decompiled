/* sub_1416fe2b0 @ 0x1416fe2b0
 * 59 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fe2bd sub_1416fe2f0
 *   0x1416fe2cb sub_1416fded0
 *   0x1416fe2d9 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416fe2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fded0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416fe2b0 sub_1416fe2b0 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1416fe2b0(void *a1, struct s_1416fded0_0 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1416fe2f0(a1, a2, a3);
    if ((uint32_t)v1 != 0) {
        sub_1416fded0(a2);
        memset(a2, 0, 104) /* likely */;
        v1 = (uint32_t)v1;
    }
    return v1;
}
