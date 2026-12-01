/* sub_140977880 @ 0x140977880
 * 1755 bytes, 54 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1a20, unwind sub_1419d1a50
 * calls:
 *   0x140977a99 sub_1408de020
 *   0x140977ab1 sub_1408da9c0
 *   0x140977b31 sub_14040a3c0
 *   0x140977b80 sub_140973e40
 *   0x140977bfe sub_14096daa0
 *   0x140977c93 sub_140398300
 *   0x140977ce1 sub_140324c10
 *   0x140977d04 memcpy (import)
 *   0x140977d14 sub_1403c4d50
 *   0x140977d85 sub_140398300
 *   0x140977db0 sub_1403ab2f0
 *   0x140977df9 sub_140324c10
 *   0x140977e1c memcpy (import)
 *   0x140977e2c sub_1403c4d50
 *   0x140977e8a sub_140396550
 *   0x140977e9f sub_140324820
 *   0x140977eb7 sub_140324820
 *   0x140977ece sub_140324820
 *   0x140977ef5 sub_140324820
 *   0x140977f12 sub_140324820
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141cef9c0 u"N/A"
 *   0x141cef9c8 u"NULL"
 *   0x141cef9e0 u"UPhysicsAsset::LineCheck : Non-uniform scale factor. You wil..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140977880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0x1d0_64, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x2f8_64 */

struct s_140977880_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct class_1612 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_1) == 104, "");

struct s_140977880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_0) == 116, "");

struct s_140977880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_32) == 184, "");

struct s_140977880_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_33) == 12, "");

struct s_140977880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_34) == 208, "");

struct s_140977880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_35) == 120, "");

