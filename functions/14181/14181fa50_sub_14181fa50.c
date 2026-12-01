/* sub_14181fa50 @ 0x14181fa50
 * source (likely, from 2 reporter calls): ..\..\Physics\src\Actor.cpp
 * 2185 bytes, 79 blocks, 496 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181fad0 (indirect)
 *   0x14181fae2 class_142084158::vf1
 *   0x14181faf8 sub_1418154a0
 *   0x14181fb10 sub_1417a77e0
 *   0x14181fb33 sub_141820d50
 *   0x14181fb41 sub_1409c5b10
 *   0x14181fbea (indirect)
 *   0x14181fc27 (indirect)
 *   0x14181fc52 (indirect)
 *   0x14181fc77 (indirect)
 *   0x14181fd4f sub_1409c5b10
 *   0x14181fd83 _fpclass (import)
 *   0x14181fd93 _fpclass (import)
 *   0x14181fda4 _fpclass (import)
 *   0x14181fe06 (indirect)
 *   0x14181fe5d memset (import)
 *   0x14181fee0 (indirect)
 *   0x14181feee (indirect)
 *   0x14181ff0c sub_141822760
 *   0x14181ff2f sub_141822760
 *   0x14181ff3f (indirect)
 *   0x14181ff84 memset (import)
 *   0x141820020 sub_141748260
 *   0x141820031 (indirect)
 *   0x14182003f (indirect)
 *   0x14182005c sub_141822760
 *   0x141820078 sub_141822760
 *   0x141820088 (indirect)
 *   0x141820103 (indirect)
 *   0x14182014c sub_1418217b0
 *   0x14182019f sub_141748260
 *   0x1418201be (indirect)
 *   0x1418201f6 _fpclass (import)
 *   0x14182020c _fpclass (import)
 *   0x141820222 _fpclass (import)
 *   0x14182024c (indirect)
 *   0x14182025a sub_1409c5b10
 *   0x14182026e (indirect)
 *   0x141820283 (indirect)
 *   0x14182028d class_142084158::vf1
 *   0x1418202a3 sub_1418154a0
 * structure: 41 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142083120 "Creating static compound shape - performance warning"
 *   0x142083158 "..\\..\\Physics\\src\\Actor.cpp"
 *   0x142083180 "Actor::loadFromDescInternal: Compute mesh inertia tensor fai..."
 *   0x142083220 "Actor::loadFromDescInternal: Can't compute mass from shapes:..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: i64@rax sub_14181fa50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181fa50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_14181fa50_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_14181fa50_33 * */
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181fa50_1) == 136, "");

struct s_14181fa50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_4630 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[46];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181fa50_0) == 128, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14181fa50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181fa50_32) == 136, "");

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_14181fa50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181fa50_33) == 16, "");

struct s_141822760_1; /* likely: accessed elsewhere (types.h) */

struct s_14181fa50_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181fa50_34) == 12, "");

