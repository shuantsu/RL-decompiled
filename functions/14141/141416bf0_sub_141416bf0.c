/* sub_141416bf0 @ 0x141416bf0
 * 3271 bytes, 108 blocks, 749 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141416c6a sub_1413b3ef0
 *   0x141416c94 sub_14137f310
 *   0x141416ca5 sub_1413b4b70
 *   0x141416cb2 sub_1413b4b70
 *   0x141416cd0 sub_14137f310
 *   0x141416cdf sub_14137f310
 *   0x141416d7e sub_1413b45f0
 *   0x141416d8d sub_1413b45f0
 *   0x141416dd6 sub_1413646c0
 *   0x141416eed sub_1413646c0
 *   0x141417009 sub_1413b3ef0
 *   0x14141705a (indirect)
 *   0x1414170bd sub_14135f700
 *   0x1414170d7 (indirect)
 *   0x14141713d sub_14135f700
 *   0x141417179 (indirect)
 *   0x141417196 class_14200f1e8::class_14200f1e8
 *   0x1414171bc sub_14135f700
 *   0x1414171df (indirect)
 *   0x1414171f6 class_14200f1e8::class_14200f1e8
 *   0x141417211 sub_14135f700
 *   0x141417265 sub_1413b3ef0
 *   0x141417288 sub_1413c28e0
 *   0x1414172dc sub_1413b3ef0
 *   0x1414172ff sub_1413c28e0
 *   0x14141735b sub_14137f310
 *   0x141417382 sub_1413b3f00
 *   0x1414173e8 sub_1413b3f00
 *   0x141417510 sub_1413b3f00
 *   0x14141754b sub_14137f310
 *   0x141417584 sub_1413b45f0
 *   0x141417593 sub_1413b45f0
 *   0x1414175c4 sub_1413646c0
 *   0x1414175ea sub_1413646c0
 *   0x1414175ff (indirect)
 *   0x14141765f sub_14135f700
 *   0x1414176c4 (indirect)
 *   0x141417722 sub_14135f700
 *   0x141417762 sub_1413bcdd0
 *   0x141417782 (indirect)
 *   0x1414177b2 (indirect)
 *   0x1414177c1 (indirect)
 *   0x1414177d8 (indirect)
 *   0x1414177e7 (indirect)
 *   0x141417832 sub_14135f700
 *   0x141417845 sub_14135f700
 *   0x141417872 sub_141466550
 *   0x141417888 sub_14137b5a0
 *   0x141417897 __security_check_cookie
 * structure: 50 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 17 loads from read-only memory folded
 * strings:
 *   0x142014100 "An image with resource id %d is not found in resource table."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141416bf0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141416bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bcdd0_0 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141416bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_1) == 1056, "");

struct s_141416bf0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_3768 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_3) == 16, "");

struct s_141416bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_32) == 104, "");

struct s_141416bf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_3768 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_33) == 16, "");

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_32, f0x40_8, f0x44_32 */

struct class_14200f1e8; /* likely: a class, its layout is in types.h */

struct s_141416bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_34) == 36, "");

