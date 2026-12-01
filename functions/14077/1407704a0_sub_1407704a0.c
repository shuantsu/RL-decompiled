/* sub_1407704a0 @ 0x1407704a0
 * 2024 bytes, 27 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140770547 sub_140382860
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: void sub_1407704a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407704a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_1407704a0_32 * */
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407704a0_0) == 628, "");

struct s_1407704a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407704a0_32) == 208, "");

struct s_1407704a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407704a0_33) == 12, "");

struct s_1407704a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[34];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407704a0_34) == 55, "");

// 0x1407704a0 sub_1407704a0 (2024 bytes)
// likely: that there is no result (heuristic)
void sub_1407704a0(struct s_1407704a0_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v12, v13, v23, v61, v62, v68, v71, v73, v77, v85, v93, v100;
    void *v3, *v21, *v24, *v40, *v42, *v63, *v64, *v69, *v70, *v76, *v84, *v92, *v99;
    struct s_1407704a0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v36, v37, v72, v74, v75, v78, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91, v94, v95,
        v96, v97, v101, v102, v103, v104;
    int32_t v11, v20, v34, v38, v67;
    uint32_t v18, v35, v39, v43, v44, v65, v66, v98;
    bool v19;
    uint128_t v41, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_1407704a0_32 *v58;
    struct s_1407704a0_34 *v59;
    uint8_t v60;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a2;
    v2 = v1 * 96;
    v3 = *(ptr_u *)(a1->f0x258_64 + 200);
    local_f0 = (uint64_t)v3;
    local_f8 = v2;
    sub_140382860(v3 + 48 + v2, &local_148, &local_168);
    v4 = (struct s_1407704a0_33 *)a7;
    v5 = as_f32(local_140);
    v6 = as_f32(local_144);
    v7 = as_f32(local_148);
    v8 = as_f32(local_160);
    v9 = as_f32(local_164);
    v10 = as_f32(local_168);
    shadow_0 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = -1048576.0f;
    v15 = -1048576.0f;
    v16 = 1048576.0f;
    v17 = 1048576.0f;
    v18 = 0;
    for (;;) {
        v19 = v4 == NULL;
        if (v19) {
            v20 = a1->f0x270_32;
        } else {
            v20 = v4->f0x8_32;
        }
        if (v11 >= v20) {
            if (v18 == 0) {
                *(uint32_u *)shadow_3 = 0;
                *(uint32_u *)a5 = 0;
                v21 = (void *)a6;
                *(uint128_u *)v21 = *(uint128_u *)&g_1422b4bf0;
                *(uint128_u *)(v21 + 16) = *(uint128_u *)&g_1422b4c00;
                *(uint128_u *)(v21 + 32) = *(uint128_u *)&g_1422b4c10;
                *(uint128_u *)(v21 + 48) = *(uint128_u *)&g_1422b4c20;
            } else {
                v22 = (float)(int32_t)shadow_2;
                v23 = local_f8 + local_f0;
                v24 = (void *)(v23 + 64);
                v25 = v22 * *(float_u *)v24;
                v26 = v17 / v25;
                v27 = v15 / v25;
                v28 = v16 / v25;
                v29 = v14 / v25;
                *(float_u *)&a7 = (float)((int32_t)f32_to_i32_nearest(v26 + v26 - 0.5f) >> 1) * v25;
                v30 = as_f32((uint32_t)a7);
                v31 = (float)((int32_t)f32_to_i32_nearest(v28 + v28 - 0.5f) >> 1) * v25;
                v32 = (float)-((int32_t)f32_to_i32_nearest(-0.5f - (v27 + v27)) >> 1) * v25 - v30;
                v33 = v32 / v25;
                v34 = -((int32_t)f32_to_i32_nearest(-0.5f - (v33 + v33)) >> 1);
                if (v34 > 3) {
                    v35 = v34 < 1024 ? v34 : 1024;
                } else {
                    v35 = 4;
                }
                v36 = (float)-((int32_t)f32_to_i32_nearest(-0.5f - (v29 + v29)) >> 1) * v25 - v31;
                *(uint32_u *)shadow_3 = v35;
                v37 = v36 / (v22 * *(float_u *)v24);
                v38 = -((int32_t)f32_to_i32_nearest(-0.5f - (v37 + v37)) >> 1);
                if (v38 < 4) {
                    v39 = 4;
                } else {
                    v39 = v38 < 1024 ? v38 : 1024;
                }
                v40 = (void *)a5;
                *(uint32_u *)&local_138[12] = 0;
                v41 = *(uint128_u *)local_138;
                *(uint32_u *)v40 = v39;
                v42 = (void *)a6;
                *(uint32_u *)&local_128[12] = 0;
                *(uint32_u *)&local_118[12] = 0;
                *(uint32_u *)&local_108[12] = 0x3f800000;
                v43 = *(uint32_u *)(v23 + 56);
                v44 = *(uint32_u *)(v23 + 60);
                v45 = insert128(v41, as_u32(v7 / v32), 0, 32);
                v46 = insert128(*(uint128_u *)local_128, as_u32(v6 / v32), 0, 32);
                v47 = insert128(v_shuffle32x4(v45, v45, 1, 0, 6, 7), as_u32(v10 / v36), 0, 32);
                v48 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), as_u32(v9 / v36), 0, 32);
                v49 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), *(uint32_u *)(v23 + 48), 0, 32);
                v50 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), *(uint32_u *)(v23 + 52), 0, 32);
                *(uint128_u *)v42 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                v51 = *(uint128_u *)local_118;
                *(uint128_u *)(v42 + 16) = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                v52 = insert128(v51, as_u32(v5 / v32), 0, 32);
                v53 = insert128(*(uint128_u *)local_108, as_u32(as_f32(as_u32(v30) ^ 0x80000000) / v32), 0, 32);
                v54 = insert128(v_shuffle32x4(v52, v52, 1, 0, 6, 7), as_u32(v8 / v36), 0, 32);
                v55 = insert128(v_shuffle32x4(v53, v53, 1, 0, 6, 7), as_u32(as_f32(as_u32(v31) ^ 0x80000000) / v36), 0, 32);
                v56 = insert128(v_shuffle32x4(v54, v54, 2, 1, 4, 7), v43, 0, 32);
                v57 = insert128(v_shuffle32x4(v55, v55, 2, 1, 4, 7), v44 ^ 0x80000000, 0, 32);
                *(uint128_u *)(v42 + 32) = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                *(uint128_u *)(v42 + 48) = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            }
            return;
        }
        v58 = (struct s_1407704a0_32 *)a1->f0x258_64;
        if (v19) {
            v59 = (struct s_1407704a0_34 *)(((uint64_t)*(uint16_u *)(v13 + a1->f0x268_64) << 6) + v58->f0x68_64);
            if (*(uint32_u *)((void *)v59 + 20) != (uint32_t)v1) {
                v11 = v11 + 1;
                v12 = v12 + 4;
                v13 = v13 + 2;
                v1 = shadow_1;
                v18 = shadow_0;
                continue;
            }
        } else {
            v59 = (struct s_1407704a0_34 *)(((int64_t)*(int32_u *)(v12 + v4->f0x0_64) << 6) + v58->f0x68_64);
        }
        v60 = v59->f0x36_8;
        if (v60 < 4) {
            if (v60 == 0) {
                v11 = v11 + 1;
                v12 = v12 + 4;
                v13 = v13 + 2;
                v1 = shadow_1;
                v18 = shadow_0;
                continue;
            }
            v61 = v59->f0x10_32;
            v62 = 0;
            v63 = (void *)v58->f0x80_64;
            v64 = (void *)v58->f0xb0_64;
        } else {
            v61 = v59->f0x10_32;
            v64 = (void *)v58->f0xb0_64;
            v63 = (void *)v58->f0x80_64;
            v10 = as_f32(local_168);
            v65 = ((uint32_t)((uint64_t)v60 - 4) >> 2) + 1;
            shadow_0 = 1;
            v66 = v65 << 2;
            v67 = v61;
            v68 = v65;
            do {
                v69 = v63 + (int64_t)v67 * 24;
                v70 = v64 + (int64_t)*(int32_u *)v69 * 12;
                v71 = *(uint64_u *)v70;
                v72 = *(float_u *)(v70 + 8);
                v73 = *(int32_u *)(v69 + 24);
                v74 = as_f32((uint32_t)(v71 >> 32)) * as_f32(local_164);
                *(uint64_u *)local_158 = v71;
                v75 = *(float_u *)local_158;
                v76 = v64 + v73 * 12;
                v77 = *(uint64_u *)v76;
                v78 = v74 + v75 * v10 + v72 * v8;
                *(uint64_u *)local_158 = v77;
                v79 = *(float_u *)(v76 + 8);
                v80 = *(float_u *)local_158;
                v81 = as_f32((uint32_t)(v71 >> 32)) * v6 + v75 * v7 + v72 * v5;
                v82 = as_f32(local_164);
                v83 = v80 * as_f32(local_168);
                v84 = v64 + (int64_t)*(int32_u *)(v69 + 48) * 12;
                v85 = *(uint64_u *)v84;
                *(uint64_u *)local_158 = v85;
                v86 = *(float_u *)local_158;
                v87 = as_f32((uint32_t)(v77 >> 32)) * v6 + v80 * v7 + v79 * v5;
                v88 = as_f32((uint32_t)(v77 >> 32)) * v82 + v83 + v79 * v8;
                v89 = *(float_u *)(v84 + 8);
                v90 = as_f32((uint32_t)(v85 >> 32)) * v82 + v86 * as_f32(local_168) + v89 * as_f32(local_160);
                v91 = as_f32((uint32_t)(v85 >> 32)) * v6 + v86 * v7 + v89 * v5;
                v10 = as_f32(local_168);
                v92 = v64 + (int64_t)*(int32_u *)(v69 + 72) * 12;
                v93 = *(uint64_u *)v92;
                v94 = *(float_u *)(v92 + 8);
                *(uint64_u *)local_158 = v93;
                v95 = *(float_u *)local_158;
                v96 = as_f32((uint32_t)(v93 >> 32)) * v82 + v95 * v10 + v94 * as_f32(local_160);
                v97 = as_f32((uint32_t)(v93 >> 32)) * v6 + v95 * v7 + v94 * v5;
                v14 = f32_max_x86(v96, f32_max_x86(v90, f32_max_x86(v88, f32_max_x86(v78, v14))));
                v16 = f32_min_x86(v96, f32_min_x86(v90, f32_min_x86(v88, f32_min_x86(v78, v16))));
                v8 = as_f32(local_160);
                v15 = f32_max_x86(v97, f32_max_x86(v91, f32_max_x86(v87, f32_max_x86(v81, v15))));
                v17 = f32_min_x86(v97, f32_min_x86(v91, f32_min_x86(v87, f32_min_x86(v81, v17))));
                v67 = v67 + 4;
                v68 = v68 - 1;
            } while (v68 != 0);
            v4 = (struct s_1407704a0_33 *)a7;
            v9 = as_f32(local_164);
            if (v66 >= v60) {
                v11 = v11 + 1;
                v12 = v12 + 4;
                v13 = v13 + 2;
                v1 = shadow_1;
                v18 = shadow_0;
                continue;
            }
            v62 = v66;
        }
        shadow_0 = 1;
        do {
            v98 = (uint32_t)v62 + 1;
            v99 = v64 + (int64_t)*(int32_u *)(v63 + (int64_t)(int32_t)(v61 + v62) * 24) * 12;
            v100 = *(uint64_u *)v99;
            v101 = *(float_u *)(v99 + 8);
            *(uint64_u *)local_158 = v100;
            v102 = *(float_u *)local_158;
            v103 = as_f32((uint32_t)(v100 >> 32)) * v6 + v102 * v7 + v101 * v5;
            v104 = as_f32((uint32_t)(v100 >> 32)) * v9 + v102 * v10 + v101 * v8;
            v15 = f32_max_x86(v103, v15);
            v17 = f32_min_x86(v103, v17);
            v14 = f32_max_x86(v104, v14);
            v16 = f32_min_x86(v104, v16);
            v62 = v98;
        } while (v98 < v60);
        v11 = v11 + 1;
        v12 = v12 + 4;
        v13 = v13 + 2;
        v1 = shadow_1;
        v18 = 1;
    }
}
