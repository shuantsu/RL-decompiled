/* sub_140990170 @ 0x140990170
 * 2683 bytes, 52 blocks, 607 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409901eb sub_140324960
 *   0x140990201 sub_140324960
 *   0x1409902ad sinf (import)
 *   0x1409902be cosf (import)
 *   0x1409903e8 sub_140417690
 *   0x14099067b sub_14083a7e0
 *   0x140990717 sub_14083a7e0
 *   0x14099072b sub_14083a7e0
 *   0x14099083e sub_14083a7e0
 *   0x140990a2e sub_140417690
 *   0x140990ad0 sub_140a08990
 *   0x140990ae9 sub_140a12c30
 *   0x140990b1e sub_140a129f0
 *   0x140990b31 sub_140a129f0
 *   0x140990b78 sub_140a194c0
 *   0x140990b80 sub_140324820
 *   0x140990b89 sub_140324820
 *   0x140990b93 sub_140a0a320
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 22 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|arg|indexed 4
 *   0x1423c5880 g_1423c5880 read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140990170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140990170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140990170_0) == 72, "");

struct s_140990170_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140990170_32) == 20, "");

struct s_140990170_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140990170_33) == 12, "");

struct s_140990170_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140990170_34) == 12, "");

struct s_140417690_0; /* likely: accessed elsewhere (types.h) */

