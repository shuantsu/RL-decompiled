/* sub_140895490 @ 0x140895490
 * 430 bytes, 1 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408954c3 sub_14036c520
 *   0x1408954d9 sub_140375a70
 * tail calls:
 *   sub_1405d54c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140895490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1405d54c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_2; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

// 0x140895490 sub_140895490 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140895490(struct s_1405d54c0_0 *a1, struct s_14036c520_2 *a2, struct s_14036c520_1 *a3)
{
    struct s_14036c520_0 *v1;
    uint128_t v2, v7;
    void *v3, *v4, *v5, *v6;
    uint8_t local_98[64];

    v1 = (struct s_14036c520_0 *)sub_14036c520(local_98, a3, a2);
    v2 = sub_140375a70(0, *(uint128_u *)((void *)v1 + 16), *(uint128_u *)((void *)v1 + 32), *(uint128_u *)((void *)v1 + 48));
    v3 = (void *)a1 + 288;
    *(uint128_u *)v3 = v2;
    v4 = (void *)a1 + 304;
    *(uint128_u *)v4 = __clobbered_xmm1;
    v5 = (void *)a1 + 320;
    *(uint128_u *)v5 = __clobbered_xmm2;
    v6 = (void *)a1 + 336;
    *(uint128_u *)v6 = __clobbered_xmm3;
    v7 = *(uint128_u *)v3;
    *(uint128_u *)v3 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)v4 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)v5 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)v6 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    sub_1405d54c0(a1); return;
}
