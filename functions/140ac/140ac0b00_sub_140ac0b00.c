/* sub_140ac0b00 @ 0x140ac0b00
 * 1440 bytes, 28 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac0b93 sub_140900e00
 *   0x140ac0c09 sub_140902400
 *   0x140ac0c42 sub_1408de020
 *   0x140ac0c8d sub_1408da9c0
 *   0x140ac0d45 sub_1408db230
 *   0x140ac0d50 sub_1408de020
 *   0x140ac0d69 sub_1408da9c0
 *   0x140ac0e4b sqrt (import)
 *   0x140ac0e73 sub_1402f0540
 *   0x140ac0f8e sub_1402f0540
 *   0x140ac0fb0 sub_1402f0540
 *   0x140ac0fb8 powf (import)
 *   0x140ac0fd1 sub_1402f0540
 *   0x140ac0fff sub_1402f0540
 *   0x140ac101f sub_1402f0540
 *   0x140ac103b sub_1402f0540
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i32@rax sub_140ac0b00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac0b00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b00_2) == 648, "");

struct class_141d31470; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x71_8, f0x74_8, f0x168_32, f0x16c_32, f0x170_32, f0x178_64, f0x180_32 */

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140900e00_16; /* likely: accessed elsewhere (types.h) */

struct s_140ac0b00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b00_32) == 12, "");

struct s_140ac0b00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b00_33) == 12, "");

struct s_140ac0b00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b00_34) == 12, "");

struct s_140ac0b00_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b00_35) == 12, "");

struct s_140ac0b00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b00_36) == 12, "");

