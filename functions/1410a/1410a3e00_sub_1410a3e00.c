/* sub_1410a3e00 @ 0x1410a3e00
 * 64 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3e2e sub_1410a5ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c50 g_142519c50 read 8
 *   0x142519c58 g_142519c58 read 4
 * interface:
 *   signature: i64@rax sub_1410a3e00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a5ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1410a5ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a3e00 sub_1410a3e00 (64 bytes)
// likely: the result (heuristic)
struct s_1410a5ad0_0 *sub_1410a3e00(struct s_1410a5ad0_1 *a1, uint32_t a2)
{
    struct s_1410a5ad0_0 *v1;

    if (a2 < *(uint32_u *)&g_142519c58) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_142519c50 + ((uint64_t)a2 << 3));
        sub_1410a5ad0(v1, a1, a1) /* likely */;
        return v1;
    }
    return NULL;
}
