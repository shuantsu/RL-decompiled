/* sub_140965170 @ 0x140965170
 * 1619 bytes, 45 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409652ec sub_1402d7bd0
 *   0x140965308 sub_140324c10
 *   0x14096536a sub_1408de020
 *   0x140965383 sub_1408da9c0
 *   0x140965576 sub_1409646d0
 *   0x14096565c sub_140324c10
 *   0x14096567f memcpy (import)
 *   0x14096568e sub_1403ab3f0
 *   0x1409656b4 sub_1403ab3f0
 *   0x1409656d9 sub_1403963c0
 *   0x1409656ee sub_140324820
 *   0x140965707 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141cefd60 u"UPhysicsAsset::CalcAABB : Non-uniform scale factor. You will..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140965170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x100_32, f0x104_32, f0x108_32, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x280_64, f0x4e8_8 */

struct s_140965170_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140965170_1) == 28, "");

struct s_140965170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140965170_0) == 116, "");

struct s_140965170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140965170_32) == 184, "");

struct s_140965170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140965170_33) == 204, "");

struct s_140965170_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140965170_34) == 28, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140965170 sub_140965170 (1619 bytes)
// likely: the result (heuristic)
struct s_140965170_1 *sub_140965170(struct s_140965170_0 *a1, struct s_140965170_1 *a2, struct class_141cdf598 *a3)
{
    float v1, v2, v3, v4, v7, v8, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    struct s_140965170_32 *v5;
    uint128_t v6, v46, v47, v48;
    struct s_1403ab3f0_0 *v9;
    uint32_t v10, v43, v44, v45;
    uint64_t v11, v13, v14, v15, v16, v17, v19, v21, v26;
    int32_t v12, v18, v20, v22, v23;
    int64_t v24;
    struct s_140965170_33 *v25;
    struct s_140965170_34 *v42;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_110[4];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    a2->f0x0_64 = a2->f0xc_64;
    a2->f0x8_32 = 0;
    a2->f0x18_8 = 0;
    v1 = a3->f0x238_f32;
    v2 = v1 * a3->f0x244_f32;
    v3 = v1 * a3->f0x240_f32;
    v4 = v1 * a3->f0x23c_f32;
    *(float_u *)local_148 = v4;
    *(float_u *)&local_148[4] = v3;
    *(float_u *)local_140 = v2;
    v5 = (struct s_140965170_32 *)a3->f0x90_64;
    if (v5 == NULL) {
        v6 = (uint128_t)as_u32(v4);
    } else {
        v7 = v5->f0xa8_f32;
        v8 = v7 * v5->f0xac_f32 * v4;
        *(float_u *)local_148 = v8;
        v3 = v7 * v5->f0xb0_f32 * v3;
        *(float_u *)&local_148[4] = v3;
        v2 = v7 * v5->f0xb4_f32 * v2;
        *(float_u *)local_140 = v2;
        v6 = (uint128_t)as_u32(v8);
    }
    if (!(0.0001f > as_f32((uint32_t)(insert128(v6, as_u32(as_f32((uint32_t)v6) - v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(0.0001f > as_f32(as_u32(v3 - v2) & 0x7fffffff))) {
        v9 = (struct s_1403ab3f0_0 *)a3->f0x280_64;
        if (v9 != NULL) {
            sub_1403ab3f0(v9, local_148, 0);
            v10 = *(uint32_u *)local_140;
        } else {
            *(uint64_u *)local_148 = 0;
            *(uint32_u *)local_140 = 5;
            *(uint32_u *)&local_140[4] = 5;
            v11 = sub_140324c10(v9, 10, 8) /* likely */;
            *(uint64_u *)local_148 = v11;
            v12 = *(uint32_u *)local_140;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_140;
            }
        }
        v13 = v10 != 0 ? *(uint64_u *)local_148 : (uint64_t)&g_141a682c0;
        sub_1403ab3f0(a3, &local_128, 0);
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAsset::CalcAABB : Non-uniform scale factor. You will not be able to collide with it.  Turn off collision and wrap it with a blocking volume.  SkelComp: %s  SkelMesh: %s", *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0, v13) /* likely */;
        *(uint64_u *)local_120 = 0;
        v14 = local_128;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_128 = 0;
        }
        *(uint64_u *)local_140 = 0;
        v15 = *(uint64_u *)local_148;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    } else {
        local_138 = 0;
        *(uint64_u *)local_130 = 0;
        if ((int8_t)a3->f0x4e8_8 > -1) {
            v16 = (uint64_t)a1 + 200;
            v17 = 0;
        } else {
            v18 = a1->f0x70_32;
            *(uint32_u *)local_130 = v18;
            if (v18 < 1) {
                v17 = 0;
            } else {
                v19 = sub_1402d7bd0((uint32_t)v18, 0, 4);
                *(uint32_u *)&local_130[4] = v19;
                if ((int32_t)v19 < 1) {
                    v17 = 0;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v19 << 2), 8) /* likely */;
                    local_138 = v17;
                }
            }
            if ((int32_t)a1->f0x70_32 >= 1) {
                v20 = 0;
                v21 = v17;
                do {
                    *(uint32_u *)v21 = v20;
                    v22 = v20 + 1;
                    v20 = v22;
                    v21 = v21 + 4;
                } while (v20 < (int32_t)a1->f0x70_32);
            }
            v16 = (uint64_t)&local_138;
        }
        v23 = *(uint32_u *)(v16 + 8);
        if (v23 >= 1) {
            v24 = 0;
            do {
                v25 = *(ptr_u *)(a1->f0x68_64 + ((int64_t)*(int32_u *)(*(uint64_u *)v16 + (v24 << 2)) << 3));
                v26 = sub_1408de020(a3, v25->f0xc4_64);
                if ((uint32_t)v26 == -1) goto continue_b29;
                sub_1408da9c0(a3, &local_108, (uint32_t)v26);
                v27 = as_f32(local_f4);
                v28 = as_f32(local_e0);
                v29 = as_f32(local_e4);
                v30 = as_f32(local_f0);
                v31 = as_f32(local_108);
                v32 = as_f32(local_104);
                v33 = as_f32(local_100);
                v34 = as_f32(local_f8);
                v35 = as_f32(local_e8);
                if (!(as_f32((uint32_t)((uint128_t)as_u32((v27 * v28 - v29 * v30) * v31 - (v32 * v28 - v33 * v29) * v34 + (v32 * v30 - v33 * v27) * v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) goto continue_b29;
                v36 = v32 * v32 + v31 * v31 + v33 * v33;
                v37 = v34 * v34 + v27 * v27 + v30 * v30;
                v38 = v35 * v35 + v29 * v29 + v28 * v28;
                if (v36 - 1e-8f >= 0.0f) {
                    v39 = 1.0f / f32_sqrt(v36);
                } else {
                    v39 = 1.0f;
                }
                if (v37 - 1e-8f >= 0.0f) {
                    v40 = 1.0f / f32_sqrt(v37);
                } else {
                    v40 = 1.0f;
                }
                if (v38 - 1e-8f >= 0.0f) {
                    v41 = 1.0f / f32_sqrt(v38);
                } else {
                    v41 = 1.0f;
                }
                local_108 = as_u32(v31 * v39);
                local_104 = as_u32(v32 * v39);
                local_100 = as_u32(v33 * v39);
                local_f8 = as_u32(v34 * v40);
                local_f4 = as_u32(v27 * v40);
                local_f0 = as_u32(v30 * v40);
                local_e8 = as_u32(v35 * v41);
                local_e4 = as_u32(v29 * v41);
                local_e0 = as_u32(v28 * v41);
                v42 = (struct s_140965170_34 *)sub_1409646d0((void *)v25 + 112, &local_128, &local_108, local_148);
                if (a2->f0x18_8 == 0) {
                    if (v42->f0x18_8 != 0) {
                        *(uint128_u *)a2 = *(uint128_u *)v42;
                        a2->f0x10_64 = v42->f0x10_64;
                        a2->f0x18_32 = v42->f0x18_32;
                    }
                } else if (v42->f0x18_8 != 0) {
                    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v42->f0x0_f32);
                    a2->f0x4_f32 = f32_min_x86(a2->f0x4_f32, v42->f0x4_f32);
                    a2->f0x8_f32 = f32_min_x86(a2->f0x8_f32, v42->f0x8_f32);
                    a2->f0xc_f32 = f32_max_x86(a2->f0xc_f32, v42->f0xc_f32);
                    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, v42->f0x10_f32);
                    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, v42->f0x14_f32);
                }
            continue_b29:
                v24 = v24 + 1;
            } while (v24 < v23);
            v17 = local_138;
        }
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    }
    if (a2->f0x18_8 == 0) {
        v43 = a3->f0x100_32;
        v44 = a3->f0x104_32;
        v45 = a3->f0x108_32;
        *(uint8_t *)local_110 = 1;
        v46 = insert128((uint128_t)(((uint64_t)v43 << 32) | 0), v44, 0, 32);
        v47 = insert128(v_shuffle32x4(v46, v46, 2, 1, 4, 7), v45, 0, 32);
        v48 = insert128(v_shuffle32x4(v47, v47, 3, 1, 6, 4), v43, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v48, v48, 1, 2, 7, 4);
        a2->f0x10_64 = ((uint64_t)v45 << 32) | v44;
        a2->f0x18_32 = *(uint32_u *)local_110;
    }
    return a2;
}
