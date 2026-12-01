/* sub_1408d0bd0 @ 0x1408d0bd0
 * 891 bytes, 13 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d0c24 (indirect)
 *   0x1408d0c45 (indirect)
 *   0x1408d0c66 (indirect)
 *   0x1408d0c8e (indirect)
 *   0x1408d0caa (indirect)
 *   0x1408d0ce8 (indirect)
 *   0x1408d0d0c (indirect)
 *   0x1408d0d4d (indirect)
 *   0x1408d0d77 sub_140906ef0
 *   0x1408d0dbb sub_1408da9c0
 *   0x1408d0dce sub_14036c520
 *   0x1408d0ef9 sub_1403886e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d0bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d0bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0bd0_0) == 648, "");

struct s_1408d0bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0bd0_1) == 48, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d0bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0bd0_32) == 12, "");

// 0x1408d0bd0 sub_1408d0bd0 (891 bytes)
// likely: that there is no result (heuristic)
void sub_1408d0bd0(struct s_1408d0bd0_0 *a1, struct s_1408d0bd0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v15, *v18, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v12, v14, v16, v17, v20, v21, v23;
    struct s_140906ef0_0 *v22;
    struct s_14036c520_0 *v24;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_1408d0bd0_32 *v34;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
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
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_158) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_148) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_178) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v12 = v11 != 0 ? v11 : (uint64_t)local_178;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, local_168) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    v17 = v16 != 0 ? v16 : (uint64_t)local_168;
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
                sub_1408da9c0(a1, &local_128, (uint32_t)v23);
                v24 = (struct s_14036c520_0 *)sub_14036c520(local_a8, local_148, local_158);
                v25 = local_118;
                v26 = local_128;
                v27 = local_108;
                v28 = *(uint128_u *)v24;
                v29 = *(uint128_u *)((void *)v24 + 16);
                v30 = *(uint128_u *)((void *)v24 + 32);
                v31 = *(uint128_u *)((void *)v24 + 48);
                v32 = local_f8;
                local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v25), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v32));
                local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v25), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v32));
                local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v25), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v32));
                v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v25), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v32));
                local_b8 = v33;
                *(uint32_u *)v12 = v33;
                *(uint32_u *)(v12 + 4) = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
                *(uint32_u *)(v12 + 8) = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                v34 = (struct s_1408d0bd0_32 *)sub_1403886e0(&local_e8, local_138);
                *(uint64_u *)v17 = v34->f0x0_64;
                *(uint32_u *)(v17 + 8) = v34->f0x8_32;
            }
        }
    }
    return;
}
