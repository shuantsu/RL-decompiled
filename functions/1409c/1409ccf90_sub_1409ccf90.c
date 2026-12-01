/* sub_1409ccf90 @ 0x1409ccf90
 * 2102 bytes, 4 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cd04c sub_14036c520
 *   0x1409cd67d sub_1403a3420
 *   0x1409cd694 sub_1409cae00
 *   0x1409cd6a8 sub_1402d2e70
 *   0x1409cd744 sub_1409cfa50
 *   0x1409cd750 sub_1409df0f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_1409ccf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409cfa50_1; /* likely: accessed elsewhere (types.h) */

struct s_1409ccf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* struct s_1409ccf90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ccf90_0) == 160, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_1409ccf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ccf90_32) == 76, "");

// 0x1409ccf90 sub_1409ccf90 (2102 bytes)
// likely: that there is no result (heuristic)
void sub_1409ccf90(struct s_1409ccf90_0 *a1, struct s_1409cfa50_1 *a2, struct s_14036c520_1 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v43, v45, v46,
        v47, v48, v49, v50, v51, v52;
    uint32_t v24, v25;
    struct s_1409ccf90_32 *v37;
    uint64_t v38;
    void *v39, *v44;
    uint32_t local_168;
    uint32_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint32_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 != NULL) {
        shadow_3 = as_u32(a4);
        v1 = a4 * as_f32(a10);
        v2 = as_f32(a5) * as_f32(a11);
        local_168 = as_u32(a1->f0x68_f32 + a1->f0x78_f32);
        local_158 = as_u32(a1->f0x6c_f32 + a1->f0x7c_f32);
        sub_14036c520(&local_e8, a3, &g_1423e7980);
        v3 = local_d8;
        v4 = local_e8;
        v5 = local_c8;
        v6 = local_b8;
        *(uint32_u *)&local_118[8] = 0x80000000;
        v7 = v_fmul32x4(0, v5);
        *(uint32_u *)&local_118[12] = 0x3f800000;
        v8 = v_fmul32x4(0, v3);
        v9 = v_fmul32x4(0, v6);
        v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v8, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4)), v7), v9);
        v11 = v_fmul32x4(0, v4);
        v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), v11), v7), v9);
        v13 = insert128(*(uint128_u *)local_118, as_u32(v1) ^ 0x80000000, 0, 32);
        v14 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), as_u32(v2) ^ 0x80000000, 0, 32);
        v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v8, v11), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5)), v9);
        v16 = v_shuffle32x4(v14, v14, 1, 0, 6, 7);
        *(uint128_u *)local_118 = v16;
        *(uint32_u *)&local_118[8] = 0;
        *(uint32_u *)&local_118[12] = 0x3f800000;
        v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v3), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v5)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v6));
        v18 = insert128(*(uint128_u *)local_118, as_u32(v1), 0, 32);
        v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(v2), 0, 32);
        v20 = v_shuffle32x4(v19, v19, 1, 0, 6, 7);
        *(uint128_u *)local_118 = v20;
        v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v20));
        v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v20));
        v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v20));
        v24 = local_168;
        v25 = local_158;
        *(uint32_u *)&local_118[8] = 0x80000000;
        *(uint32_u *)&local_118[12] = 0x3f800000;
        v26 = insert128(*(uint128_u *)local_118, v24 ^ 0x80000000, 0, 32);
        v27 = v_fmul32x4(0, v22);
        v28 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), v25 ^ 0x80000000, 0, 32);
        v29 = v_shuffle32x4(v28, v28, 1, 0, 6, 7);
        *(uint128_u *)local_118 = v29;
        v30 = v_fmul32x4(0, v23);
        v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v20));
        v32 = v_fmul32x4(0, v31);
        v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v27, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21)), v30), v32);
        v34 = v_fmul32x4(0, v21);
        v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), v34), v30), v32);
        v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v27, v34), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23)), v32);
        v37 = (struct s_1409ccf90_32 *)a1->f0x98_64;
        *(uint32_u *)&local_118[8] = 0;
        v38 = (int32_t)v37->f0x48_32;
        v39 = (void *)v37->f0x40_64;
        *(uint32_u *)&local_118[12] = 0x3f800000;
        v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v22), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v23)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v31));
        v41 = insert128(*(uint128_u *)local_118, v24, 0, 32);
        v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), v25, 0, 32);
        v43 = v_shuffle32x4(v42, v42, 1, 0, 6, 7);
        *(uint128_u *)local_118 = v43;
        v44 = v39 + v38 * 80;
        v45 = *(uint128_u *)(v44 - 64);
        v46 = *(uint128_u *)(v44 - 80);
        v47 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v43));
        v48 = *(uint128_u *)(v44 - 48);
        v49 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v43));
        v50 = *(uint128_u *)(v44 - 32);
        v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v43));
        v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v43));
        local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v48)), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v50));
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v48)), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v50));
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v48)), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v50));
        *(uint128_u *)local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v48)), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v50));
        local_108 = (uint32_t)sub_1403a3420(&local_148, 64, 0);
        sub_1409cae00((void *)v37 + 64, &local_148);
        sub_1402d2e70(local_f8, (void *)a1 + 136);
        sub_1409cfa50(a1, a2, a1->f0x68_f32 + a1->f0x78_f32, a1->f0x6c_f32 + a1->f0x7c_f32, a1->f0x80_32, shadow_3, a5, a6, a7, a8, a9, local_f8, 2);
        sub_1409df0f0(a1->f0x98_64);
    }
    return;
}
