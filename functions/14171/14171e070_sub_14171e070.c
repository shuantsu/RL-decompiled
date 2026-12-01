/* sub_14171e070 @ 0x14171e070
 * 42 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14171e210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14171e070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171e210_0; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171e070 sub_14171e070 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14171e070(struct s_14171e210_0 *a1, void *a2, struct s_140008300_1 *a3, uint64_t a4)
{
    sub_14171e210(a1, *(uint8_t *)(a2 + 3) | ((((((uint32_t)*(uint8_t *)a2 << 8) | *(uint8_t *)(a2 + 1)) << 8) | *(uint8_t *)(a2 + 2)) << 8), a3, a4); return;
}
