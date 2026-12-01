/* sub_14047d390 @ 0x14047d390
 * 1395 bytes, 34 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047d3c6 sub_1405757a0
 *   0x14047d3d2 sub_140577a20
 *   0x14047d50d (indirect)
 *   0x14047d6f7 sub_14073d160
 *   0x14047d7ca sub_1402d7bd0
 *   0x14047d7e9 sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b9d84 g_1422b9d84 read 4
 *   0x1422b9db8 g_1422b9db8 read 8
 *   0x1424f7260 g_1424f7260 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14047d390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046caa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14047d390_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14047d390_33 * */
            uint8_t _pad_0x8[12];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[1440];
            uint64_t f0x5d0_64; /* pointer */
            uint32_t f0x5d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d390_0) == 1500, "");

struct s_14047d390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14047d390_32 * */
    uint8_t _pad_0x58[264];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[17];
    uint8_t f0x175_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d390_1) == 374, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14047d390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14047d390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d390_32) == 136, "");

struct s_14047d390_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[124];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d390_33) == 280, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14047d390 sub_14047d390 (1395 bytes)
// likely: the result (heuristic)
int32_t sub_14047d390(struct s_14047d390_0 *a1, struct s_14047d390_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v12, *v49, *v52;
    struct s_14047d390_32 *v2;
    struct s_14047d390_33 *v3;
    int32_t v4, v10, v50, v53, v56, v57, v61, v62;
    uint64_t v5, v8, v11, v29, v31, v43, v45, v48, v54, v58, v59, v60;
    uint32_t v6, v9, v41, v42, v44, v51, v55;
    float v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33,
        v34, v35, v36, v37, v38, v39, v46, v47;
    struct s_140737860_0 *v30;
    bool v40;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_14c[24];
    uint128_t local_128;
    uint8_t local_118[16];
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(ptr_u *)&g_1424f7260;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
        sub_140577a20();
        v1 = *(ptr_u *)&g_1424f7260;
        if (v1 == NULL) {
            *(uint32_u *)a5 = 0x3f800000;
            return 1;
        }
    }
    v2 = (struct s_14047d390_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            *(uint32_u *)a5 = 0x3f800000;
            return 1;
        }
        v2 = (struct s_14047d390_32 *)v2->f0x80_64;
    }
    if ((uint8_t)(a2->f0x160_32 & 6) != 6) {
        *(uint32_u *)a5 = 0x3f800000;
        return 1;
    }
    v3 = (struct s_14047d390_33 *)a1->f0x0_64;
    if ((v3->f0x114_8 & 0x20) == 0) {
        *(uint32_u *)a5 = 0x3f800000;
        return 1;
    }
    if (a4 != 0 && a2->f0x175_8 != 0) {
        *(uint32_u *)a5 = 0x3f800000;
        return 1;
    }
    if (v3 == NULL) {
        local_1a0 = 0;
    } else {
        local_1a0 = v3->f0x90_64;
    }
    v4 = a1->f0x5d8_32;
    if (v4 < 1) {
        v5 = 0;
        v6 = v4;
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v6));
        *(float_u *)a5 = v7;
        return v7 > 0.0f;
    }
    local_198 = 0;
    v8 = 0;
    v5 = 0;
    v9 = a4;
    v10 = 0;
    do {
        v11 = a1->f0x24_64;
        local_1a8 = a1->f0x2c_32;
        v12 = (void *)a2->f0x0_64;
        *(uint64_u *)local_1b0 = v11;
        VTCALL(v12, 95)(a2, &local_168) /* likely */;
        v13 = as_f32(local_15c);
        v14 = as_f32(local_160);
        v15 = as_f32(local_164);
        v16 = as_f32(local_168);
        if ((*(uint32_u *)(a1->f0x0_64 + 276) & 0x410) == 0) {
            v17 = *(float_u *)local_1b0;
            v18 = *(float_u *)&local_1b0[4];
            v19 = as_f32(local_1a8);
        } else {
            v20 = a1->f0x24_f32;
            v21 = a1->f0x28_f32;
            v22 = a1->f0x2c_f32;
            v23 = v16 - v20 * v13;
            v24 = v15 - v21 * v13;
            v25 = v14 - v13 * v22;
            v26 = v24 * v24 + v23 * v23 + v25 * v25;
            if (v26 > 1e-8f) {
                v27 = 1.0f / f32_sqrt(v26);
                v23 = v23 * v27;
                v24 = v24 * v27;
                v25 = v25 * v27;
            }
            v28 = a1->f0x20_f32;
            v17 = v23 * v28 + v20;
            v18 = v24 * v28 + v21;
            v19 = v25 * v28 + v22;
        }
        v29 = local_1a0;
        v30 = *(ptr_u *)&g_1424ffc98;
        v31 = a1->f0x5d0_64 + v8;
        v32 = *(float_u *)(v31 + 4) * a1->f0x18_f32;
        v33 = *(float_u *)(v31 + 8) * a1->f0x1c_f32;
        v34 = *(float_u *)v31 * a1->f0x14_f32 + v17;
        local_108 = 0;
        v35 = v32 + v18;
        *(uint128_u *)local_118 = 0;
        local_100 = 0x3f800000;
        v36 = v33 + v19;
        local_fc = 0xffffffff;
        *(float_u *)local_1c8 = v34;
        local_d8 = 0;
        *(float_u *)&local_1c8[4] = v35;
        local_1c0 = as_u32(v36);
        v37 = v16 - v34 * v13;
        local_e8 = 0;
        local_d0 = 0;
        local_c8 = 0xffffffff;
        local_c4 = 0;
        local_190 = 0;
        v38 = v15 - v35 * v13;
        local_188 = 0;
        local_184 = as_u32(v34 + v37);
        v39 = v14 - v36 * v13;
        local_128 = 0;
        local_f8 = 0;
        local_180 = as_u32(v35 + v38);
        local_17c = as_u32(v36 + v39);
        v40 = (uint32_t)sub_14073d160(v30, &local_128, v29, local_1c8, &local_184, 9111, &local_190, a2) == 0;
        v41 = v40 ? (uint32_t)v5 : (uint32_t)(v5 + 1);
        v42 = *(uint32_u *)&g_1422b9d84;
        local_1b8 = v41;
        if (v42 == 0) {
            v5 = v41;
            goto continue_b30;
        }
        v43 = *(uint64_u *)&g_1422b9db8;
        if (v43 != 0 && v43 != a1->f0x0_64) {
            v5 = v41;
            goto continue_b30;
        }
        if (v40) {
            v44 = *(uint32_u *)&local_118[8];
            local_158 = *(uint64_u *)local_118;
            local_150 = v44;
            v45 = (uint64_t)&local_158;
        } else {
            v46 = v38 + *(float_u *)&local_1c8[4];
            v47 = v39 + as_f32(local_1c0);
            local_178 = as_u32(v37 + *(float_u *)local_1c8);
            local_174 = as_u32(v46);
            local_170 = as_u32(v47);
            v45 = (uint64_t)&local_178;
        }
        v48 = (v9 == 0 ? (uint32_t)1552 : 1568) + (uint64_t)a1;
        v49 = (void *)(v48 + 8);
        v50 = *(uint32_u *)v49;
        v51 = local_1c0;
        v52 = (void *)(v48 + 12);
        v53 = *(uint32_u *)v52;
        *(uint64_u *)local_14c = *(uint64_u *)local_1c8;
        v54 = *(uint64_u *)v45;
        *(uint32_u *)&local_14c[8] = v51;
        v55 = *(uint32_u *)(v45 + 8);
        v56 = v50 + 1;
        *(uint64_u *)&local_14c[12] = v54;
        *(uint32_u *)&local_14c[20] = v55;
        *(uint32_u *)v49 = v56;
        if (v56 > v53) {
            v57 = (uint32_t)sub_1402d7bd0((uint32_t)v56, (uint32_t)v53, 28);
            *(uint32_u *)v52 = v57;
            v58 = *(uint64_u *)v48;
            if (v58 != 0 || v57 >= 1) {
                *(uint64_u *)v48 = sub_140324c10(v58, (uint32_t)(v57 * 28), 8) /* likely */;
            }
        }
        v8 = local_198;
        v59 = *(uint64_u *)&local_14c[16];
        v9 = shadow_3;
        v60 = (int64_t)v50 * 28 + *(uint64_u *)v48;
        *(uint128_u *)v60 = *(uint128_u *)local_14c;
        *(uint64_u *)(v60 + 16) = v59;
        *(uint32_u *)(v60 + 24) = v40;
        v5 = local_1b8;
    continue_b30:
        v61 = a1->f0x5d8_32;
        v8 = v8 + 12;
        v62 = v10 + 1;
        local_198 = v8;
        v10 = v62;
    } while (v10 < v61);
    v6 = v61;
    v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v6));
    *(float_u *)a5 = v7;
    return v7 > 0.0f;
}