struct s_141416bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_35) == 36, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141416bf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416bf0_36) == 32, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141416bf0 sub_141416bf0 (3271 bytes)
// likely: that there is no result (heuristic)
void sub_141416bf0(uint64_t a1, struct s_141416bf0_1 *a2, uint32_t a3, struct s_141416bf0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141416bf0_32 *v1, *v81, *v86;
    uint64_t v2, v72, v77, v85, v90, v91;
    struct s_141416bf0_33 *v3;
    int32_t v4, v7, v52, v82, v87, v92, v96;
    uint32_t v5, v8, v10, v21, v59, v80, v83, v88, v93, v97, v101, v102, v103, v105;
    uint8_t v6, v61, v68, v71, v79, v84, v89;
    void *v9, *v11, *v15, *v22, *v23, *v26, *v28, *v60, *v62, *v65, *v69, *v74, *v94, *v98;
    struct class_14200e920 *v12, *v13, *v19, *v24, *v30, *v63, *v64, *v100;
    uint128_t v14, v18;
    struct class_14200e920 *v16, *v17, *v20, *v27, *v29, *v66, *v67, *v104;
    bool v25;
    struct s_14137b5a0_0 *v31;
    float v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v58;
    struct class_14200f1e8 *v70;
    struct s_141416bf0_34 *v73;
    struct class_14200f1e8 *v75;
    struct s_141416bf0_35 *v76, *v78;
    int16_t v95, v99;
    uint8_t local_2e8;
    uint8_t local_2e7;
    uint8_t local_2e6;
    uint8_t local_2e0[8];
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint8_t local_2c0[8];
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_298;
    uint32_t local_288;
    uint8_t local_278[8];
    uint64_t local_270;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint32_t local_198;
    uint64_t local_194;
    uint32_t local_18c;
    uint128_t local_188;
    uint32_t local_178;
    uint64_t local_174;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141416bf0_32 *)a2->f0x418_64;
    v2 = a6;
    v3 = (struct s_141416bf0_33 *)a5;
    local_2b0 = a3;
    *(uint64_u *)local_278 = v2;
    local_270 = (uint64_t)v1;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
        local_270 = (uint64_t)v1;
    }
    v4 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v4 <= 0) {
        sub_1413b3ef0(v1);
    }
    v5 = v1->f0x4c_32;
    v6 = *(uint8_t *)(v5 + v1->f0x60_64);
    v1->f0x4c_32 = v5 + 1;
    local_2e6 = v6;
    sub_14137f310();
    if (v6 != 0) {
        if ((v6 & 0x10) == 0) {
            if ((v6 & 0x40) == 0) {
                return;
            }
            v7 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v7 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v8 = v1->f0x4c_32;
            v9 = (void *)v1->f0x60_64;
            v10 = ((uint32_t)*(uint8_t *)(v9 + (v8 + 1)) << 8) | *(uint8_t *)(v9 + v8);
            v1->f0x4c_32 = v8 + 2;
            local_2d4 = v10;
            sub_14137f310();
            local_128 = 0x3f800000;
            local_118 = 0x3f80000000000000;
            local_108 = 0x3f800000;
            local_f8 = 0x3f80000000000000;
            sub_1413b45f0(v1, &local_128);
            sub_1413b45f0(v1, &local_108);
            local_268 = 0x3f800000;
            local_258 = 0x3f80000000000000;
            local_2c8 = 0;
            *(uint64_u *)local_2c0 = 0;
            sub_1413646c0(&local_268, &local_128);
            local_248 = 0x3f800000;
            local_238 = 0x3f80000000000000;
            sub_1413646c0(&local_248, &local_108);
            v11 = *(ptr_u *)&g_14251f348;
            v12 = (struct class_14200e920 *)VCALL(v11, 10)(v11, 80, 0) /* likely */;
            if (v12 != NULL) {
                v12->vt = (void *)&g_141dfa7f0;
                v12->f0x8_32 = 1;
                v12->vt = (void *)&g_14200e920;
                v12->f0x10_64 = 0;
                v12->f0x18_64 = 0;
                v12->f0x20_64 = 0x3f800000;
                v12->f0x28_64 = 0;
                v12->f0x30_32 = 0;
                v12->f0x34_64 = 0x3f800000;
                v12->f0x3c_32 = 0;
                v12->f0x40_8 = 0;
                v12->f0x44_32 = 0xffffffff;
            }
            v13 = (struct class_14200e920 *)a4->f0x8_64;
            if (v13 != NULL) {
                sub_14135f700(v13);
            }
            v14 = local_268;
            a4->f0x8_64 = (uint64_t)v12;
            *(uint128_u *)&v12->f0x20_32 = v14;
            *(uint128_u *)&v12->f0x30_32 = local_258;
            if (v6 == 64) {
                *(uint8_t *)(a4->f0x8_64 + 64) = 2;
            } else if (v6 == 65) {
                *(uint8_t *)(a4->f0x8_64 + 64) = 3;
            } else if (v6 == 66) {
                *(uint8_t *)(a4->f0x8_64 + 64) = 0;
            } else if (v6 == 67) {
                *(uint8_t *)(a4->f0x8_64 + 64) = 1;
            }
            v15 = *(ptr_u *)&g_14251f348;
            v16 = (struct class_14200e920 *)VCALL(v15, 10)(v15, 80, 0) /* likely */;
            if (v16 != NULL) {
                v16->vt = (void *)&g_141dfa7f0;
                v16->vt = (void *)&g_14200e920;
                v16->f0x8_32 = 1;
                v16->f0x10_64 = 0;
                v16->f0x18_64 = 0;
                v16->f0x20_64 = 0x3f800000;
                v16->f0x28_64 = 0;
                v16->f0x30_32 = 0;
                v16->f0x34_64 = 0x3f800000;
                v16->f0x3c_32 = 0;
                v16->f0x40_8 = 0;
                v16->f0x44_32 = 0xffffffff;
            }
            v17 = (struct class_14200e920 *)v3->f0x8_64;
            if (v17 != NULL) {
                sub_14135f700(v17);
            }
            v18 = local_248;
            v3->f0x8_64 = (uint64_t)v16;
            *(uint128_u *)&v16->f0x20_32 = v18;
            *(uint128_u *)&v16->f0x30_32 = local_238;
            v19 = (struct class_14200e920 *)a4->f0x8_64;
            v20 = (struct class_14200e920 *)v3->f0x8_64;
            v21 = local_2d4;
            *(uint32_u *)local_2d0 = v21;
            v20->f0x40_8 = v19->f0x40_8;
            if ((uint8_t)sub_1413bcdd0(a2->f0x38_64, &local_2c8, local_2d0) != 0 && local_2c8 == 0) {
                v22 = *(ptr_u *)local_2c0;
                if (v22 != NULL) {
                    if (((uint32_t)VCALL(v22, 2)(v22) /* likely */ & 0xff00) != 256) goto L_b102;
                    v23 = *(ptr_u *)((local_2c8 == 0 ? *(uint64_u *)local_2c0 : 0) + 24);
                    v24 = (struct class_14200e920 *)a4->f0x8_64;
                    v25 = v23 == NULL;
                    if (!v25) {
                        VCALL(v23, 1)(v23) /* likely */;
                    }
                    v26 = (void *)v24->f0x10_64;
                    if (v26 != NULL) {
                        VCALL(v26, 2)(v26) /* likely */;
                    }
                    v24->f0x10_64 = (uint64_t)v23;
                    v27 = (struct class_14200e920 *)v3->f0x8_64;
                    if (!v25) {
                        VCALL(v23, 1)(v23) /* likely */;
                    }
                    v28 = (void *)v27->f0x10_64;
                    if (v28 != NULL) {
                        VCALL(v28, 2)(v28) /* likely */;
                    }
                    v27->f0x10_64 = (uint64_t)v23;
                    goto L_b102;
                }
            }
            v3->f0x0_32 = 0xffa7dd39;
            a4->f0x0_32 = 0xffa7dd39;
            if (local_2c8 != 1) {
                v29 = (struct class_14200e920 *)v3->f0x8_64;
                if (v29 != NULL) {
                    sub_14135f700(v29);
                }
                v3->f0x8_64 = 0;
                v30 = (struct class_14200e920 *)a4->f0x8_64;
                if (v30 != NULL) {
                    sub_14135f700(v30);
                }
                a4->f0x8_64 = v3->f0x8_64;
                if (v21 != 0xffff) {
                    *(uint32_u *)local_2e0 = 0x21000;
                    sub_141466550(local_2e0, "An image with resource id %d is not found in resource table.", v21) /* likely */;
                }
            } else {
                *(uint32_u *)(a4->f0x8_64 + 68) = *(uint32_u *)local_2c0;
                *(uint32_u *)(v3->f0x8_64 + 68) = *(uint32_u *)local_2c0;
                *(uint8_t *)*(uint64_u *)local_278 = 1;
            }
        L_b102:
            if (local_2c8 == 0) {
                v31 = *(ptr_u *)local_2c0;
                if (v31 != NULL) {
                    sub_14137b5a0(v31);
                }
            }
        } else {
            local_168 = 0x3f800000;
            local_158 = 0x3f80000000000000;
            local_148 = 0x3f800000;
            local_138 = 0x3f80000000000000;
            sub_1413b45f0(v1, &local_168);
            sub_1413b45f0(v1, &local_148);
            if (v6 != 16) {
                v32 = 0.5f;
                v33 = 0.5f;
            } else {
                v32 = 0.0f;
                v33 = 0.0f;
            }
            *(uint64_u *)local_228 = 0x3f800000;
            *(uint64_u *)&local_228[8] = 0;
            *(uint64_u *)local_218 = 0x3f80000000000000;
            *(uint64_u *)&local_218[8] = 0;
            sub_1413646c0(local_228, &local_168);
            v34 = *(float_u *)local_228;
            v35 = *(float_u *)local_218;
            v36 = *(float_u *)&local_218[4];
            local_1a8 = u128(0x3f00000000000000, 0x38000000);
            local_198 = 0;
            local_194 = 0x38000000;
            local_1d0 = 0;
            v37 = v35 * 0.0f + v34 * 3.0517578e-5f;
            local_1e0 = 0;
            local_18c = as_u32(v32);
            v38 = v35 * 3.0517578e-5f + v34 * 0.0f;
            v39 = *(float_u *)&local_228[4];
            local_2a8 = as_u32(v37);
            local_1e8 = as_u32(v37);
            v40 = v36 * 0.0f + v39 * 3.0517578e-5f;
            local_1d8 = as_u32(v38);
            v41 = v36 * 3.0517578e-5f + v39 * 0.0f;
            v42 = *(float_u *)&local_228[12];
            local_298 = as_u32(v40);
            local_1e4 = as_u32(v40);
            v43 = *(float_u *)&local_218[12];
            local_1d4 = as_u32(v41);
            *(uint64_u *)local_208 = 0x3f800000;
            *(uint64_u *)&local_208[8] = 0;
            *(uint64_u *)local_1f8 = 0x3f80000000000000;
            *(uint64_u *)&local_1f8[8] = 0;
            v44 = v43 * 0.0f + v42 * 3.0517578e-5f + 0.5f;
            v45 = v32 + (v43 * 3.0517578e-5f + v42 * 0.0f);
            local_1dc = as_u32(v44);
            local_1cc = as_u32(v45);
            sub_1413646c0(local_208, &local_148);
            v46 = *(float_u *)local_1f8;
            v47 = *(float_u *)local_208;
            local_188 = u128(0x3f00000000000000, 0x38000000);
            local_178 = 0;
            local_174 = 0x38000000;
            v48 = v46 * 0.0f + v47 * 3.0517578e-5f;
            local_16c = as_u32(v33);
            v49 = v46 * 3.0517578e-5f + v47 * 0.0f;
            local_288 = as_u32(v48);
            local_1c8 = as_u32(v48);
            v50 = *(float_u *)&local_1f8[4];
            local_1b8 = as_u32(v49);
            v51 = *(float_u *)&local_208[4];
            v52 = v1->f0x50_32 - v1->f0x4c_32;
            local_1b0 = 0;
            local_1c0 = 0;
            v1->f0x29_8 = 0;
            v53 = v50 * 3.0517578e-5f + v51 * 0.0f;
            v54 = *(float_u *)&local_208[12];
            v55 = v50 * 0.0f + v51 * 3.0517578e-5f;
            local_2d4 = as_u32(v53);
            local_1b4 = as_u32(v53);
            v56 = *(float_u *)&local_1f8[12];
            *(float_u *)local_278 = v55;
            local_1c4 = as_u32(v55);
            v57 = v56 * 0.0f + v54 * 3.0517578e-5f + 0.5f;
            v58 = v33 + (v56 * 3.0517578e-5f + v54 * 0.0f);
            local_1bc = as_u32(v57);
            local_1ac = as_u32(v58);
            if (v52 <= 0) {
                sub_1413b3ef0(v1);
            }
            v59 = v1->f0x4c_32;
            v60 = (void *)v1->f0x60_64;
            local_2e7 = 0;
            v61 = *(uint8_t *)(v60 + v59);
            v1->f0x4c_32 = v59 + 1;
            local_2e8 = v61;
            if (a3 == 84 || v6 == 19) {
                local_2e7 = (v61 >> 4) & 1;
                local_2e8 = v61 & 0xf;
            }
            v62 = *(ptr_u *)&g_14251f348;
            v63 = (struct class_14200e920 *)VCALL(v62, 10)(v62, 80, 0) /* likely */;
            if (v63 != NULL) {
                v63->vt = (void *)&g_141dfa7f0;
                v63->f0x8_32 = 1;
                v63->vt = (void *)&g_14200e920;
                v63->f0x10_64 = 0;
                v63->f0x18_64 = 0;
                v63->f0x20_64 = 0x3f800000;
                v63->f0x28_64 = 0;
                v63->f0x30_32 = 0;
                v63->f0x34_64 = 0x3f800000;
                v63->f0x3c_32 = 0;
                v63->f0x40_8 = 0;
                v63->f0x44_32 = 0xffffffff;
            }
            v64 = (struct class_14200e920 *)a4->f0x8_64;
            if (v64 != NULL) {
                sub_14135f700(v64);
            }
            a4->f0x8_64 = (uint64_t)v63;
            v65 = *(ptr_u *)&g_14251f348;
            v66 = (struct class_14200e920 *)VCALL(v65, 10)(v65, 80, 0) /* likely */;
            if (v66 != NULL) {
                v66->vt = (void *)&g_141dfa7f0;
                v66->vt = (void *)&g_14200e920;
                v66->f0x8_32 = 1;
                v66->f0x10_64 = 0;
                v66->f0x18_64 = 0;
                v66->f0x20_64 = 0x3f800000;
                v66->f0x28_64 = 0;
                v66->f0x30_32 = 0;
                v66->f0x34_64 = 0x3f800000;
                v66->f0x3c_32 = 0;
                v66->f0x40_8 = 0;
                v66->f0x44_32 = 0xffffffff;
            }
            v67 = (struct class_14200e920 *)v3->f0x8_64;
            if (v67 != NULL) {
                sub_14135f700(v67);
            }
            v3->f0x8_64 = (uint64_t)v66;
            if (v6 == 16) {
                v68 = 0;
            } else if (v6 == 18) {
                v68 = 1;
            } else if (v6 != 19) {
                v68 = 0;
            } else {
                v68 = (uint32_t)v6 - 17;
            }
            v69 = *(ptr_u *)&g_14251f348;
            v70 = (struct class_14200f1e8 *)VCALL(v69, 10)(v69, 48, 0) /* likely */;
            v71 = local_2e7;
            if (v70 == NULL) {
                *(uint64_u *)local_2e0 = 0;
            } else {
                *(uint64_u *)local_2e0 = class_14200f1e8__ctor(v70, v68, local_2e8, v71);
            }
            v72 = a4->f0x8_64 + 24;
            *(uint64_u *)local_2d0 = v72;
            v73 = *(ptr_u *)v72;
            if (v73 != NULL) {
                sub_14135f700(v73);
                v72 = *(uint64_u *)local_2d0;
            }
            *(uint64_u *)v72 = *(uint64_u *)local_2e0;
            v74 = *(ptr_u *)&g_14251f348;
            v75 = (struct class_14200f1e8 *)VCALL(v74, 10)(v74, 48, 0) /* likely */;
            if (v75 == NULL) {
                v76 = NULL;
            } else {
                v76 = (struct s_141416bf0_35 *)class_14200f1e8__ctor(v75, v68, local_2e8, v71);
            }
            v77 = v3->f0x8_64 + 24;
            v78 = *(ptr_u *)v77;
            if (v78 != NULL) {
                sub_14135f700(v78);
            }
            v79 = local_2e8;
            *(ptr_u *)v77 = v76;
            if (v79 != 0) {
                v80 = local_2b0;
                *(uint64_u *)local_2e0 = 0;
                *(uint64_u *)local_2d0 = v79;
                do {
                    v81 = (struct s_141416bf0_32 *)a2->f0x418_64;
                    if (v81 == NULL) {
                        v81 = (void *)a2 + 80;
                    }
                    v82 = v81->f0x50_32 - v81->f0x4c_32;
                    v81->f0x29_8 = 0;
                    if (v82 <= 0) {
                        sub_1413b3ef0(v81);
                    }
                    v83 = v81->f0x4c_32;
                    v84 = *(uint8_t *)(v83 + v81->f0x60_64);
                    v81->f0x4c_32 = v83 + 1;
                    sub_1413c28e0(a2, &local_2d8, v80);
                    v85 = *(uint64_u *)local_2e0;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a4->f0x8_64 + 24) + 24) + v85 + 4) = local_2d8;
                    *(uint8_t *)(v85 + *(uint64_u *)(*(uint64_u *)(a4->f0x8_64 + 24) + 24)) = v84;
                    v86 = (struct s_141416bf0_32 *)a2->f0x418_64;
                    if (v86 == NULL) {
                        v86 = (void *)a2 + 80;
                    }
                    v87 = v86->f0x50_32 - v86->f0x4c_32;
                    v86->f0x29_8 = 0;
                    if (v87 <= 0) {
                        sub_1413b3ef0(v86);
                    }
                    v88 = v86->f0x4c_32;
                    v89 = *(uint8_t *)(v88 + v86->f0x60_64);
                    v86->f0x4c_32 = v88 + 1;
                    sub_1413c28e0(a2, &local_2d8, v80);
                    v90 = *(uint64_u *)local_2e0;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x8_64 + 24) + 24) + v90 + 4) = local_2d8;
                    *(uint8_t *)(v90 + *(uint64_u *)(*(uint64_u *)(v3->f0x8_64 + 24) + 24)) = v89;
                    v91 = *(uint64_u *)local_2d0;
                    *(uint64_u *)local_2d0 = v91 - 1;
                    *(uint64_u *)local_2e0 = v90 + 8;
                } while (v91 != 1);
                v1 = (struct s_141416bf0_32 *)local_270;
            }
            sub_14137f310();
            if (local_2e6 == 19) {
                v92 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v92 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v93 = v1->f0x4c_32;
                v94 = (void *)v1->f0x60_64;
                v95 = ((uint16_t)*(uint8_t *)(v94 + (v93 + 1)) << 8) | *(uint8_t *)(v94 + v93);
                v1->f0x4c_32 = v93 + 2;
                *(float_u *)(*(uint64_u *)(a4->f0x8_64 + 24) + 32) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v95)) * 0.00390625f;
                v96 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v96 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v97 = v1->f0x4c_32;
                v98 = (void *)v1->f0x60_64;
                v99 = ((uint16_t)*(uint8_t *)(v98 + (v97 + 1)) << 8) | *(uint8_t *)(v98 + v97);
                v1->f0x4c_32 = v97 + 2;
                *(float_u *)(*(uint64_u *)(v3->f0x8_64 + 24) + 32) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v99)) * 0.00390625f;
            }
            v100 = (struct class_14200e920 *)a4->f0x8_64;
            v101 = local_298;
            v100->f0x20_32 = local_2a8;
            v102 = local_288;
            v100->f0x24_32 = v101;
            v103 = *(uint32_u *)local_278;
            v100->f0x28_32 = 0;
            v100->f0x2c_f32 = v44;
            v100->f0x30_f32 = v38;
            v100->f0x34_f32 = v41;
            v100->f0x38_32 = 0;
            v100->f0x3c_f32 = v45;
            v104 = (struct class_14200e920 *)v3->f0x8_64;
            v104->f0x20_32 = v102;
            v105 = local_2d4;
            v104->f0x24_32 = v103;
            v104->f0x28_32 = 0;
            v104->f0x2c_f32 = v57;
            v104->f0x30_f32 = v49;
            v104->f0x34_32 = v105;
            v104->f0x38_32 = 0;
            v104->f0x3c_f32 = v58;
        }
    } else {
        sub_1413b4b70(v1, &local_2b8);
        sub_1413b4b70(v1, &local_2b4);
        a4->f0x0_32 = local_2b8;
        v3->f0x0_32 = local_2b4;
        sub_14137f310();
        sub_14137f310();
    }
    return;
}
