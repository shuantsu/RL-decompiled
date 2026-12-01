/* sub_1402edb20 @ 0x1402edb20
 * 120 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402edb48 sub_1402ef3f0
 *   0x1402edb62 _wtof (import)
 *   0x1402edb85 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402edb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402edb20 sub_1402edb20 (120 bytes)
// likely: the result (heuristic)
int32_t sub_1402edb20(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((uint32_t)sub_1402ef3f0(a1, a2, a3, &local_18, a5) == 0) {
        v1 = 0;
    } else {
        *(float_u *)a4 = (float)as_f64((uint64_t)_wtof(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */);
        v1 = 1;
    }
    if (local_18 != 0) {
        sub_140324820(local_18) /* likely */;
    }
    return v1;
}
