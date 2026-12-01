/* sub_1405dbcd0 @ 0x1405dbcd0
 * 99 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dbce1 sub_140601300
 *   0x1405dbce9 sub_1403ada40
 *   0x1405dbd15 sub_1403b9410
 *   0x1405dbd20 sub_1403a75f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1405dbcd0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405dbcd0 sub_1405dbcd0 (99 bytes)
// likely: the result (heuristic)
struct s_1403a75f0_0 *sub_1405dbcd0(void)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_1403a75f0_0 *v3;

    v1 = (struct s_1403b9410_0 *)sub_140601300();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_1403a75f0_0 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_1403a75f0(v3);
    return v3;
}
