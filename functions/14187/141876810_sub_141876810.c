/* sub_141876810 @ 0x141876810
 * 1780 bytes, 9 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187683e sub_141874d50
 *   0x14187684a sub_141874dd0
 *   0x141876bc1 sub_1417ead80
 *   0x141876bf8 sub_1417ead80
 *   0x141876c29 (indirect)
 *   0x141876c3d (indirect)
 *   0x141876cb1 sub_1418f6f20
 *   0x141876d51 sub_1409c5b10
 *   0x141876db1 sub_1418f6dc0
 *   0x141876de4 sub_1418771f0
 *   0x141876e23 sub_1418777c0
 *   0x141876e2f sub_141877330
 *   0x141876ef2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141876810(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141876810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* struct s_141877330_0 * */
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876810_0) == 152, "");

struct s_141876810_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876810_32) == 12, "");

struct s_141876810_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876810_33) == 12, "");

struct s_1418f6f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f6dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418771f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141877330_0; /* likely: accessed elsewhere (types.h) */

// 0x141876810 sub_141876810 (1780 bytes)
// likely: the result (heuristic)
uint64_t sub_141876810(struct s_141876810_0 *a1)
{
    int64_t v1, v60;
    uint32_t v2, v12, v18, v33, v35, v36, v41, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v58,
        v59;
    float v3, v4, v5, v8, v10, v11, v16, v17, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31,
        v39;
    uint64_t v6, v57;
    void *v7, *v9, *v13, *v14, *v15, *v25, *v37, *v42, *v51;
    struct s_141876810_32 *v32;
    struct s_141876810_33 *v34;
    uint128_t v38, v40;
    uint16_t v43;
    uint8_t v55;
    struct s_1418771f0_0 *v56;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_240;
    uint128_t local_238;
    uint8_t local_21c[4];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[12];
    uint8_t local_1fc[12];
    uint8_t local_1f0[152];
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0;
    uint8_t local_cf;
    uint8_t local_ce;

    sub_141874d50(a1, &local_2b8);
    sub_141874dd0(a1, &local_298);
    v1 = a1->f0x90_64 - a1->f0x88_64;
    if ((uint32_t)(v1 / 56) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x4924924924924925) >> 4) >> 63;
    }
    v2 = 0;
    do {
        v3 = as_f32(local_2a8);
        v4 = as_f32(local_2ac);
        v5 = as_f32(local_2a4);
        local_d0 = 1;
        v6 = (uint64_t)v2 * 56 + a1->f0x88_64;
        v7 = (void *)(v6 + 20);
        v8 = *(float_u *)v7;
        v9 = (void *)(v6 + 16);
        v10 = v8 - as_f32(local_2b4);
        v11 = *(float_u *)v9 - as_f32(local_2b8);
        v12 = *(uint32_u *)(v6 + 44);
        v13 = *(ptr_u *)v6;
        v14 = *(ptr_u *)(v6 + 8);
        local_148 = *(uint32_u *)v9;
        v15 = (void *)(v6 + 24);
        v16 = *(float_u *)v15;
        local_dc = v12;
        v17 = v16 - as_f32(local_2b0);
        v18 = *(uint32_u *)(v6 + 48);
        local_140 = as_u32(v16);
        local_158 = (uint64_t)v13;
        local_144 = as_u32(v8);
        local_150 = (uint64_t)v14;
        local_d8 = v18;
        v19 = v3 * v10 + v4 * v11 + v5 * v17;
        v20 = as_f32(local_2a0);
        v21 = v20 * v20 - 0.5f;
        local_13c = as_u32((v11 * v21 - v20 * (v3 * v17 - v5 * v10) + v4 * v19) * 2.0f);
        v22 = *(float_u *)v9 - as_f32(local_298);
        local_138 = as_u32((v10 * v21 - v20 * (v5 * v11 - v4 * v17) + v3 * v19) * 2.0f);
        v23 = *(float_u *)v7 - as_f32(local_294);
        local_134 = as_u32((v17 * v21 - v20 * (v4 * v10 - v3 * v11) + v5 * v19) * 2.0f);
        v24 = as_f32(local_288);
        v25 = (void *)(v6 + 28);
        v26 = as_f32(local_28c);
        v27 = as_f32(local_284);
        v28 = *(float_u *)v15 - as_f32(local_290);
        v29 = v24 * v23 + v26 * v22 + v27 * v28;
        v30 = as_f32(local_280);
        v31 = v30 * v30 - 0.5f;
        local_130 = as_u32((v22 * v31 - v30 * (v24 * v28 - v27 * v23) + v26 * v29) * 2.0f);
        local_12c = as_u32((v23 * v31 - v30 * (v27 * v22 - v26 * v28) + v24 * v29) * 2.0f);
        local_128 = as_u32((v28 * v31 - v30 * (v26 * v23 - v24 * v22) + v27 * v29) * 2.0f);
        v32 = (struct s_141876810_32 *)sub_1417ead80(&local_2ac, local_208, v25);
        v33 = v32->f0x4_32;
        local_124 = v32->f0x0_32;
        local_11c = v32->f0x8_32;
        local_120 = v33;
        v34 = (struct s_141876810_33 *)sub_1417ead80(&local_28c, local_1fc, v25);
        v35 = v34->f0x4_32;
        local_118 = v34->f0x0_32;
        v36 = v34->f0x8_32;
        v37 = *(ptr_u *)v13;
        local_114 = v35;
        local_110 = v36;
        v38 = VTCALL(v37, 23)(v13, local_1fc, v25) /* likely */;
        v39 = as_f32((uint32_t)v38) + *(float_u *)(v6 + 40);
        v40 = VCALL(v14, 23)(v14) /* likely */;
        local_210 = (uint64_t)v14;
        local_218 = (uint64_t)v13;
        v41 = ((uint32_t)*(uint16_u *)(v6 + 54) << 16) | *(uint16_u *)(v6 + 52);
        local_108 = 0;
        v42 = (void *)a1->f0x38_64;
        local_10c = as_u32(as_f32((uint32_t)v40) + v39);
        sub_1418f6f20(*(uint64_u *)(v42 == NULL ? 384 : (uint64_t)v42 + 376), &local_218, v41, v25, &local_238, &local_2d8, &local_2c8);
        v43 = *(uint32_u *)local_21c;
        *(uint128_u *)local_f0 = local_238;
        if (((uint8_t)v43 & 0x10) != 0) {
            *(uint64_u *)local_f0 = 0;
            *(uint64_u *)&local_f0[8] = 0;
        }
        v44 = *(uint32_u *)(v6 + 32);
        local_268 = *(uint32_u *)v25;
        local_260 = *(uint32_u *)(v6 + 36);
        v45 = local_2d4;
        local_264 = v44;
        v46 = local_2d8;
        local_258 = v45;
        v47 = local_2c8;
        local_25c = v46;
        v48 = local_2d0;
        local_250 = v47;
        v49 = local_2c0;
        local_254 = v48;
        v50 = local_2c4;
        local_248 = v49;
        local_24c = v50;
        local_ce = (uint8_t)(v43 >> 5) & 1;
        sub_1409c5b10(&local_268, &local_278);
        v51 = (void *)a1->f0x38_64;
        v52 = local_278;
        local_f4 = local_26c;
        v53 = local_274;
        local_100 = v52 ^ 0x80000000;
        v54 = local_270;
        local_fc = v53 ^ 0x80000000;
        local_f8 = v54 ^ 0x80000000;
        sub_1418f6dc0(*(uint64_u *)(v51 == NULL ? 384 : (uint64_t)v51 + 376), v41, &local_240);
        v55 = *(uint8_t *)local_21c & 1;
        local_e0 = local_240;
        local_cf = v55;
        local_d4 = 0;
        v56 = (struct s_1418771f0_0 *)sub_1418771f0(local_1f0, &local_158);
        v57 = a1->f0x78_64;
        if (a1->f0x80_64 <= v57) {
            v58 = (((int64_t)(v57 - a1->f0x70_64) / 144) << 1) + 2;
            sub_1418777c0((void *)a1 + 112, v58);
        }
        sub_141877330(a1->f0x78_64, v56);
        a1->f0x78_64 = a1->f0x78_64 + 144;
        v59 = v2 + 1;
        v60 = a1->f0x90_64 - a1->f0x88_64;
        v2 = v59;
    } while (v2 < (uint32_t)(v60 / 56));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v60, 0x4924924924924925) >> 4) >> 63;
}
