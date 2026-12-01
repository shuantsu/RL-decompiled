/* sub_1413747f0 @ 0x1413747f0
 * 67 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374806 sub_141373e20
 *   0x141374820 sub_141374c20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_1413747f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

// 0x1413747f0 sub_1413747f0 (67 bytes)
// likely: the result (heuristic)
struct s_141374c20_0 *sub_1413747f0(struct s_141373e20_1 *a1, struct s_141374c20_0 *a2, void *a3)
{
    sub_141373e20(a2, a1);
    sub_141374c20(a2, a3 != NULL ? (uint64_t)a3 : (uint64_t)&g_141f45ceb, 0xffffffffffffffff);
    return a2;
}
