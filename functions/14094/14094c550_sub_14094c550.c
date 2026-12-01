/* sub_14094c550 @ 0x14094c550
 * 127 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094c55c sub_14094b7b0
 *   0x14094c5c1 sub_14073dc20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094c550(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x14094c550 sub_14094c550 (127 bytes)
// likely: the result (heuristic)
void *sub_14094c550(uint64_t a1, struct s_1403378d0_0 *a2)
{
    uint64_t v1, v3;
    struct s_14094d270_0 *v2;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_14094b7b0(__noarg, a2);
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1424ffc98;
        shadow_2 = v1;
        v3 = shadow_2;
        local_28 = v1;
        local_20 = v1;
        local_1c = v1;
        local_14 = v1;
        v1 = sub_14073dc20(v2, a2, v3, &local_1c, &local_28, v1, (uint32_t)v1, (uint32_t)v1, v1, v1, (uint32_t)v1, v1);
    }
    return (void *)v1;
}