// 0x14181fa50 sub_14181fa50 (2185 bytes)
// likely: the result (heuristic)
uint64_t sub_14181fa50(struct s_14181fa50_0 *a1, struct s_14181fa50_1 *a2)
{
    uint32_t v1, v5, v19, v25, v26, v33, v39, v41, v45, v46;
    void *v2, *v23, *v28, *v29, *v31, *v32, *v35, *v37, *v38, *v40, *v43, *v47, *v50, *v51, *v54;
    uint64_t v3, v24, v30, v52, v53, v55;
    struct s_14181fa50_32 *v4, *v8, *v14, *v17, *v42;
    float v6, v9, v11, v13, v15, v18, v20, v21, v22, v48, v49;
    struct class_142075960 *v7;
    struct class_142075960 *v10;
    struct class_142075960 *v12;
    struct class_142075960 *v16;
    int64_t v27, v36;
    struct s_14181fa50_33 *v34;
    struct s_14181fa50_34 *v44;
    uint32_t local_1b8;
    uint8_t local_1b4[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_18c[12];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[4];
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[8];
    uint8_t local_158[16];
    uint32_t local_148;
    uint8_t local_144[8];
    uint8_t local_13c[8];
    uint8_t local_134[8];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint16_t local_110;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_80[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x70_32 = a2->f0x20_32;
    a1->f0x74_32 = a2->f0x24_32;
    a1->f0x78_32 = a2->f0x28_32;
    a1->f0x7c_32 = a2->f0x2c_32;
    a1->f0x34_32 = a2->f0x38_32;
    a1->f0x38_16 = a2->f0x40_16;
    a1->f0x3a_16 = a2->f0x42_16;
    a1->f0x3c_32 = a2->f0x44_32;
    a1->f0x40_16 = a2->f0x48_16;
    v1 = a2->f0x3c_32;
    a1->f0x2c_32 = v1;
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 30)(v2, v1) /* likely */;
    }
    class_142084158__vf1((struct class_142084158 *)a1->f0x8_64, /*out rax*/ &v3);
    sub_1418154a0(v3 + 168, a1->f0x8_64, 1);
    *(uint64_u *)(a1->f0x8_64 + 8) = a2->f0x50_64;
    sub_1417a77e0(a1, a2->f0x58_64, 1, __noarg) /* likely */;
    if (a2->f0x30_64 != 0) {
        sub_141820d50(a1, &local_b8);
        sub_1409c5b10(&local_b8, &local_1a8);
        v4 = (struct s_14181fa50_32 *)a2->f0x30_64;
        v5 = *(uint32_u *)local_90;
        *(uint32_u *)local_198 = *(uint32_u *)&local_98[4];
        local_190 = *(uint32_u *)&local_90[4];
        *(uint32_u *)&local_198[4] = v5;
        *(uint32_u *)local_170 = v4->f0x40_32;
        local_16c = v4->f0x44_32;
        local_168 = v4->f0x48_32;
        local_164 = v4->f0x4c_32;
        *(uint32_u *)local_160 = v4->f0x50_32;
        *(uint32_u *)&local_160[4] = v4->f0x54_32;
        *(uint32_u *)local_158 = v4->f0x58_32;
        *(uint32_u *)&local_158[4] = v4->f0x5c_32;
        *(uint32_u *)&local_158[8] = v4->f0x60_32;
        *(uint32_u *)&local_134[4] = v4->f0x68_32;
        v6 = v4->f0x7c_f32;
        if (!(v6 >= 0.0f)) {
            v7 = *(ptr_u *)&g_14255ab80;
            v6 = as_f32((uint32_t)v7->vt->vf3(v7, 77) /* likely */);
        }
        v8 = (struct s_14181fa50_32 *)a2->f0x30_64;
        local_12c = as_u32(v6);
        local_128 = v8->f0x80_32;
        v9 = v8->f0x70_f32;
        if (!(v9 > 0.0f)) {
            v10 = *(ptr_u *)&g_14255ab80;
            *(uint32_u *)local_13c = (uint32_t)v10->vt->vf3(v10, 2) /* likely */;
        } else {
            *(float_u *)local_13c = v9 * v9;
        }
        v11 = *(float_u *)(a2->f0x30_64 + 116);
        if (!(v11 > 0.0f)) {
            v12 = *(ptr_u *)&g_14255ab80;
            v13 = as_f32((uint32_t)v12->vt->vf3(v12, 3) /* likely */);
        } else {
            v13 = v11 * v11;
        }
        v14 = (struct s_14181fa50_32 *)a2->f0x30_64;
        *(float_u *)&local_13c[4] = v13;
        v15 = v14->f0x64_f32;
        if (!(v15 > 0.0f)) {
            v16 = *(ptr_u *)&g_14255ab80;
            v15 = as_f32((uint32_t)v16->vt->vf3(v16, 7) /* likely */);
        }
        v17 = (struct s_14181fa50_32 *)a2->f0x30_64;
        *(float_u *)local_134 = v15 * v15;
        v18 = v17->f0x84_f32;
        local_124 = as_u32(v18);
        if (!(v18 >= 0.0f)) {
            local_124 = 0;
        }
        v19 = v17->f0x78_32;
        local_11c = v19 > 255 ? 255 : v19;
        local_120 = v17->f0x6c_32;
        if (f32_lessgreater(0.0f, v17->f0x30_f32) || f32_lessgreater(0.0f, v17->f0x34_f32) || f32_lessgreater(0.0f, v17->f0x38_f32)) {
            *(uint32_u *)&local_180[4] = v17->f0x24_32;
            *(uint32_u *)local_178 = v17->f0x28_32;
            *(uint32_u *)&local_178[4] = v17->f0x2c_32;
            sub_1409c5b10(v17, local_18c);
            *(float_u *)&local_158[12] = 1.0f / v17->f0x3c_f32;
            v20 = 1.0f / v17->f0x30_f32;
            v21 = 1.0f / v17->f0x34_f32;
            v22 = 1.0f / v17->f0x38_f32;
            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v20), 0, 32))) /* likely */ & 0x207) != 0) {
                v20 = 0.0f;
                v21 = 0.0f;
                v22 = 0.0f;
            } else if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v21), 0, 32))) /* likely */ & 0x207) != 0) {
                v20 = 0.0f;
                v21 = 0.0f;
                v22 = 0.0f;
            } else if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v22), 0, 32))) /* likely */ & 0x207) != 0) {
                v20 = 0.0f;
                v21 = 0.0f;
                v22 = 0.0f;
            }
            local_148 = as_u32(v20);
            *(float_u *)local_144 = v21;
            *(float_u *)&local_144[4] = v22;
        } else {
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)local_180 = 0x3f800000;
            *(uint64_u *)local_18c = 0;
            *(uint32_u *)&local_18c[8] = 0;
            *(uint32_u *)&local_158[12] = 0x3f800000;
            local_148 = 0x3f800000;
            *(uint32_u *)local_144 = 0x3f800000;
            *(uint32_u *)&local_144[4] = 0x3f800000;
        }
        v23 = (void *)a1->f0x10_64;
        local_118 = a1->f0x8_64;
        local_110 = a1->f0x3a_16;
        v24 = VCALL(v23, 19)(v23, &local_1a8, 0) /* likely */;
        a1->f0x18_64 = v24;
        if (v24 == 0) {
            return v24;
        }
    }
    v25 = a2->f0x68_32;
    v26 = v25 - 1;
    if (v25 == 1) {
        v27 = a2->f0x80_64 - a2->f0x78_64;
        v28 = (void *)a2->f0x78_64;
        if ((uint32_t)((uint64_t)v27 >> 3) < 2) {
            if ((uint32_t)((uint64_t)v27 >> 3) == 1) {
                v29 = (void *)sub_141822760(a1, *(uint64_u *)v28);
                if (v29 != NULL) {
                    a1->f0x20_64 = VCALL(v29, 122)(v29) /* likely */;
                }
                if (a1->f0x20_64 == 0) {
                    return 0;
                }
            }
        } else {
            memset(&local_1a8, 0, 224) /* likely */;
            v30 = a1->f0x18_64;
            *(uint64_u *)&local_18c[4] = a1->f0x8_64;
            *(uint16_u *)local_170 = a1->f0x38_16;
            *(uint16_u *)&local_170[2] = a1->f0x3a_16;
            local_16c = a1->f0x3c_32;
            local_168 = a1->f0x2c_32;
            local_1a8 = 9;
            local_1a0 = v30;
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)local_180 = 0;
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)local_160 = 0;
            local_164 = 0;
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)&local_158[8] = 0x3f80000000000000;
            local_148 = 0;
            *(uint64_u *)local_144 = 8;
            *(uint64_u *)local_134 = 0;
            *(uint64_u *)local_13c = 0;
            local_128 = (uint32_t)((uint64_t)v27 >> 3);
            if (v30 == 0) {
                sub_141748260(206, "..\\..\\Physics\\src\\Actor.cpp", 329, 0, "Creating static compound shape - performance warning");
            }
            v31 = (void *)a1->f0x10_64;
            v32 = (void *)VCALL(v31, 15)(v31, &local_1a8) /* likely */;
            if (v32 != NULL) {
                a1->f0x20_64 = VCALL(v32, 122)(v32) /* likely */;
            }
            if ((uint32_t)((uint64_t)v27 >> 3) != 0) {
                v33 = v27 >> 3;
                do {
                    if (sub_141822760(a1, *(uint64_u *)v28) == 0) {
                        return 0;
                    }
                    v28 = v28 + 8;
                    v33 = v33 - 1;
                } while (v33 != 0);
            }
        }
    } else if (v25 == 2) {
        v34 = (struct s_14181fa50_33 *)a2->f0x70_64;
        v35 = (void *)v34->f0x0_64;
        v36 = v34->f0x8_64 - (uint64_t)v35;
        if ((uint32_t)((uint64_t)v36 >> 3) <= v26) {
            if ((uint32_t)((uint64_t)v36 >> 3) == v26) {
                v37 = (void *)sub_141822760(a1, *(uint64_u *)v35);
                if (v37 != NULL) {
                    a1->f0x20_64 = VCALL(v37, 122)(v37) /* likely */;
                }
                if (a1->f0x20_64 == 0) {
                    return 0;
                }
            }
        } else {
            memset(&local_1a8, 0, 224) /* likely */;
            v38 = (void *)a1->f0x10_64;
            local_1a0 = a1->f0x18_64;
            *(uint64_u *)&local_18c[4] = a1->f0x8_64;
            *(uint16_u *)local_170 = a1->f0x38_16;
            *(uint16_u *)&local_170[2] = a1->f0x3a_16;
            local_16c = a1->f0x3c_32;
            v39 = a1->f0x2c_32;
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)local_180 = 0;
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)local_160 = 0;
            local_164 = 0;
            local_148 = 0;
            *(uint64_u *)local_134 = 0;
            *(uint64_u *)local_13c = 0;
            local_168 = v39;
            local_1a8 = 9;
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)&local_158[8] = 0x3f80000000000000;
            *(uint64_u *)local_144 = 8;
            local_128 = (uint32_t)((uint64_t)v36 >> 3);
            v40 = (void *)VCALL(v38, 15)(v38, &local_1a8) /* likely */;
            if (v40 != NULL) {
                a1->f0x20_64 = VCALL(v40, 122)(v40) /* likely */;
            }
            if ((uint32_t)((uint64_t)v36 >> 3) != 0) {
                v41 = v36 >> 3;
                do {
                    if (sub_141822760(a1, *(uint64_u *)v35) == 0) {
                        return 0;
                    }
                    v35 = v35 + 8;
                    v41 = v41 - 1;
                } while (v41 != 0);
            }
        }
    }
    v42 = (struct s_14181fa50_32 *)a2->f0x30_64;
    if (v42 != NULL) {
        if (!f32_lessgreater(0.0f, v42->f0x30_f32) && !f32_lessgreater(0.0f, v42->f0x34_f32) && !f32_lessgreater(0.0f, v42->f0x38_f32)) {
            v43 = (void *)a1->f0x18_64;
            shadow_0 = v42->f0x3c_32;
            local_b8 = 0x3f800000;
            *(uint64_u *)local_90 = 0;
            local_a8 = 0x3f800000;
            *(uint64_u *)local_98 = 0x3f800000;
            v44 = (struct s_14181fa50_34 *)VCALL(v43, 19)(v43, &local_1b8) /* likely */;
            *(uint32_u *)&local_98[4] = v44->f0x0_32;
            *(uint32_u *)local_90 = v44->f0x4_32;
            v45 = a2->f0x3c_32 & 4;
            *(uint32_u *)&local_90[4] = v44->f0x8_32;
            v46 = (uint32_t)sub_1418217b0(a1, __noarg, &shadow_0, &local_b8, &local_c8, v45);
            if (v46 != 1) {
                if (v46 == 0) {
                    v47 = (void *)a1->f0x18_64;
                    VCALL(v47, 16)(v47, insert128(0x3f800000, as_u32(1.0f / as_f32(shadow_0)), 0, 32)) /* likely */;
                    v48 = 1.0f / as_f32(local_c8);
                    v49 = 1.0f / as_f32(local_c0);
                    *(float_u *)local_1b4 = 1.0f / as_f32(local_c4);
                    local_1b8 = as_u32(v48);
                    *(float_u *)&local_1b4[4] = v49;
                    if (((uint32_t)_fpclass((double)v48, insert128(0x3f800000, as_u32(v48), 0, 32)) /* likely */ & 0x207) == 0) {
                        if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)*(uint32_u *)local_1b4)) /* likely */ & 0x207) == 0) {
                            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_1b4[4])) /* likely */ & 0x207) == 0) goto L_b71;
                        }
                    }
                    *(uint64_u *)local_1b4 = 0;
                    local_1b8 = 0;
                L_b71:
                    v50 = (void *)a1->f0x18_64;
                    VCALL(v50, 18)(v50, &local_1b8) /* likely */;
                    sub_1409c5b10(&local_b8, local_80);
                    v51 = (void *)a1->f0x18_64;
                    VCALL(v51, 23)(v51, &local_98[4], local_80) /* likely */;
                    goto L_b72;
                }
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v52 = (uint64_t)"Actor::loadFromDescInternal: Can't compute mass from shapes: must have at least one non-trigger shape!";
                v53 = 424;
            } else {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v52 = (uint64_t)"Actor::loadFromDescInternal: Compute mesh inertia tensor failed for one of the actor's mesh shapes! Please change mesh geometry or supply a tensor manually!";
                v53 = 423;
            }
            sub_141748260(1, "..\\..\\Physics\\src\\Actor.cpp", v53, 0, v52);
            return 0;
        }
    }
L_b72:
    v54 = (void *)a1->f0x20_64;
    if (v54 != NULL) {
        VCALL(v54, 30)(v54, a1->f0x2c_32) /* likely */;
    }
    class_142084158__vf1((struct class_142084158 *)a1->f0x8_64, /*out rax*/ &v55);
    sub_1418154a0(v55 + 168, a1->f0x8_64, 1);
    return 1;
}