// 0x140ac0b00 sub_140ac0b00 (1440 bytes)
// likely: the result (heuristic)
int32_t sub_140ac0b00(struct class_141d31470 *a1, uint64_t a2, struct s_140ac0b00_2 *a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v22, v23, v31, v33;
    float v4, v5, v6, v21, v27, v34, v35, v36, v38, v39, v40, v41, v46, v47, v48, v50, v51, v52, v53,
        v54, v55, v58;
    uint8_t v7, v49;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v28, v29,
        v43, v44, v56, v57;
    struct s_140900e00_0 *v30;
    struct s_140900e00_16 *v32;
    struct s_140ac0b00_32 *v37;
    double v42;
    void *v45;
    struct s_140ac0b00_35 *v59;
    struct s_140ac0b00_36 *v60;
    struct s_140ac0b00_33 *v61;
    struct s_140ac0b00_34 *v62;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a4 >= (int32_t)a1->f0x180_32) {
        return 0;
    }
    if (a1->f0x71_8 != 1) {
        v1 = (int64_t)a4 * 20;
        v2 = sub_1408de020(a3, *(uint64_u *)(a1->f0x178_64 + v1));
        if ((uint32_t)v2 == -1) {
            return 0;
        }
        v3 = a1->f0x178_64 + v1;
        v4 = *(float_u *)(v3 + 8) + a1->f0x168_f32;
        v5 = *(float_u *)(v3 + 12) + a1->f0x16c_f32;
        v6 = *(float_u *)(v3 + 16) + a1->f0x170_f32;
        sub_1408da9c0(a3, &local_e8, (uint32_t)v2);
        v7 = a1->f0x74_8 & 2;
        v8 = local_e8;
        v9 = local_c8;
        *(uint32_u *)&local_f8[12] = 0x3f800000;
        v10 = insert128(*(uint128_u *)local_f8, as_u32(v4), 0, 32);
        v11 = local_d8;
        v12 = insert128(v_shuffle32x4(v10, v10, 1, 0, 6, 7), as_u32(v5), 0, 32);
        v13 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), as_u32(v6), 0, 32);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        *(uint128_u *)local_f8 = v14;
        v15 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        v16 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v17 = v_shuffle32x4(v14, v14, 0, 0, 4, 4);
        v18 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v11, v18), v_fmul32x4(v8, v17)), v_fmul32x4(v9, v16)), v_fmul32x4(local_b8, v15));
        v20 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
        v21 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6));
        if (v7 != 0) {
            v22 = sub_1408de020(a3, *(uint64_u *)sub_1408db230(a3, shadow_0, *(uint64_u *)(a1->f0x178_64 + v1)));
            if ((uint32_t)v22 != -1) {
                v23 = sub_1408da9c0(a3, local_128, (uint32_t)v22);
                v24 = *(uint128_u *)v23;
                local_e8 = v24;
                v25 = *(uint128_u *)(v23 + 16);
                local_d8 = v25;
                v26 = *(uint128_u *)(v23 + 32);
                local_c8 = v26;
                v27 = as_f32(a7);
                v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v25, v18), v_fmul32x4(v24, v17)), v_fmul32x4(v26, v16)), v_fmul32x4(*(uint128_u *)(v23 + 48), v15));
                v29 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
                v19 = insert128(v28, as_u32((as_f32((uint32_t)v28) - as_f32((uint32_t)v19)) * v27 + as_f32((uint32_t)v19)), 0, 32);
                v20 = insert128(v29, as_u32((as_f32((uint32_t)v29) - as_f32((uint32_t)v20)) * v27 + as_f32((uint32_t)v20)), 0, 32);
                v21 = (as_f32((uint32_t)v_shuffle32x4(v28, v28, 2, 2, 6, 6)) - v21) * v27 + v21;
            }
        }
    } else {
        v30 = (struct s_140900e00_0 *)a3->f0x280_64;
        if (v30 == NULL) {
            return 0;
        }
        v31 = (int64_t)a4 * 20;
        v32 = (struct s_140900e00_16 *)sub_140900e00(v30, *(uint64_u *)(a1->f0x178_64 + v31));
        if (v32 == NULL) {
            return 0;
        }
        v33 = a1->f0x178_64 + v31;
        v34 = a1->f0x170_f32 + *(float_u *)(v33 + 16);
        v35 = a1->f0x16c_f32 + *(float_u *)(v33 + 12);
        v36 = a1->f0x168_f32 + *(float_u *)(v33 + 8);
        local_148 = 0;
        local_140 = 0;
        local_138 = as_u32(v36);
        local_134 = as_u32(v35);
        local_130 = as_u32(v34);
        if ((uint32_t)sub_140902400(v32, local_128, a3, &local_138, &local_148) == 0) {
            return 0;
        }
        v19 = *(uint32_u *)local_f8;
        v20 = *(uint32_u *)&local_f8[4];
        v21 = *(float_u *)&local_f8[8];
    }
    v37 = (struct s_140ac0b00_32 *)a5;
    v38 = as_f32((uint32_t)v19) - v37->f0x0_f32;
    v39 = as_f32((uint32_t)v20) - v37->f0x4_f32;
    v40 = v21 - v37->f0x8_f32;
    v41 = v39 * v39 + v38 * v38 + v40 * v40;
    v42 = (double)v41;
    if (0.0 > v42) {
        v43 = sqrt(v42) /* likely */;
    } else {
        v43 = v_fsqrt64x2((uint128_t)as_u64(v42));
    }
    v44 = a6;
    v45 = (void *)a1 + 160;
    v46 = (float)as_f64((uint64_t)v43);
    if (!(v46 > as_f32((uint32_t)sub_1402f0540(v45, v44, 0, 0)))) {
        if (!(v41 > 1e-8f)) {
            v47 = 1.0f;
        } else {
            v48 = 1.0f / f32_sqrt(v41);
            v47 = 1.0f;
            v38 = v48 * v38;
            v40 = v48 * v40;
            v39 = v48 * v39;
        }
        v49 = a1->f0x70_8;
        if (v49 == 0) {
            v50 = as_f32((uint32_t)sub_1402f0540((void *)a1 + 200, v44, 0, 0));
            v51 = v38 * v50 + 0.0f;
            v52 = v39 * v50 + 0.0f;
            v53 = v40 * v50 + 0.0f;
        } else if (v49 == 1) {
            v54 = v47 - v46 / as_f32((uint32_t)sub_1402f0540(v45, v44, 0, 0));
            v55 = as_f32((uint32_t)sub_1402f0540((void *)a1 + 200, v44, 0, 0)) * v54;
            v51 = v38 * v55 + 0.0f;
            v52 = v39 * v55 + 0.0f;
            v53 = v40 * v55 + 0.0f;
        } else if (v49 != 2) {
            v51 = 0.0f;
            v52 = 0.0f;
            v53 = 0.0f;
        } else {
            v56 = insert128(0x38d1b717, as_u32(f32_max_x86(0.0001f, as_f32((uint32_t)sub_1402f0540((void *)a1 + 120, v44, 0, 0)))), 0, 32);
            sub_1402f0540(v45, v44, 0, 0);
            v57 = powf(__noarg, v56) /* likely */;
            v58 = as_f32((uint32_t)sub_1402f0540((void *)a1 + 200, v44, 0, 0)) * (1.0f - v46 / as_f32((uint32_t)v57));
            v51 = v38 * v58 + 0.0f;
            v52 = v39 * v58 + 0.0f;
            v53 = v40 * v58 + 0.0f;
        }
        v59 = (struct s_140ac0b00_35 *)a8;
        v60 = (struct s_140ac0b00_36 *)a9;
        v59->f0x0_f32 = v51;
        v59->f0x4_f32 = v52;
        v59->f0x8_f32 = v53;
        v60->f0x0_64 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v60->f0x8_f32 = v21;
        return 1;
    }
    v61 = (struct s_140ac0b00_33 *)a8;
    v61->f0x0_64 = *(uint64_u *)&g_1423e7980;
    v61->f0x8_32 = *(uint32_u *)&g_1423e7988;
    v62 = (struct s_140ac0b00_34 *)a9;
    v62->f0x0_64 = *(uint64_u *)&g_1423e7980;
    v62->f0x8_32 = *(uint32_u *)&g_1423e7988;
    return 0;
}
