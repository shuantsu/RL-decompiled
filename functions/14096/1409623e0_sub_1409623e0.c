/* sub_1409623e0 @ 0x1409623e0
 * 1929 bytes, 52 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140962463 sub_14053c490
 *   0x14096246e (indirect)
 *   0x14096247f sub_14094c9e0
 *   0x14096250f sub_1408db2a0
 *   0x14096251b sub_1408ddd90
 *   0x1409625d0 (indirect)
 *   0x1409625e9 (indirect)
 *   0x1409625fd (indirect)
 *   0x14096262e (indirect)
 *   0x140962649 (indirect)
 *   0x140962664 (indirect)
 *   0x1409626a5 (indirect)
 *   0x1409626e4 sub_140966290
 *   0x1409626ef sub_1409622e0
 *   0x140962811 (indirect)
 *   0x14096282a (indirect)
 *   0x14096287c sub_14096eae0
 *   0x140962892 sub_1409646d0
 *   0x140962963 sub_14097a510
 *   0x140962976 (indirect)
 *   0x1409629a0 (indirect)
 *   0x1409629bb (indirect)
 *   0x1409629d6 (indirect)
 *   0x140962a18 (indirect)
 *   0x140962a80 sqrtf (import)
 *   0x140962ab3 sub_1409622e0
 * structure: 31 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409623e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x1a0_64, f0x208_64 */

struct s_1409623e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14053c490_0 * */
    uint8_t _pad_0x288[32];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[20];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_32) == 720, "");

struct s_14053c490_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409623e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409623e0_34 * */
    uint8_t _pad_0x58[384];
    uint64_t f0x1d8_64; /* struct s_1409623e0_35 * */
    uint8_t _pad_0x1e0[88];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[168];
    uint64_t f0x2f0_64; /* struct s_1409623e0_39 * */
    uint64_t f0x2f8_64; /* struct s_1409623e0_37 * */
    uint8_t _pad_0x300[468];
    uint32_t f0x4d4_32;
    uint8_t _pad_0x4d8[16];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_33) == 1260, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409623e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409623e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_34) == 136, "");

struct s_1409623e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[56];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_35) == 204, "");

struct s_1409623e0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_36) == 12, "");

struct s_1409622e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409623e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_37) == 124, "");

struct s_1409623e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[56];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_38) == 204, "");

struct s_1409623e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_39) == 112, "");

struct s_1409623e0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409623e0_40) == 12, "");