// 0x140990170 sub_140990170 (2683 bytes)
// likely: that there is no result (heuristic)
void sub_140990170(struct s_140990170_0 *a1, void *a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v22, v42, v43, v90, v92, v93;
    struct s_140990170_32 *v4;
    uint128_t v5, v10;
    bool v6;
    double v7;
    float v8, v11, v12, v17, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v86;
    uint32_t v9, v21, v91, v94;
    int32_t v13, v15, v18, v25, v74, v76, v78, v80, v82, v84, v87, v95;
    uint8_t v14, v16, v75, v77, v79, v81, v83, v85;
    void *v19, *v20, *v23, *v55, *v88, *v89;
    struct s_140990170_33 *v54;
    struct s_140990170_34 *v56;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[8];
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint64_t local_138;
    uint8_t local_130[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[12];
    uint8_t local_ec[20];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = sub_140324960(5440, 8) /* likely */;
    local_100 = v1;
    v2 = sub_140324960(320, 8) /* likely */;
    local_138 = v2;
    *(double_u *)local_180 = (double)a4;
    v3 = 0;
    v4 = (struct s_140990170_32 *)(v2 + 8);
    do {
        v5 = v_fconvert32to64x2((uint64_t)a1->f0x44_32);
        v6 = (uint32_t)v3 > 4;
        if (v6) {
            v7 = -0.5;
        } else {
            v7 = 0.5;
        }
        v8 = a4 * a1->f0x40_f32;
        v9 = v6 ? (uint32_t)(v3 - 1) : (uint32_t)v3;
        v10 = v_sitof32x4((uint128_t)v9);
        v11 = as_f32((uint32_t)sinf(v9, __noarg, 0.125f, 3.1415927f) /* likely */) * v8;
        v12 = as_f32((uint32_t)cosf(insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.125f * 3.1415927f), 0, 32)) /* likely */) * v8;
        *(uint32_u *)((void *)v4 - 8) = 0;
        *(float_u *)((void *)v4 - 4) = v11 + 0.0f;
        v4->f0x0_f32 = (float)(v7 * *(double_u *)local_180 * as_f64((uint64_t)v5)) + v12;
        v4->f0xc_8 = 255;
        v4->f0xf_8 = 128;
        v4->f0xd_8 = 127;
        v4->f0xe_8 = 127;
        v4->f0x10_8 = 127;
        v13 = f32_to_i32_trunc(v11 * 127.5f + 127.5f);
        if (v13 > -1) {
            v14 = v13 < 255 ? v13 : 255;
        } else {
            v14 = 0;
        }
        v4->f0x11_8 = v14;
        v15 = f32_to_i32_trunc(v12 * 127.5f + 127.5f);
        if (v15 > -1) {
            v16 = v15 < 255 ? v15 : 255;
        } else {
            v16 = 0;
        }
        v4->f0x12_8 = v16;
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        local_168 = 0;
        local_164 = as_u32(v12) ^ 0x80000000;
        local_160 = as_u32(v11);
        *(uint64_u *)local_15c = 0;
        local_154 = as_u32(v11);
        local_150 = as_u32(v12);
        local_14c = 0;
        local_148 = u128(0x3f80000000000000, 0x0);
        if (!(0.0f > as_f32((uint32_t)sub_140417690(local_178)))) {
            v17 = 1.0f;
        } else {
            v17 = -1.0f;
        }
        v4->f0x13_8 = 0.0f > v17 ? (uint32_t)0 : 255;
        v4->f0x4_32 = 0;
        v4->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v3)) / 9.0f;
        v18 = (uint32_t)v3 + 1;
        v3 = (uint32_t)v18;
        v4 = (void *)v4 + 32;
    } while (v18 < 10);
    local_19c = 0;
    v19 = (void *)local_138;
    v20 = v19 + 24;
    local_108 = (uint64_t)v20;
    v21 = 0;
    v22 = (uint64_t)v19 - v1 - 17;
    v23 = (void *)(v1 + 21);
    do {
        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21)) * 0.0625f;
        v25 = f32_to_i32_trunc(v24 * 65535.0f);
        v26 = *(float_u *)g_1423c1880;
        local_1a4 = as_u32(v26);
        v27 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)v25 >> 2) & 0x3fff) << 2));
        v28 = *(float_u *)&g_1423c5880;
        v29 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v25 + 16384) >> 2) & 0x3fff) << 2));
        v30 = v29 * v28;
        local_1c8 = as_u32(v30);
        v31 = v27 * v28;
        local_1c4 = as_u32(v31);
        v32 = v26 * v26;
        v33 = v32 * v29 - v31;
        local_1bc = as_u32(v33);
        v34 = v32 * v27 + v30;
        v35 = v28 * v26;
        v36 = as_f32(as_u32(v35 * v29 + v27 * v26) ^ 0x80000000);
        local_1a8 = as_u32(v36);
        v37 = v29 * v26 - v35 * v27;
        local_1a0 = as_u32(v37);
        v38 = *(float_u *)&g_1423e7980;
        *(float_u *)local_180 = v38;
        v39 = *(float_u *)&g_1423e7984;
        local_198 = as_u32(v39);
        v40 = *(float_u *)&g_1423e7988;
        local_194 = as_u32(v40);
        local_1c0 = as_u32(v28 * v28);
        v41 = as_f32(as_u32(v26) ^ 0x80000000) * v28;
        local_1b8 = as_u32(v41);
        local_1b4 = as_u32(v38 * 0.0f);
        local_1b0 = as_u32(v39 * 0.0f);
        local_1ac = as_u32(v40 * 0.0f);
        v42 = 10;
        do {
            v43 = v22 + (uint64_t)v23;
            v44 = *(float_u *)(v43 + 4);
            v45 = *(float_u *)v43;
            v46 = *(float_u *)(v43 - 4);
            v47 = v26 * v46 + v41 * v45 + as_f32(local_1c0) * v44 + as_f32(local_194);
            *(float_u *)(v23 - 21) = v45 * v33 + as_f32(local_1c8) * v46 + v44 * v36 + v38;
            *(float_u *)(v23 - 17) = v45 * v34 + as_f32(local_1c4) * v46 + v44 * v37 + as_f32(local_198);
            *(float_u *)(v23 - 13) = v47;
            sub_14083a7e0(v20, &local_120);
            v48 = as_f32(local_11c);
            v49 = as_f32(local_120);
            v50 = as_f32(local_118);
            v51 = v48 * as_f32(local_1bc) + v49 * as_f32(local_1c8) + v50 * v36 + as_f32(local_1b4);
            v52 = v48 * v34 + v49 * as_f32(local_1c4) + v50 * v37 + as_f32(local_1b0);
            v53 = v48 * as_f32(local_1b8) + v49 * as_f32(local_1a4) + v50 * as_f32(local_1c0) + as_f32(local_1ac);
            v54 = (struct s_140990170_33 *)sub_14083a7e0(v23 + 20 + v22, local_f8);
            v55 = (void *)(v43 + 16);
            v56 = (struct s_140990170_34 *)sub_14083a7e0(v55, local_ec);
            v57 = v56->f0x0_f32;
            v58 = v54->f0x4_f32;
            v59 = v56->f0x4_f32;
            v60 = v54->f0x0_f32;
            v61 = v56->f0x8_f32;
            v62 = v54->f0x8_f32;
            v63 = (float)(int32_t)(uint32_t)*(uint8_t *)(v43 + 23) / 127.5f - 1.0f;
            v64 = (v61 * v58 - v62 * v59) * v63;
            v65 = (v62 * v57 - v61 * v60) * v63;
            v66 = (v60 * v59 - v58 * v57) * v63;
            local_18c = as_u32(v65 * as_f32(local_1bc) + as_f32(local_1c8) * v64 + v66 * as_f32(local_1a8) + as_f32(local_1b4));
            local_188 = as_u32(v65 * v34 + as_f32(local_1c4) * v64 + v66 * as_f32(local_1a0) + as_f32(local_1b0));
            v67 = as_f32(local_1a4);
            local_184 = as_u32(as_f32(local_1b8) * v65 + v67 * v64 + as_f32(local_1c0) * v66 + as_f32(local_1ac));
            sub_14083a7e0(v55, &local_114);
            v68 = as_f32(local_114);
            v69 = as_f32(local_110);
            v70 = as_f32(local_10c);
            local_190 = as_u32(as_f32(local_1c8) * v68 + as_f32(local_1bc) * v69 + as_f32(local_1a8) * v70 + as_f32(local_1b4));
            v37 = as_f32(local_1a0);
            v71 = as_f32(local_1c4) * v68 + v34 * v69 + v37 * v70 + as_f32(local_1b0);
            v72 = as_f32(local_1b8) * v69 + v67 * v68 + as_f32(local_1c0) * v70 + as_f32(local_1ac);
            v73 = as_f32(local_190);
            v74 = f32_to_i32_trunc(v73 * 127.5f + 127.5f);
            if (v74 > -1) {
                v75 = v74 < 255 ? v74 : 255;
            } else {
                v75 = 0;
            }
            *(uint8_t *)(v23 - 1) = v75;
            v76 = f32_to_i32_trunc(v71 * 127.5f + 127.5f);
            if (v76 > -1) {
                v77 = v76 < 255 ? v76 : 255;
            } else {
                v77 = 0;
            }
            *(uint8_t *)v23 = v77;
            v78 = f32_to_i32_trunc(v72 * 127.5f + 127.5f);
            if (v78 > -1) {
                v79 = v78 < 255 ? v78 : 255;
            } else {
                v79 = 0;
            }
            *(uint8_t *)(v23 + 1) = v79;
            *(uint8_t *)(v23 + 2) = 128;
            v80 = f32_to_i32_trunc(v51 * 127.5f + 127.5f);
            if (v80 > -1) {
                v81 = v80 < 255 ? v80 : 255;
            } else {
                v81 = 0;
            }
            *(uint8_t *)(v23 + 3) = v81;
            v82 = f32_to_i32_trunc(v52 * 127.5f + 127.5f);
            if (v82 > -1) {
                v83 = v82 < 255 ? v82 : 255;
            } else {
                v83 = 0;
            }
            *(uint8_t *)(v23 + 4) = v83;
            v84 = f32_to_i32_trunc(v53 * 127.5f + 127.5f);
            if (v84 > -1) {
                v85 = v84 < 255 ? v84 : 255;
            } else {
                v85 = 0;
            }
            *(uint8_t *)(v23 + 5) = v85;
            *(float_u *)local_178 = v73;
            *(float_u *)&local_178[4] = v71;
            *(float_u *)&local_178[8] = v72;
            *(uint32_u *)&local_178[12] = 0;
            local_168 = local_18c;
            local_164 = local_188;
            local_160 = local_184;
            *(uint32_u *)local_15c = 0;
            *(float_u *)&local_15c[4] = v51;
            local_154 = as_u32(v52);
            local_150 = as_u32(v53);
            local_14c = 0;
            local_148 = u128(0x3f80000000000000, 0x0);
            if (!(0.0f > as_f32((uint32_t)sub_140417690(local_178)))) {
                v86 = 1.0f;
            } else {
                v86 = -1.0f;
            }
            *(uint8_t *)(v23 + 6) = 0.0f > v86 ? (uint32_t)0 : 255;
            *(float_u *)(v23 - 9) = v24;
            *(uint32_u *)(v23 - 5) = *(uint32_u *)(v43 + 12);
            v23 = v23 + 32;
            v33 = as_f32(local_1bc);
            v36 = as_f32(local_1a8);
            v38 = *(float_u *)local_180;
            v26 = as_f32(local_1a4);
            v41 = as_f32(local_1b8);
            v20 = v20 + 32;
            v42 = v42 - 1;
        } while (v42 != 0);
        v87 = local_19c + 1;
        local_19c = v87;
        v21 = v87;
        v20 = (void *)local_108;
        v22 = v22 - 320;
    } while ((int32_t)v21 < 17);
    sub_140a08990(local_130);
    v88 = (void *)local_100;
    v89 = v88;
    v90 = 170;
    do {
        sub_140a12c30(local_130, v89);
        v89 = v89 + 32;
        v90 = v90 - 1;
    } while (v90 != 0);
    v91 = 1;
    do {
        v92 = v91;
        v93 = 9;
        do {
            v94 = v92 + 9;
            sub_140a129f0(local_130, (uint32_t)(v92 - 1), v94, (uint32_t)v92);
            sub_140a129f0(local_130, v94, (uint32_t)(v92 + 10), (uint32_t)v92);
            v92 = (uint32_t)v92 + 1;
            v93 = v93 - 1;
        } while (v93 != 0);
        v95 = v91 + 10;
        v91 = v95;
    } while ((int32_t)v91 < 161);
    sub_140a194c0(local_130, shadow_1, shadow_2, a5, 1, 0, 0);
    sub_140324820(v88) /* likely */;
    sub_140324820(local_138) /* likely */;
    sub_140a0a320(local_130);
    return;
}
