/* sub_140894170 @ 0x140894170
 * 165 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140894194 sub_140d9d4d0
 *   0x1408941b4 sub_1403ac8f0
 *   0x1408941e0 sub_140da5330
 *   0x1408941f5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140894170(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140894170 sub_140894170 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140894170(struct s_140d9d6b0_1 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_140d9d4d0();
    if (v1 != 0) {
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a2 << 3)), &local_28);
        shadow_3 = 0;
        sub_140da5330(v1, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, a3, a1, 0);
        *(uint64_u *)local_20 = 0;
        v2 = local_28;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
    }
    return;
}