struct s_14096daa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140977880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977880_36) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140977880 sub_140977880 (1755 bytes)
// likely: the result (heuristic)
int32_t sub_140977880(struct s_140977880_0 *a1, struct s_140977880_1 *a2, struct class_141cdf598 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v2, v3, v4, v8, v9, v11, v13, v14, v21, v22, v23, v24;
    struct s_140977880_32 *v5;
    bool v6, v19;
    uint128_t v7;
    struct s_140977880_33 *v10;
    uint32_t v12, v29, v33, v34, v37, v38, v40, v41, v44, v49;
    uint64_t v15, v20, v26, v27, v30, v31, v32, v35, v39, v42, v45, v46, v47, v50, v51;
    int32_t v16, v28, v36, v43;
    struct s_140977880_34 *v17;
    uint8_t v18, v48;
    struct s_140977880_35 *v25;
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = 0;
    v1 = a3->f0x238_f32;
    v2 = v1 * a3->f0x244_f32;
    v3 = v1 * a3->f0x240_f32;
    v4 = v1 * a3->f0x23c_f32;
    *(float_u *)local_1b8 = v4;
    *(float_u *)&local_1b8[4] = v3;
    *(float_u *)local_1b0 = v2;
    v5 = (struct s_140977880_32 *)a3->f0x90_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = (uint128_t)as_u32(v4);
    } else {
        v8 = v5->f0xa8_f32;
        v9 = v8 * v5->f0xac_f32 * v4;
        *(float_u *)local_1b8 = v9;
        v3 = v8 * v5->f0xb0_f32 * v3;
        *(float_u *)&local_1b8[4] = v3;
        v2 = v8 * v5->f0xb4_f32 * v2;
        *(float_u *)local_1b0 = v2;
        v7 = (uint128_t)as_u32(v9);
    }
    if (0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32(as_u32(v3 - v2) & 0x7fffffff)) {
            v10 = (struct s_140977880_33 *)a6;
            v11 = v10->f0x0_f32;
            if (f32_unordered(v11, 0.0f)) {
                v12 = 0;
            } else if (f32_lessgreater(v11, 0.0f)) {
                v12 = 0;
            } else {
                v13 = v10->f0x4_f32;
                if (f32_unordered(v13, 0.0f)) {
                    v12 = 0;
                } else if (f32_lessgreater(v13, 0.0f)) {
                    v12 = 0;
                } else {
                    v14 = v10->f0x8_f32;
                    if (f32_unordered(v14, 0.0f)) {
                        v12 = 0;
                    } else if (!f32_lessgreater(v14, 0.0f)) {
                        v12 = 1;
                    } else {
                        v12 = 0;
                    }
                }
            }
            shadow_2 = v12;
            a2->f0x2c_32 = 0xffffffff;
            a2->f0x60_32 = 0xffffffff;
            a2->f0x28_32 = 0x3f800000;
            local_198 = 0;
            a2->f0x50_64 = 0;
            a2->f0x40_64 = 0;
            a2->f0x30_64 = 0;
            a2->f0x38_64 = 0;
            *(uint64_u *)&local_158[8] = 0;
            local_148 = 0;
            *(uint64_u *)local_138 = 0;
            *(uint32_u *)&local_138[8] = 0;
            *(uint32_u *)&local_138[12] = 0xffffffff;
            local_128 = 0;
            local_118 = 0;
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint32_u *)local_f8 = 0xffffffff;
            *(uint32_u *)&local_f8[4] = 0;
            if ((int32_t)a1->f0x70_32 < 1) {
                return (uint32_t)!(1.0f > a2->f0x28_f32);
            }
            v15 = 0;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + a1->f0x68_64);
                v18 = v17->f0xcc_32;
                if (v12 == 0) {
                    v19 = (v18 & 8) == 0;
                } else {
                    v19 = (v18 & 4) == 0;
                }
                if (v19) goto continue_b25;
                v20 = sub_1408de020(a3, v17->f0xc4_64);
                if ((uint32_t)v20 != -1) {
                    sub_1408da9c0(a3, &local_e8, (uint32_t)v20);
                    v21 = as_f32(local_d4);
                    v22 = as_f32(local_c4);
                    v23 = as_f32(local_e4);
                    v24 = as_f32(local_e0);
                    if (!(as_f32(as_u32((v21 * as_f32(local_c0) - v22 * as_f32(local_d0)) * as_f32(local_e8) - (v23 * as_f32(local_c0) - v24 * v22) * as_f32(local_d8) + (v23 * as_f32(local_d0) - v24 * v21) * as_f32(local_c8)) & 0x7fffffff) > 0.0001f)) {
                        v12 = shadow_2;
                        goto continue_b25;
                    }
                    sub_14040a3c0(&local_e8, 1e-8f);
                    *(uint32_u *)&local_138[8] = 0x3f800000;
                    sub_140973e40((void *)v17 + 112, local_158, &local_e8, local_1b8, a5, shadow_3, a6, 0, a7);
                    if (!(a2->f0x28_f32 > *(float_u *)&local_138[8])) {
                        v12 = shadow_2;
                        goto continue_b25;
                    }
                    *(uint128_u *)a2 = *(uint128_u *)local_158;
                    *(uint128_u *)((void *)a2 + 16) = local_148;
                    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)local_138;
                    *(uint128_u *)&a2->f0x30_64 = local_128;
                    *(uint128_u *)&a2->f0x40_64 = local_118;
                    *(uint128_u *)&a2->f0x50_64 = *(uint128_u *)local_108;
                    a2->f0x60_64 = *(uint64_u *)local_f8;
                    a2->f0x2c_32 = v16;
                    a2->f0x50_64 = v17->f0xc4_64;
                    a2->f0x40_64 = (uint64_t)a3;
                    a2->f0x8_64 = a3->f0x90_64;
                    v25 = (struct s_140977880_35 *)a3->f0x2f8_64;
                    if (v25 != NULL) {
                        v26 = sub_14096daa0(*(uint64_u *)(v25->f0x70_64 + v15));
                        a2->f0x38_64 = v26;
                        v12 = shadow_2;
                        goto continue_b25;
                    }
                    a2->f0x38_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + ((int64_t)v16 << 3)) + 208);
                    v27 = a3->f0x1d0_64;
                    if (v27 == 0) {
                        v12 = shadow_2;
                        goto continue_b25;
                    }
                    a2->f0x38_64 = v27;
                }
                v12 = shadow_2;
            continue_b25:
                v28 = v16 + 1;
                v15 = v15 + 8;
                v16 = v28;
            } while (v16 < (int32_t)a1->f0x70_32);
            return (uint32_t)!(1.0f > a2->f0x28_f32);
        }
    }
    if (v6) {
        v29 = 0;
        v30 = 0;
        v31 = (uint64_t)u"N/A";
        v32 = (uint64_t)u"NULL";
    } else {
        sub_140398300(&local_170, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xac_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xb0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xb4_32)) /* likely */;
        shadow_2 = 1537;
        v31 = *(uint32_u *)local_168 != 0 ? local_170 : (uint64_t)&g_141a682c0;
        v33 = v5->f0xa8_32;
        if (v5->f0x38_32 != -1) {
            sub_1403c4d50((void *)v5 + 72, &local_1a8);
            v34 = *(uint32_u *)local_1a0;
            shadow_2 = 1923;
            v29 = 1923;
            v30 = v33;
            v32 = v34 != 0 ? local_1a8 : (uint64_t)&g_141a682c0;
        } else {
            local_1a8 = 0;
            *(uint32_u *)local_1a0 = 16;
            *(uint32_u *)&local_1a0[4] = 16;
            v35 = sub_140324c10(0, 32, 8) /* likely */;
            local_1a8 = v35;
            v36 = *(uint32_u *)local_1a0;
            if (v36 == 0) {
                v37 = v36;
                shadow_2 = 1923;
                v29 = 1923;
                v30 = v33;
                v32 = v37 != 0 ? local_1a8 : (uint64_t)&g_141a682c0;
            } else {
                memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                v38 = *(uint32_u *)local_1a0;
                shadow_2 = 1923;
                v29 = 1923;
                v30 = v33;
                v32 = v38 != 0 ? local_1a8 : (uint64_t)&g_141a682c0;
            }
        }
    }
    sub_140398300(&local_180, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x23c_32), (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x240_32), (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x244_32)) /* likely */;
    shadow_2 = v29 | 0xc;
    v39 = *(uint32_u *)local_178 != 0 ? local_180 : (uint64_t)&g_141a682c0;
    v40 = a3->f0x238_32;
    sub_1403ab2f0(a3, &local_190);
    shadow_2 = v29 | 0x1c;
    local_198 = *(uint32_u *)local_188 != 0 ? local_190 : (uint64_t)&g_141a682c0;
    if (a3->f0x38_32 != -1) {
        sub_1403c4d50((void *)a3 + 72, local_1b8);
        v41 = *(uint32_u *)local_1b0;
    } else {
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)local_1b0 = 16;
        *(uint32_u *)&local_1b0[4] = 16;
        v42 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_1b8 = v42;
        v43 = *(uint32_u *)local_1b0;
        if (v43 == 0) {
            v41 = v43;
        } else {
            memcpy(v42, u"<uninitialized>", (int64_t)v43 << 1) /* likely */;
            v41 = *(uint32_u *)local_1b0;
        }
    }
    v44 = v29 | 0x7c;
    shadow_2 = v44;
    sub_140396550(*(uint64_u *)&g_1422b1420, 855, u"UPhysicsAsset::LineCheck : Non-uniform scale factor. You will not be able to collide with it.  Turn off collision and wrap it with a blocking volume. SkelComp %s (%s) Scale %f Scale3D %s Owner %s Scale %f Scale3D %s", v41 != 0 ? *(uint64_u *)local_1b8 : (uint64_t)&g_141a682c0, local_198, (uint64_t)v_fconvert32to64x2((uint64_t)v40), v39, v32, (uint64_t)v_fconvert32to64x2(v30), v31) /* likely */;
    *(uint64_u *)local_1b0 = 0;
    v45 = *(uint64_u *)local_1b8;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        *(uint64_u *)local_1b8 = 0;
    }
    *(uint64_u *)local_188 = 0;
    v46 = local_190;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_190 = 0;
    }
    *(uint64_u *)local_178 = 0;
    v47 = local_180;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
        local_180 = 0;
    }
    if (((uint8_t)v44 & 2) == 0) {
        v48 = v44;
    } else {
        v49 = v44 & 0xfffffffd;
        shadow_2 = v49;
        *(uint64_u *)local_1a0 = 0;
        v50 = local_1a8;
        if (v50 == 0) {
            v48 = v49;
        } else {
            sub_140324820(v50) /* likely */;
            local_1a8 = 0;
            v48 = v49;
        }
    }
    if ((v48 & 1) != 0) {
        *(uint64_u *)local_168 = 0;
        v51 = local_170;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
        }
    }
    return 1;
}
