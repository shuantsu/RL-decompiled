/* sub_141411ee0 @ 0x141411ee0
 * 2059 bytes, 85 blocks, 492 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411f3a sub_1413b3ef0
 *   0x141411f69 sub_14137f310
 *   0x141411f80 sub_1413c28e0
 *   0x141411f90 sub_14137f310
 *   0x141411fac sub_14135f700
 *   0x141412034 sub_1413b45f0
 *   0x141412072 sub_1413646c0
 *   0x141412188 sub_1413b3ef0
 *   0x1414121d0 sub_14137f310
 *   0x1414121e5 (indirect)
 *   0x14141224e sub_14135f700
 *   0x141412284 (indirect)
 *   0x1414122a0 class_14200f1e8::class_14200f1e8
 *   0x1414122be sub_14135f700
 *   0x141412302 sub_1413b3ef0
 *   0x141412323 sub_1413c28e0
 *   0x141412398 sub_1413b3f00
 *   0x141412461 sub_141414540
 *   0x141412477 sub_14137f310
 *   0x1414124a6 sub_1413b45f0
 *   0x1414124d5 sub_1413646c0
 *   0x1414124eb (indirect)
 *   0x141412559 sub_14135f700
 *   0x1414125c0 sub_1413bcdd0
 *   0x1414125dc (indirect)
 *   0x141412610 (indirect)
 *   0x14141261f (indirect)
 *   0x14141266d sub_1414100d0
 *   0x141412681 sub_14135f700
 *   0x1414126a9 sub_141466550
 *   0x1414126bf sub_14137b5a0
 *   0x1414126cb __security_check_cookie
 * structure: 42 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * strings:
 *   0x142014100 "An image with resource id %d is not found in resource table."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141411ee0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141411ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bcdd0_0 * */
    uint8_t _pad_0x40[816];
    uint64_t f0x370_64; /* pointer */
    uint8_t _pad_0x378[160];
    uint64_t f0x418_64; /* struct s_141411ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ee0_1) == 1056, "");

struct s_141411ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ee0_32) == 104, "");

struct s_141411ee0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141411ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ee0_33) == 16, "");

struct s_141411ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141411ee0_35 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ee0_34) == 72, "");

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_64, f0x3c_32, f0x40_8, f0x44_32 */

struct class_14200f1e8; /* likely: a class, its layout is in types.h */

