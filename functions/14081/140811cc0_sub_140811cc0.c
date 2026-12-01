/* sub_140811cc0 @ 0x140811cc0
 * 2266 bytes, 44 blocks, 469 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140811dfe (indirect)
 *   0x140811e0f sub_140653270
 *   0x140811e53 (indirect)
 *   0x140811efa sqrt (import)
 *   0x140811f74 sub_14073d160
 *   0x140812058 sub_14073d160
 *   0x140812104 sub_14073d160
 *   0x140812177 (indirect)
 *   0x1408121aa (indirect)
 *   0x14081220f sub_1405b0210
 *   0x140812264 sub_14073d160
 *   0x140812285 sub_1405b0210
 *   0x14081230c sub_14073d160
 *   0x140812358 (indirect)
 *   0x1408123f5 sub_14073d160
 *   0x14081241b sub_1405b0210
 *   0x140812470 sub_14073d160
 *   0x140812491 sub_1405b0210
 *   0x14081250f sub_14073d160
 *   0x140812593 sub_140810d10
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140811cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140810d10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140811cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140811cc0_1) == 12, "");

struct s_140811cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[470];
    uint64_t f0x2a0_64; /* struct s_140811cc0_32 * */
    uint8_t _pad_0x2a8[32];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[196];
    union { uint32_t f0x390_32; float f0x390_f32; };
    uint8_t _pad_0x394[172];
    uint64_t f0x440_64; /* struct s_140811cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140811cc0_0) == 1096, "");

struct s_140811cc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140811cc0_2) == 252, "");

struct s_140811cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[712];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140811cc0_32) == 728, "");

struct s_140811cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140811cc0_33) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

// 0x140811cc0 sub_140811cc0 (2266 bytes)
// likely: the result (heuristic)
int32_t sub_140811cc0(struct s_140811cc0_0 *a1, struct s_140811cc0_1 *a2, struct s_140811cc0_2 *a3)
{
    uint8_t v1;
    struct s_140811cc0_32 *v2, *v47, *v79;
    uint32_t v3, v5, v38, v39;
    uint64_t v4, v13, v25, v34, v44, v46;
    float v6, v7, v9, v10, v15, v16, v17, v18, v19, v22, v24, v26, v27, v29, v30, v31, v32, v33, v35,
        v36, v37, v40, v42, v43, v48, v49, v50, v51, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65,
        v69, v70, v71, v74, v75, v76, v77, v78, v80, v81;
    struct s_140811cc0_33 *v8, *v14;
    void *v11, *v45, *v82;
    uint128_t v12, v20, v21;
    struct s_140737860_0 *v23;
    struct s_140737860_0 *v28;
    struct s_140737860_0 *v41;
    struct s_1405b0210_1 *v52;
    struct s_140737860_0 *v53;
    struct s_1405b0210_1 *v58;
    struct s_140737860_0 *v59;
    struct s_140737860_0 *v66;
    struct s_1405b0210_1 *v67;
    struct s_140737860_0 *v68;
    struct s_1405b0210_1 *v72;
    struct s_140737860_0 *v73;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[16];
    uint128_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0xc9_8;
    if (v1 == 2) {
        return 0;
    }
    v2 = (struct s_140811cc0_32 *)a1->f0x2a0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1 - 3) < 2) {
        v3 = a2->f0x8_32;
        *(uint64_u *)local_1a8 = a2->f0x0_64;
        local_1a0 = v3;
        v4 = sub_140810d10(a1, local_1a8, a3);
        return v4;
    }
    if (a3 == NULL) {
        v5 = 8838;
    } else {
        v5 = (a3->f0xf8_32 & 0x100) == 0 ? (uint32_t)8927 : 8838;
    }
    local_138 = 0;
    *(uint128_u *)local_158 = 0;
    local_128 = 0;
    v6 = a1->f0x90_f32 + 0.0f;
    local_148 = 0;
    local_130 = 0x3f800000;
    local_12c = 0xffffffff;
    local_118 = 0;
    local_108 = 0;
    local_178 = as_u32(v6);
    v7 = a1->f0x94_f32 + 0.0f;
    local_100 = 0;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    local_174 = as_u32(v7);
    local_170 = as_u32(a1->f0x390_f32 + a1->f0x98_f32);
    VCALL(v2, 238)(v2, local_188) /* likely */;
    sub_140653270(a1->f0x2a0_64, &local_168);
    v8 = (struct s_140811cc0_33 *)a1->f0x440_64;
    v9 = as_f32(local_180);
    local_180 = 0;
    v10 = v8->f0x25c_f32 * 2.5f;
    v11 = *(ptr_u *)(a1->f0x2a0_64 + 720);
    if (v11 == NULL) {
        v12 = 0;
        v13 = 0;
    } else {
        v13 = VCALL(v11, 167)(v11) /* likely */;
        v12 = local_180;
    }
    v14 = (struct s_140811cc0_33 *)a1->f0x440_64;
    v15 = *(float_u *)&local_188[4];
    v16 = *(float_u *)local_188;
    if (v14->f0x258_f32 > v9) {
        v17 = v14->f0x25c_f32;
        if (0.0f > v15 * v15 + v16 * v16 + as_f32((uint32_t)v12) * as_f32((uint32_t)v12) - v17 * v17) {
            return 0;
        }
    }
    v18 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    v19 = v15 * v15 + v16 * v16 + v18;
    v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
    if (0.0 > as_f64((uint64_t)v20)) {
        v21 = sqrt(v20, insert128(v12, as_u32(v18), 0, 32), v19) /* likely */;
    } else {
        v21 = v_fsqrt64x2(v20);
    }
    v22 = (float)as_f64((uint64_t)v21);
    if (!f32_unordered(v22, 0.0f) && !f32_lessgreater(v22, 0.0f)) {
        return 0;
    }
    v23 = *(ptr_u *)&g_1424ffc98;
    v24 = 1.0f / v22;
    *(uint64_u *)local_198 = 0;
    local_190 = 0;
    *(float_u *)local_188 = v16 * v24;
    *(float_u *)&local_188[4] = v15 * v24;
    local_180 = as_u32(as_f32((uint32_t)v12) * v24);
    sub_14073d160(v23, local_158, a1, &local_168, &local_178, v5, local_198, 0);
    v25 = *(uint64_u *)&local_158[8];
    if (v25 != 0 && v25 != v13) {
        v10 = v10 + *(float_u *)(a1->f0x440_64 + 604);
    }
    v26 = *(float_u *)&local_188[4];
    v27 = *(float_u *)(a1->f0x440_64 + 604);
    v28 = *(ptr_u *)&g_1424ffc98;
    v29 = v26 * 1.4f * v27;
    v30 = *(float_u *)local_188 * -1.0f;
    *(uint64_u *)local_198 = 0;
    local_190 = 0;
    *(float_u *)local_1a8 = v29 + as_f32(local_178);
    v31 = v30 * 1.4f * v27;
    v32 = v27 * 0.0f;
    v33 = as_f32(local_170) + v32;
    *(float_u *)&local_1a8[4] = v31 + as_f32(local_174);
    local_1a0 = as_u32(v33);
    sub_14073d160(v28, local_158, a1, &local_168, local_1a8, v5, local_198, 0);
    v34 = *(uint64_u *)&local_158[8];
    if (v34 == 0) {
        v35 = v26;
        v36 = v30;
        v37 = 0.0f;
        v38 = 0;
        v39 = 0;
    } else {
        if (v34 == v13) {
            v35 = v26;
            v36 = v30;
            v37 = 0.0f;
            v38 = 0;
        } else {
            v40 = as_f32(local_178);
            v41 = *(ptr_u *)&g_1424ffc98;
            v29 = v29 * -1.0f;
            v31 = v31 * -1.0f;
            *(uint64_u *)local_1a8 = 0;
            v32 = v32 * -1.0f;
            local_1a0 = 0;
            v42 = v31 + as_f32(local_174);
            *(float_u *)local_198 = v40 + v29;
            v43 = v32 + as_f32(local_170);
            *(float_u *)&local_198[4] = v42;
            local_190 = as_u32(v43);
            sub_14073d160(v41, local_158, a1, &local_168, local_198, v5, local_1a8, 0);
            v34 = *(uint64_u *)&local_158[8];
            v35 = v26 * -1.0f;
            v36 = v30 * -1.0f;
            v37 = -0.0f;
            v38 = 1;
        }
        if (v34 == 0) {
            v39 = 0;
        } else if (v34 != v13) {
            v39 = 1;
        } else {
            v39 = 0;
        }
    }
    if (a1->f0xc9_8 == 1 && (a1->f0x2c8_32 & 0x400) != 0) {
        v44 = local_168;
        local_1a0 = local_160;
        local_190 = local_180;
        v45 = (void *)a1->f0x0_64;
        *(uint64_u *)local_1a8 = v44;
        *(uint64_u *)local_198 = *(uint64_u *)local_188;
        if ((uint32_t)VTCALL(v45, 226)(a1, local_198, local_1a8, v5, v39) /* likely */ != 0) {
            v46 = a2->f0x0_64;
            local_1a0 = a2->f0x8_32;
            v47 = (struct s_140811cc0_32 *)a1->f0x2a0_64;
            *(uint64_u *)local_1a8 = v46;
            VCALL(v47, 234)(v47, local_1a8) /* likely */;
            return 1;
        }
    }
    if (v39 != 0) {
        return 0;
    }
    v48 = *(float_u *)local_188 * 14.0f;
    shadow_0 = as_u32(*(float_u *)&local_188[4] * 14.0f);
    v49 = v35 * v10;
    shadow_3 = as_u32(as_f32(local_180) * 14.0f);
    v50 = v36 * v10;
    v51 = v37 * v10;
    v52 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_198);
    v53 = *(ptr_u *)&g_1424ffc98;
    v54 = v50 + a1->f0x94_f32;
    *(float_u *)local_1a8 = v49 + a1->f0x90_f32;
    v55 = v51 + a1->f0x98_f32;
    *(float_u *)&local_1a8[4] = v54;
    local_1a0 = as_u32(v55);
    sub_14073d160(v53, local_158, a1, local_1a8, (void *)a1 + 144, v5, v52, 0);
    v56 = as_f32(local_130);
    if (f32_unordered(v56, 1.0f) || f32_lessgreater(v56, 1.0f)) {
        v57 = as_f32(shadow_0);
    } else {
        v58 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_e8);
        v57 = as_f32(shadow_0);
        v59 = *(ptr_u *)&g_1424ffc98;
        v60 = v49 + a1->f0x90_f32;
        v61 = v50 + a1->f0x94_f32;
        v62 = v51 + a1->f0x98_f32;
        *(float_u *)local_1a8 = v60;
        *(float_u *)&local_1a8[4] = v61;
        local_1a0 = as_u32(v62);
        v63 = v62 + as_f32(shadow_3);
        *(float_u *)local_198 = v60 + v48;
        *(float_u *)&local_198[4] = v61 + v57;
        local_190 = as_u32(v63);
        sub_14073d160(v59, local_158, a1, local_198, local_1a8, v5, v58, 0);
        v64 = as_f32(local_130);
        if (!f32_unordered(v64, 1.0f) && !f32_lessgreater(v64, 1.0f)) goto L_b33;
    }
    if (v38 != 0) {
        return 0;
    }
    v65 = as_f32(local_178);
    v66 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_1a8 = 0;
    local_1a0 = 0;
    *(float_u *)local_198 = v65 - v29 * 1.0f;
    *(float_u *)&local_198[4] = as_f32(local_174) - v31 * 1.0f;
    local_190 = as_u32(as_f32(local_170) - v32 * 1.0f);
    sub_14073d160(v66, local_158, a1, &local_168, local_198, v5, local_1a8, 0);
    if (1.0f > as_f32(local_130)) {
        return 0;
    }
    v49 = v49 * -1.0f;
    v50 = v50 * -1.0f;
    v51 = v51 * -1.0f;
    v67 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_e8);
    v68 = *(ptr_u *)&g_1424ffc98;
    v69 = v50 + a1->f0x94_f32;
    *(float_u *)local_1a8 = v49 + a1->f0x90_f32;
    v70 = v51 + a1->f0x98_f32;
    *(float_u *)&local_1a8[4] = v69;
    local_1a0 = as_u32(v70);
    sub_14073d160(v68, local_158, a1, local_1a8, (void *)a1 + 144, v5, v67, 0);
    v71 = as_f32(local_130);
    if (f32_unordered(v71, 1.0f) || f32_lessgreater(v71, 1.0f)) {
        return 0;
    }
    v72 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_e8);
    v73 = *(ptr_u *)&g_1424ffc98;
    v74 = v49 + a1->f0x90_f32;
    v75 = v50 + a1->f0x94_f32;
    v76 = v51 + a1->f0x98_f32;
    *(float_u *)local_1a8 = v74;
    *(float_u *)&local_1a8[4] = v75;
    local_1a0 = as_u32(v76);
    v77 = v76 + as_f32(shadow_3);
    *(float_u *)local_198 = v74 + v48;
    *(float_u *)&local_198[4] = v75 + v57;
    local_190 = as_u32(v77);
    sub_14073d160(v73, local_158, a1, local_198, local_1a8, v5, v72, 0);
    v78 = as_f32(local_130);
    if (f32_unordered(v78, 1.0f) || f32_lessgreater(v78, 1.0f)) {
        return 0;
    }
L_b33:
    v79 = (struct s_140811cc0_32 *)a1->f0x2a0_64;
    v80 = v50 + a1->f0x94_f32;
    v81 = v51 + a1->f0x98_f32;
    v82 = (void *)v79->f0x0_64;
    *(float_u *)local_1a8 = v49 + a1->f0x90_f32;
    *(float_u *)&local_1a8[4] = v80;
    local_1a0 = as_u32(v81);
    VTCALL(v82, 213)(v79, local_1a8, 1, 0) /* likely */;
    return 1;
}
