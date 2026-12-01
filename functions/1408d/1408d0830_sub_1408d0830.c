/* sub_1408d0830 @ 0x1408d0830
 * 928 bytes, 13 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d0874 (indirect)
 *   0x1408d0895 (indirect)
 *   0x1408d08b6 (indirect)
 *   0x1408d08de (indirect)
 *   0x1408d08fa (indirect)
 *   0x1408d0938 (indirect)
 *   0x1408d095c (indirect)
 *   0x1408d099d (indirect)
 *   0x1408d09c8 sub_140906ef0
 *   0x1408d0a18 sub_1408da9c0
 *   0x1408d0a2f sub_14036c520
 *   0x1408d0a55 sub_140385720
 *   0x1408d0b7e sub_1403886e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d0830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d0830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0830_1) == 48, "");

struct s_1408d0830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0830_0) == 648, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d0830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0830_32) == 12, "");

// 0x1408d0830 sub_1408d0830 (928 bytes)
// likely: that there is no result (heuristic)
void sub_1408d0830(struct s_1408d0830_0 *a1, struct s_1408d0830_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v15, *v18, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v12, v14, v16, v17, v20, v21, v23, v29;
    struct s_140906ef0_0 *v22;
    struct s_14036c520_0 *v24;
    uint128_t v25, v26, v27, v28, v30, v31, v32, v33, v34;
    struct s_1408d0830_32 *v35;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_168) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_158) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_188) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v12 = v11 != 0 ? v11 : (uint64_t)local_188;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, local_178) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    v17 = v16 != 0 ? v16 : (uint64_t)local_178;
    v18 = (void *)a2->f0x28_64;
    v19 = v18 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
    }
    v21 = shadow_1;
    if (v21 != 0) {
        v22 = (struct s_140906ef0_0 *)a1->f0x280_64;
        if (v22 != NULL) {
            v23 = sub_140906ef0(v22, v21);
            if ((uint32_t)v23 != -1) {
                sub_1408da9c0(a1, local_f8, (uint32_t)v23);
                v24 = (struct s_14036c520_0 *)sub_14036c520(local_b8, local_158, local_168);
                v25 = *(uint128_u *)v24;
                v26 = *(uint128_u *)((void *)v24 + 16);
                v27 = *(uint128_u *)((void *)v24 + 32);
                v28 = *(uint128_u *)((void *)v24 + 48);
                v29 = sub_140385720(local_f8, local_b8);
                v30 = *(uint128_u *)(v29 + 16);
                v31 = *(uint128_u *)v29;
                v32 = *(uint128_u *)(v29 + 32);
                v33 = *(uint128_u *)(v29 + 48);
                local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v33));
                local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v33));
                local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v33));
                v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v30), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v33));
                local_108 = v34;
                *(uint32_u *)v12 = v34;
                *(uint32_u *)(v12 + 4) = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                *(uint32_u *)(v12 + 8) = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                v35 = (struct s_1408d0830_32 *)sub_1403886e0(&local_138, local_148);
                *(uint64_u *)v17 = v35->f0x0_64;
                *(uint32_u *)(v17 + 8) = v35->f0x8_32;
            }
        }
    }
    return;
}
