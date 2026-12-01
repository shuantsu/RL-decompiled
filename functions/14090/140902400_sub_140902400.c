/* sub_140902400 @ 0x140902400
 * 817 bytes, 4 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090242a sub_1408de020
 *   0x14090248c sub_1408da9c0
 *   0x14090249e sub_14036c520
 *   0x1409024b3 sub_14036c520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140902400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140902400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902400_0) == 112, "");

struct s_14036c520_2; /* likely: accessed elsewhere (types.h) */

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

// 0x140902400 sub_140902400 (817 bytes)
// likely: the result (heuristic)
int32_t sub_140902400(struct s_140902400_0 *a1, void *a2, struct s_1408da9c0_0 *a3, struct s_14036c520_2 *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_1408de020(a3, a1->f0x68_64);
    if ((uint32_t)v1 == -1) {
        v2 = 0;
    } else {
        sub_1408da9c0(a3, &local_c8, (uint32_t)v1);
        sub_14036c520(&local_148, (void *)a1 + 124, (void *)a1 + 112);
        sub_14036c520(&local_108, a5, a4);
        v3 = local_108;
        v4 = local_138;
        v5 = local_148;
        v6 = local_128;
        v7 = local_118;
        v8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v5)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v7));
        v9 = local_f8;
        v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v5)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v7));
        v11 = local_e8;
        v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v5)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v7));
        v13 = local_d8;
        v14 = local_b8;
        v15 = local_c8;
        v16 = local_a8;
        v17 = local_98;
        v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v5)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v7));
        *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v17));
        *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v17));
        *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v17));
        *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v17));
        v2 = 1;
    }
    return v2;
}