struct s_141411ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ee0_35) == 36, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141411ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ee0_36) == 32, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141411ee0 sub_141411ee0 (2059 bytes)
// likely: that there is no result (heuristic)
void sub_141411ee0(void *a1, struct s_141411ee0_1 *a2, uint32_t a3)
{
    struct s_141411ee0_32 *v1, *v6, *v22, *v28, *v55, *v60;
    int32_t v2, v37, v56, v61;
    uint32_t v3, v38, v51, v53, v57, v62;
    uint8_t v4, v39, v45, v52, v58;
    uint16_t v5, v40;
    void *v7, *v14, *v16, *v17, *v20, *v41, *v46, *v63;
    struct class_14200e920 *v8;
    uint64_t v9, v18, v43, v49, v59, v66;
    struct s_141411ee0_34 *v10, *v12, *v15, *v19, *v44, *v65, *v67;
    uint128_t v11;
    struct s_1413bcdd0_0 *v13;
    struct s_14137b5a0_0 *v21;
    float v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36;
    struct class_14200e920 *v42;
    struct class_14200f1e8 *v47;
    struct s_141411ee0_35 *v48, *v50;
    int64_t v54;
    int16_t v64;
    uint8_t local_1c8;
    uint16_t local_1c6;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141411ee0_32 *)a2->f0x418_64;
    local_1c4 = a3;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 0) {
        sub_1413b3ef0(v1);
    }
    v3 = v1->f0x4c_32;
    v4 = *(uint8_t *)(v3 + v1->f0x60_64);
    v1->f0x4c_32 = v3 + 1;
    local_1c8 = v4;
    sub_14137f310();
    if (v4 != 0) {
        if ((v4 & 0x10) == 0) {
            if ((v4 & 0x40) == 0) {
                return;
            }
            v5 = (uint16_t)sub_141414540(a2);
            sub_14137f310();
            v6 = (struct s_141411ee0_32 *)a2->f0x418_64;
            local_e8 = 0x3f800000;
            local_d8 = 0x3f80000000000000;
            if (v6 == NULL) {
                v6 = (void *)a2 + 80;
            }
            sub_1413b45f0(v6, &local_e8);
            local_188 = 0x3f800000;
            local_178 = 0x3f80000000000000;
            local_1b0 = 0;
            *(uint64_u *)local_1a8 = 0;
            sub_1413646c0(&local_188, &local_e8);
            v7 = *(ptr_u *)&g_14251f348;
            v8 = (struct class_14200e920 *)VCALL(v7, 10)(v7, 80, 0) /* likely */;
            if (v8 != NULL) {
                v8->vt = (void *)&g_141dfa7f0;
                v8->f0x8_32 = 1;
                v8->vt = (void *)&g_14200e920;
                v8->f0x10_64 = 0;
                v8->f0x18_64 = 0;
                v8->f0x20_64 = 0x3f800000;
                v8->f0x28_64 = 0;
                v8->f0x30_32 = 0;
                v8->f0x34_64 = 0x3f800000;
                v8->f0x3c_32 = 0;
                v8->f0x40_8 = 0;
                v8->f0x44_32 = 0xffffffff;
            }
            v9 = *(uint64_u *)a1 + 8;
            *(uint64_u *)local_1b8 = v9;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                sub_14135f700(v10);
                v9 = *(uint64_u *)local_1b8;
            }
            v11 = local_188;
            *(ptr_u *)v9 = v8;
            v12 = *(ptr_u *)(*(uint64_u *)a1 + 8);
            *(uint128_u *)&v12->f0x20_32 = v11;
            *(uint128_u *)&v12->f0x30_32 = local_178;
            if (v4 == 64) {
                v12->f0x40_8 = 2;
            } else if (v4 == 65) {
                v12->f0x40_8 = 3;
            } else if (v4 == 66) {
                v12->f0x40_8 = 0;
            } else if (v4 == 67) {
                v12->f0x40_8 = v4 - 66;
            }
            v13 = (struct s_1413bcdd0_0 *)a2->f0x38_64;
            local_194 = v5;
            if ((uint8_t)sub_1413bcdd0(v13, &local_1b0, &local_194) != 0 && local_1b0 == 0) {
                v14 = *(ptr_u *)local_1a8;
                if (v14 != NULL) {
                    if (((uint32_t)VCALL(v14, 2)(v14) /* likely */ & 0xff00) != 256) goto L_b80;
                    v15 = *(ptr_u *)(*(uint64_u *)a1 + 8);
                    v16 = *(ptr_u *)((local_1b0 == 0 ? *(uint64_u *)local_1a8 : 0) + 24);
                    if (v16 != NULL) {
                        VCALL(v16, 1)(v16) /* likely */;
                    }
                    v17 = (void *)v15->f0x10_64;
                    if (v17 != NULL) {
                        VCALL(v17, 2)(v17) /* likely */;
                    }
                    v15->f0x10_64 = (uint64_t)v16;
                    goto L_b80;
                }
            }
            *(uint32_u *)*(uint64_u *)a1 = 0xffa7dd39;
            if (local_1b0 != 1) {
                v18 = *(uint64_u *)a1 + 8;
                v19 = *(ptr_u *)v18;
                if (v19 != NULL) {
                    sub_14135f700(v19);
                }
                *(uint64_u *)v18 = 0;
                if (v5 != 0xffff) {
                    *(uint32_u *)local_1b8 = 0x21000;
                    sub_141466550(local_1b8, "An image with resource id %d is not found in resource table.", v5) /* likely */;
                }
            } else {
                *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 68) = *(uint32_u *)local_1a8;
                v20 = (void *)a2->f0x370_64;
                if (v20 != NULL && ((v4 - 64) & 0xfd) == 0) {
                    sub_1414100d0(v20, *(uint64_u *)(*(uint64_u *)a1 + 8) + 68);
                }
            }
        L_b80:
            if (local_1b0 == 0) {
                v21 = *(ptr_u *)local_1a8;
                if (v21 != NULL) {
                    sub_14137b5a0(v21);
                }
            }
        } else {
            v22 = (struct s_141411ee0_32 *)a2->f0x418_64;
            local_108 = 0x3f800000;
            local_f8 = 0x3f80000000000000;
            if (v22 == NULL) {
                v22 = (void *)a2 + 80;
            }
            sub_1413b45f0(v22, &local_108);
            if (v4 != 16) {
                v23 = 0.5f;
            } else {
                v23 = 0.0f;
            }
            *(uint64_u *)local_168 = 0x3f800000;
            *(uint64_u *)&local_168[8] = 0;
            *(uint64_u *)local_158 = 0x3f80000000000000;
            *(uint64_u *)&local_158[8] = 0;
            sub_1413646c0(local_168, &local_108);
            v24 = *(float_u *)local_168;
            v25 = *(float_u *)local_158;
            v26 = *(float_u *)&local_158[4];
            v27 = *(float_u *)&local_158[12];
            v28 = (struct s_141411ee0_32 *)a2->f0x418_64;
            local_128 = u128(0x3f00000000000000, 0x38000000);
            local_118 = 0;
            local_114 = 0x38000000;
            local_130 = 0;
            local_140 = 0;
            v29 = v25 * 0.0f + v24 * 3.0517578e-5f;
            v30 = v25 * 3.0517578e-5f + v24 * 0.0f;
            v31 = *(float_u *)&local_168[4];
            local_10c = as_u32(v23);
            local_148 = as_u32(v29);
            v32 = v26 * 3.0517578e-5f + v31 * 0.0f;
            v33 = *(float_u *)&local_168[12];
            local_138 = as_u32(v30);
            v34 = v26 * 0.0f + v31 * 3.0517578e-5f;
            local_144 = as_u32(v34);
            local_134 = as_u32(v32);
            v35 = v23 + (v27 * 3.0517578e-5f + v33 * 0.0f);
            v36 = v27 * 0.0f + v33 * 3.0517578e-5f + 0.5f;
            local_12c = as_u32(v35);
            local_13c = as_u32(v36);
            if (v28 == NULL) {
                v28 = (void *)a2 + 80;
            }
            v37 = v28->f0x50_32 - v28->f0x4c_32;
            v28->f0x29_8 = 0;
            if (v37 <= 0) {
                sub_1413b3ef0(v28);
            }
            v38 = v28->f0x4c_32;
            v39 = *(uint8_t *)(v38 + v28->f0x60_64);
            v28->f0x4c_32 = v38 + 1;
            v40 = v39 & 0xf;
            local_19c = (v39 & 0x10) != 0;
            local_1c6 = v40;
            local_1c0 = v40;
            sub_14137f310();
            v41 = *(ptr_u *)&g_14251f348;
            v42 = (struct class_14200e920 *)VCALL(v41, 10)(v41, 80, 0) /* likely */;
            if (v42 != NULL) {
                v42->vt = (void *)&g_141dfa7f0;
                v42->vt = (void *)&g_14200e920;
                v42->f0x8_32 = 1;
                v42->f0x10_64 = 0;
                v42->f0x18_64 = 0;
                v42->f0x20_64 = 0x3f800000;
                v42->f0x28_64 = 0;
                v42->f0x30_32 = 0;
                v42->f0x34_64 = 0x3f800000;
                v42->f0x3c_32 = 0;
                v42->f0x40_8 = 0;
                v42->f0x44_32 = 0xffffffff;
            }
            v43 = *(uint64_u *)a1 + 8;
            *(uint64_u *)local_1b8 = v43;
            v44 = *(ptr_u *)v43;
            if (v44 != NULL) {
                sub_14135f700(v44);
                v43 = *(uint64_u *)local_1b8;
            }
            *(ptr_u *)v43 = v42;
            if (v4 == 16) {
                v45 = 0;
            } else if (v4 == 18) {
                v45 = 1;
            } else if (v4 == 19) {
                v45 = 2;
            } else {
                v45 = 0;
            }
            v46 = *(ptr_u *)&g_14251f348;
            v47 = (struct class_14200f1e8 *)VCALL(v46, 10)(v46, 48, 0) /* likely */;
            if (v47 == NULL) {
                v48 = NULL;
            } else {
                v48 = (struct s_141411ee0_35 *)class_14200f1e8__ctor(v47, v45, local_1c6, (uint8_t)local_19c & 1);
            }
            v49 = *(uint64_u *)(*(uint64_u *)a1 + 8) + 24;
            v50 = *(ptr_u *)v49;
            if (v50 != NULL) {
                sub_14135f700(v50);
            }
            v51 = local_1c0;
            *(ptr_u *)v49 = v48;
            if (v51 == 0) {
                v52 = v4;
            } else {
                v53 = local_1c4;
                v54 = 0;
                do {
                    v55 = (struct s_141411ee0_32 *)a2->f0x418_64;
                    if (v55 == NULL) {
                        v55 = (void *)a2 + 80;
                    }
                    v56 = v55->f0x50_32 - v55->f0x4c_32;
                    v55->f0x29_8 = 0;
                    if (v56 <= 0) {
                        sub_1413b3ef0(v55);
                    }
                    v57 = v55->f0x4c_32;
                    v58 = *(uint8_t *)(v57 + v55->f0x60_64);
                    v55->f0x4c_32 = v57 + 1;
                    sub_1413c28e0(a2, &local_198, v53);
                    v59 = v54 << 3;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24) + 24) + v59 + 4) = local_198;
                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24) + 24) + v59) = v58;
                    v54 = v54 + 1;
                } while (v54 < (int64_t)(uint64_t)local_1c0);
                v52 = local_1c8;
            }
            if (v52 == 19) {
                v60 = (struct s_141411ee0_32 *)a2->f0x418_64;
                if (v60 == NULL) {
                    v60 = (void *)a2 + 80;
                }
                v61 = v60->f0x50_32 - v60->f0x4c_32;
                v60->f0x29_8 = 0;
                if (v61 <= 1) {
                    sub_1413b3f00(v60, 2);
                }
                v62 = v60->f0x4c_32;
                v63 = (void *)v60->f0x60_64;
                v64 = ((uint16_t)*(uint8_t *)(v63 + (v62 + 1)) << 8) | *(uint8_t *)(v63 + v62);
                v60->f0x4c_32 = v62 + 2;
                *(float_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24) + 32) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v64)) * 0.00390625f;
            }
            v65 = *(ptr_u *)(*(uint64_u *)a1 + 8);
            v65->f0x20_f32 = v29;
            v65->f0x24_f32 = v34;
            v65->f0x28_32 = 0;
            v65->f0x2c_f32 = v36;
            v65->f0x30_f32 = v30;
            v65->f0x34_f32 = v32;
            v65->f0x38_32 = 0;
            v65->f0x3c_f32 = v35;
        }
    } else {
        sub_1413c28e0(a2, &local_1a0, local_1c4);
        sub_14137f310();
        *(uint32_u *)*(uint64_u *)a1 = local_1a0;
        v66 = *(uint64_u *)a1 + 8;
        v67 = *(ptr_u *)v66;
        if (v67 != NULL) {
            sub_14135f700(v67);
        }
        *(uint64_u *)v66 = 0;
    }
    return;
}