// 0x1409623e0 sub_1409623e0 (1929 bytes)
// likely: that there is no result (heuristic)
void sub_1409623e0(struct class_141b7eaa0 *this)
{
    struct s_1409623e0_32 *v1, *v6, *v25;
    uint128_t v2, v4, v5, v35, v56, v65;
    struct s_14053c490_0 *v3;
    float v7, v8, v9, v10, v13, v15, v16, v18, v19, v23, v27, v28, v30, v31, v32, v33, v34, v37, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v58, v60, v61, v62, v63, v64;
    struct s_1409623e0_33 *v11;
    void *v12, *v24, *v26, *v29, *v36, *v55, *v57;
    struct s_1409623e0_34 *v14;
    struct s_1409623e0_37 *v17;
    uint64_t v20;
    int32_t v21, v52;
    struct s_1409623e0_38 *v22;
    struct s_1409623e0_40 *v38;
    struct s_1409623e0_35 *v53;
    struct s_1409623e0_36 *v59;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_20c[12];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e0[24];
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1409623e0_32 *)this->f0x1a0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14053c490_0 *)v1->f0x280_64;
        v2 = (uint128_t)as_u32(f32_max_x86(v1->f0x2c8_f32, 0.0f));
        if (v3 != NULL) {
            sub_14053c490(v3, local_118, local_1e0);
        }
    }
    v4 = this->vt->vf82(this) /* likely */;
    sub_14094c9e0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v5);
    v6 = (struct s_1409623e0_32 *)this->f0x1a0_64;
    shadow_0 = v5;
    shadow_1 = 0;
    if (v6 == NULL) {
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
    } else {
        v10 = v6->f0x2ac_f32;
        v9 = v6->f0x2b0_f32 * 0.02f;
        v7 = v6->f0x2a8_f32 * 0.02f;
        shadow_1 = as_u32(v9);
        v8 = v10 * 0.02f;
    }
    v11 = (struct s_1409623e0_33 *)this->f0x208_64;
    if (v11 == NULL) {
        return;
    }
    v12 = *(ptr_u *)&g_1424ff820;
    if (v12 != NULL) {
        v13 = as_f32((uint32_t)v5);
    } else {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v12 = *(ptr_u *)&g_1424ff820;
        v13 = as_f32(shadow_0);
    }
    if (v12 != NULL) {
        v14 = (struct s_1409623e0_34 *)v11->f0x50_64;
        if (v14 == NULL) goto L_140962577;
        while (v14 != v12) {
            v14 = (struct s_1409623e0_34 *)v14->f0x80_64;
            if (v14 == NULL) goto L_140962577;
        }
    }
    if (v11->f0x4d4_32 == 0) {
        v15 = this->f0xa8_f32;
        v16 = v11->f0x238_f32;
        v17 = (struct s_1409623e0_37 *)v11->f0x2f8_64;
        v18 = v15 * this->f0xb0_f32 * v16 * v11->f0x240_f32;
        v19 = v15 * this->f0xb4_f32 * v16 * v11->f0x244_f32;
        local_248 = as_u32(v15 * this->f0xac_f32 * v16 * v11->f0x23c_f32);
        local_244 = as_u32(v18);
        local_240 = as_u32(v19);
        if (v17 == NULL) {
            return;
        }
        if ((int32_t)v17->f0x78_32 < 1) {
            return;
        }
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + v17->f0x70_64);
            v23 = as_f32((uint32_t)v4) * v22->f0xc8_f32 - v13;
            if (!(as_f32((uint32_t)(insert128(v4, as_u32(v23), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) && !(as_f32((uint32_t)v2) > 0.0f)) goto continue_b45;
            v24 = (void *)v22->f0x88_64;
            if (v24 == NULL) goto continue_b45;
            if ((uint8_t)VCALL(v24, 29)(v24) /* likely */ == 0) {
                v13 = as_f32(shadow_0);
            } else if ((uint8_t)VCALL(v24, 91)(v24, 128) /* likely */ != 0) {
                v13 = as_f32(shadow_0);
            } else {
                v25 = (struct s_1409623e0_32 *)this->f0x1a0_64;
                if (v25 != NULL) {
                    if (v25->f0x280_64 != 0 && (v11->f0x4e8_32 & 0x10000000) != 0) {
                        v26 = *(ptr_u *)(v20 + *(uint64_u *)(v11->f0x2f0_64 + 104));
                        sub_14096eae0(v22, local_158);
                        sub_1409646d0(v26 + 112, &local_200, local_158, &local_248);
                        v27 = as_f32(local_1f0) - as_f32(local_1fc);
                        v28 = (as_f32(local_1ec) - as_f32(local_1f8)) * 0.5f;
                        v29 = (void *)(*(uint64_u *)(this->f0x1a0_64 + 640) + 608);
                        v30 = (as_f32(local_1f4) - as_f32(local_200)) * 0.5f;
                        local_1c0 = 0;
                        v31 = v27 * 0.5f;
                        local_1a8 = 0;
                        local_230 = as_u32(v28);
                        v32 = v28 + as_f32(local_1f8);
                        local_238 = as_u32(v30);
                        v33 = v30 + as_f32(local_200);
                        local_234 = as_u32(v31);
                        v34 = v31 + as_f32(local_1fc);
                        local_220 = as_u32(v32);
                        local_188 = 0;
                        local_228 = as_u32(v33);
                        local_1b8 = 0;
                        local_224 = as_u32(v34);
                        local_1a0 = 0;
                        local_19c = 0xffffffff;
                        local_198 = 0;
                        local_178 = 0;
                        local_170 = 0;
                        local_168 = 0xffffffff;
                        local_164 = 0;
                        if ((uint32_t)sub_14097a510(v29, local_1c8, local_118, local_1e0, &local_228, &local_238) != 0) {
                            v13 = as_f32(shadow_0);
                            goto continue_b45;
                        }
                    }
                }
                v35 = VCALL(v24, 46)(v24) /* likely */;
                v36 = *(ptr_u *)v24;
                v37 = as_f32((uint32_t)v35) * 0.0f;
                local_210 = as_u32(v23 * 0.02f * as_f32((uint32_t)v35));
                local_218 = as_u32(v37);
                local_214 = as_u32(v37);
                if ((uint8_t)VTCALL(v36, 80)(v24, insert128(v35, as_u32(v37), 0, 32)) /* likely */ == 0) {
                    VCALL(v24, 72)(v24, &local_218, 0, 0) /* likely */;
                }
                if (!(as_f32((uint32_t)v2) > 0.0f)) {
                    v13 = as_f32(shadow_0);
                } else {
                    v38 = (struct s_1409623e0_40 *)VCALL(v24, 58)(v24, local_20c) /* likely */;
                    v39 = as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v40 = (v38->f0x0_f32 - v7) * v39;
                    v41 = (v38->f0x4_f32 - v8) * v39;
                    v42 = (v38->f0x8_f32 - v9) * v39;
                    v43 = as_f32((uint32_t)VCALL(v24, 46)(v24) /* likely */);
                    v44 = v41 * v43;
                    v45 = v42 * v43;
                    v46 = v43 * v40;
                    v47 = *(float_u *)(this->f0x1a0_64 + 716);
                    v48 = v45 * v45;
                    v49 = v44 * v44 + v46 * v46 + v48;
                    if (v49 > v47 * v47) {
                        if (0.0f > v49) {
                            v50 = as_f32((uint32_t)sqrtf(v49, v48) /* likely */);
                        } else {
                            v50 = f32_sqrt(v49);
                        }
                        v51 = v47 / v50;
                        v46 = v46 * v51;
                        v44 = v44 * v51;
                        v45 = v45 * v51;
                    }
                    local_258 = as_u32(v46);
                    local_254 = as_u32(v44);
                    local_250 = as_u32(v45);
                    sub_1409622e0(v24, &local_258);
                    v13 = as_f32(shadow_0);
                }
            }
        continue_b45:
            v17 = (struct s_1409623e0_37 *)v11->f0x2f8_64;
            v52 = v21 + 1;
            v20 = v20 + 8;
            v9 = as_f32(shadow_1);
            v21 = v52;
        } while (v21 < (int32_t)v17->f0x78_32);
        return;
    }
L_140962577:
    v53 = *(ptr_u *)(this->f0x208_64 + 472);
    if (v53 != NULL) {
        v54 = as_f32((uint32_t)v4) * v53->f0xc8_f32 - v13;
        if (!(as_f32((uint32_t)(insert128(v4, as_u32(v54), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) && !(as_f32((uint32_t)v2) > 0.0f)) {
            return;
        }
        v55 = (void *)v53->f0x88_64;
        if (v55 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v55, 29)(v55) /* likely */ == 0) {
            return;
        }
        if ((uint8_t)VCALL(v55, 91)(v55, 128) /* likely */ != 0) {
            return;
        }
        v56 = VCALL(v55, 46)(v55) /* likely */;
        v57 = *(ptr_u *)v55;
        v58 = as_f32((uint32_t)v56) * 0.0f;
        local_258 = as_u32(v58);
        local_254 = as_u32(v58);
        local_250 = as_u32(v54 * 0.02f * as_f32((uint32_t)v56));
        if ((uint8_t)VTCALL(v57, 80)(v55, insert128(v56, as_u32(v58), 0, 32)) /* likely */ == 0) {
            VCALL(v55, 72)(v55, &local_258, 0, 0) /* likely */;
        }
        if (as_f32((uint32_t)v2) > 0.0f) {
            v59 = (struct s_1409623e0_36 *)VCALL(v55, 58)(v55, local_20c) /* likely */;
            v60 = as_f32((uint32_t)v2 ^ 0x80000000);
            v61 = (v59->f0x0_f32 - v7) * v60;
            v62 = (v59->f0x4_f32 - v8) * v60;
            v63 = (v59->f0x8_f32 - v9) * v60;
            v64 = as_f32((uint32_t)VCALL(v55, 46)(v55) /* likely */);
            v65 = *(uint32_u *)(this->f0x1a0_64 + 716);
            local_258 = as_u32(v61 * v64);
            local_254 = as_u32(v62 * v64);
            local_250 = as_u32(v63 * v64);
            sub_1409622e0(v55, sub_140966290(local_20c, &local_258, v65));
        }
    }
    return;
}
