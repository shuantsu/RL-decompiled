/* sub_140a8fdf0 @ 0x140a8fdf0
 * 1798 bytes, 4 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8fe4c sub_140a90500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c2088 g_1422c2088 read 4
 * interface:
 *   signature: i64@rax sub_140a8fdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8fdf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a8fdf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[388];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8fdf0_2) == 684, "");

struct s_140a8fdf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[200];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[896];
    uint32_t f0x4d4_32;
    uint32_t f0x4d8_32;
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8fdf0_0) == 1252, "");

// 0x140a8fdf0 sub_140a8fdf0 (1798 bytes)
// likely: the result (heuristic)
void *sub_140a8fdf0(struct s_140a8fdf0_0 *a1, void *a2, struct s_140a8fdf0_2 *a3, uint32_t a4)
{
    int64_t v1, v33, v44;
    float v2, v4, v5, v6, v17, v18, v19, v39, v41;
    uint128_t v3, v7, v8, v9, v10, v11, v13, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v36, v37, v38, v40, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60;
    void *v12, *v14, *v15;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_140a90500(a1, &shadow_1, a4);
    v1 = a1->f0x4e0_32;
    v2 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1));
    v3 = shadow_1_4;
    v4 = (float)(int64_t)(uint64_t)a1->f0x4dc_32 * 0.5f;
    shadow_0 = as_u32(v2);
    v5 = v4 * v2;
    v6 = 1.0f / as_f32((uint32_t)v_sitof32x4(v3));
    shadow_2 = as_u32(v5);
    shadow_1 = as_u32(v6);
    shadow_3 = as_u32((float)v1 * 0.5f * v6);
    if (a4 == 0) {
        *(uint32_u *)&local_e8[8] = a3->f0x108_32;
        *(uint32_u *)&local_e8[24] = a3->f0x118_32;
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[12] = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0;
        *(uint32_u *)&local_e8[28] = 0;
    } else {
        v7 = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)local_108 = *(uint128_u *)&g_1422b4bf0;
        v8 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)&local_108[16] = v7;
        v9 = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)local_e8 = v8;
        *(uint128_u *)&local_e8[16] = v9;
    }
    v10 = *(uint128_u *)&local_108[16];
    *(uint128_u *)a2 = *(uint128_u *)local_108;
    v11 = *(uint128_u *)local_e8;
    v12 = a2 + 16;
    *(uint128_u *)v12 = v10;
    v13 = *(uint128_u *)&local_e8[16];
    v14 = a2 + 32;
    *(uint128_u *)v14 = v11;
    v15 = a2 + 48;
    *(uint128_u *)v15 = v13;
    v16 = *(uint128_u *)((void *)a3 + 608);
    v17 = a1->f0x7c_f32 - a3->f0x2a0_f32;
    v18 = a1->f0x80_f32 - a3->f0x2a4_f32;
    v19 = a1->f0x84_f32 - a3->f0x2a8_f32;
    *(uint32_u *)&local_e8[28] = 0x3f800000;
    v20 = insert128(*(uint128_u *)&local_e8[16], as_u32(v17), 0, 32);
    v21 = *(uint128_u *)((void *)a3 + 624);
    v22 = insert128(v_shuffle32x4(v20, v20, 1, 0, 6, 7), as_u32(v18), 0, 32);
    v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), as_u32(v19), 0, 32);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v24));
    *(uint128_u *)&local_e8[16] = v24;
    v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v24));
    v27 = *(uint128_u *)((void *)a3 + 640);
    v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v24));
    v29 = *(uint128_u *)((void *)a3 + 656);
    v30 = *(uint128_u *)((void *)a1 + 160);
    v31 = *(uint128_u *)((void *)a1 + 176);
    v32 = *(uint128_u *)((void *)a1 + 192);
    v33 = a1->f0x4d4_32 + 5;
    *(uint64_u *)&local_108[4] = 0;
    *(uint64_u *)&local_108[12] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[12] = 0;
    v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v24));
    v35 = *(uint128_u *)((void *)a1 + 144);
    v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v32));
    v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v32));
    v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v32));
    v39 = as_f32(shadow_3);
    v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v31)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v32));
    v41 = ((float)v33 + *(float_u *)&g_1422c2088) * as_f32(shadow_0) + v5;
    v42 = *(uint128_u *)&local_108[16];
    v43 = *(uint128_u *)local_e8;
    v44 = a1->f0x4d8_32 + 5;
    v45 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), as_u32(v39) ^ 0x80000000, 0, 32);
    v46 = insert128(v_shuffle32x4(v43, v43, 2, 0, 5, 7), as_u32(1.0f / a1->f0x150_f32), 0, 32);
    v47 = insert128(*(uint128_u *)local_108, shadow_2, 0, 32);
    v48 = v_shuffle32x4(v45, v45, 1, 0, 6, 7);
    *(uint32_u *)&local_e8[24] = 0;
    v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    *(uint32_u *)&local_e8[28] = 0x3f800000;
    v50 = insert128(*(uint128_u *)&local_e8[16], as_u32(v41), 0, 32);
    v51 = insert128(v_shuffle32x4(v50, v50, 1, 0, 6, 7), as_u32(((float)v44 + *(float_u *)&g_1422c2088) * as_f32(shadow_1) + v39), 0, 32);
    v52 = v_shuffle32x4(v51, v51, 1, 0, 6, 7);
    v53 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v52));
    v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v52));
    v55 = *(uint128_u *)v12;
    v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v52));
    v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v52));
    v58 = *(uint128_u *)a2;
    v59 = *(uint128_u *)v14;
    v60 = *(uint128_u *)v15;
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v54), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v56)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v57));
    *(uint128_u *)v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v54), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v56)), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v57));
    *(uint128_u *)v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v54), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v56)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v57));
    *(uint128_u *)v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v54), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v56)), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v57));
    return a2;
}
