/* sub_140894ea0 @ 0x140894ea0
 * 201 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140894ebc sub_140d9d4d0
 *   0x140894ee0 sub_1403ac8f0
 *   0x140894ef9 sub_1403ac8f0
 *   0x140894f20 sub_140da5920
 *   0x140894f35 sub_140324820
 *   0x140894f4e sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140894ea0(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140894ea0 sub_140894ea0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_140894ea0(uint64_t a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = sub_140d9d4d0();
    if (v1 == 0) {
        return;
    }
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a2 << 3)), &local_18);
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a3 << 3)), &local_28);
    sub_140da5920(v1, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_20 = 0;
    v2 = local_28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
