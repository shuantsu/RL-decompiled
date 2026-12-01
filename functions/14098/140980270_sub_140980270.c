/* sub_140980270 @ 0x140980270
 * 1615 bytes, 24 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098046c sub_1405b0210
 *   0x14098059c sub_1409ab4a0
 *   0x1409805b0 sub_1409c04f0
 *   0x1409805c7 sub_1409c04f0
 *   0x1409805de sub_1409c04f0
 *   0x140980648 malloc (import)
 *   0x140980680 free (import)
 *   0x1409807af sub_14096d9f0
 *   0x1409807d1 (indirect)
 *   0x1409807e9 (indirect)
 *   0x1409807f5 sub_1409bc180
 *   0x140980859 free (import)
 *   0x140980876 sub_140981d50
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc addr|stored
 *   0x14206ed40 vtable_NxBoxShapeDesc stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140980270(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140980270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140980270_32 * */
    uint8_t _pad_0x210[112];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[68];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[364];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[8];
    union { uint32_t f0x448_32; float f0x448_f32; };
    uint8_t _pad_0x44c[52];
    uint64_t f0x480_64; /* struct s_140980270_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_0) == 1160, "");

struct s_140980270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[103];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_32) == 268, "");

struct s_140980270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_33) == 528, "");

struct s_140980270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140980270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_34) == 528, "");

struct s_140980270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_35) == 152, "");

struct s_140980270_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140980270_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_36) == 16, "");

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_140980270_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140980270_36 * */
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_37) == 180, "");

struct s_140980270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140980270_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_38) == 528, "");

struct s_140980270_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980270_39) == 152, "");

// 0x140980270 sub_140980270 (1615 bytes)
// likely: the result (heuristic)
uint64_t sub_140980270(struct s_140980270_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v29, v30;
    struct s_140980270_32 *v3;
    struct s_140980270_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v26, v28, v31, v36, v40;
    void *v27, *v32, *v33, *v34, *v35, *v37;
    struct s_140980270_36 *v38;
    struct s_140980270_37 *v39, *v41;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1dc[36];
    uint32_t local_1b8;
    uint8_t local_1b4[8];
    uint64_t local_1ac;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint128_t local_188;
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_160;
    uint8_t local_15c[8];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x2c8_32;
    v2 = (((a2 << 24) ^ v1) & 0x1000000) ^ v1;
    a1->f0x2c8_32 = v2;
    if (((uint8_t)a2 & 1) != 0) {
        if (a1->f0x480_64 == 0) {
            v3 = (struct s_140980270_32 *)a1->f0x208_64;
            if (v3 == NULL || (v3->f0x98_8 & 1) == 0) {
                return v1;
            }
            v4 = *(ptr_u *)&g_1424ffc98;
            if (v4->f0x208_64 == 0) {
                return (uint64_t)v4;
            }
            v5 = v3->f0x100_f32 * 0.02f;
            v6 = v3->f0x104_f32 * 0.02f;
            v7 = v3->f0x108_f32 * 0.02f;
            *(uint128_u *)local_268 = 0;
            *(uint128_u *)local_258 = 0;
            *(uint128_u *)local_248 = 0;
            *(uint128_u *)local_228 = 0;
            *(uint128_u *)local_218 = 0;
            *(uint128_u *)local_208 = 0;
            *(uint64_u *)local_258 = 0;
            local_238 = 0;
            *(uint64_u *)local_248 = 0;
            *(uint16_u *)&local_248[8] = 0;
            *(uint64_u *)local_228 = 0;
            *(uint64_u *)local_208 = 0;
            *(uint32_u *)&local_228[8] = 1;
            *(ptr_u *)local_218 = &local_218[8];
            local_288 = 0x3f800000;
            local_278 = 0x3f800000;
            *(uint32_u *)local_268 = 0x3f800000;
            *(float_u *)&local_268[4] = v5;
            *(float_u *)&local_268[8] = v6;
            *(float_u *)&local_268[12] = v7;
            *(uint32_u *)&local_258[8] = 0x3f800000;
            *(uint32_u *)&local_258[12] = 2;
            v8 = a1->f0x280_f32 + 5.0f;
            local_1e0 = 2;
            local_1e8 = (uint64_t)&vtable_NxBoxShapeDesc;
            *(uint32_u *)local_1dc = 0x3f800000;
            *(uint64_u *)&local_1dc[4] = 0;
            *(uint64_u *)&local_1dc[12] = 0x3f80000000000000;
            *(uint64_u *)&local_1dc[20] = 0;
            *(uint64_u *)&local_1dc[28] = 0x3f80000000000000;
            *(uint64_u *)local_1b4 = 0;
            local_1b8 = 0;
            local_1ac = 0x120008;
            local_1a0 = 0;
            local_190 = 0xbf800000;
            local_198 = 0x3f800000;
            local_194 = 0xbf800000;
            local_188 = 0;
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0;
            local_168 = 0;
            *(uint64_u *)local_15c = 0;
            local_160 = 0;
            sub_1405b0210(a1, &local_298);
            v9 = a1->f0x448_f32;
            v10 = as_f32(local_298) + v9;
            local_298 = as_u32(v10);
            v11 = as_f32(local_294) + v9;
            local_294 = as_u32(v11);
            v12 = v8 * 0.5f;
            v13 = as_f32(local_290) - v12;
            local_290 = as_u32(v13);
            local_160 = as_u32(v10 * 0.02f);
            *(float_u *)local_15c = v11 * 0.02f;
            *(float_u *)&local_15c[4] = v13 * 0.02f;
            v14 = *(uint128_u *)&g_1422b4bf0;
            v15 = *(uint128_u *)&g_1422b4c00;
            v16 = *(uint128_u *)&g_1422b4c10;
            v17 = *(uint128_u *)&g_1422b4c20;
            v18 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v19 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v20 = insert128(v_shuffle32x4(v14, v14, 1, 0, 6, 7), (uint32_t)v15, 0, 32);
            v21 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), (uint32_t)v16, 0, 32);
            v22 = insert128(v_shuffle32x4(v21, v21, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5), 0, 32);
            *(uint128_u *)local_1dc = v_shuffle32x4(v22, v22, 1, 2, 7, 4);
            v23 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5), 0, 32);
            v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), (uint32_t)v19, 0, 32);
            v25 = insert128(v_shuffle32x4(v24, v24, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6), 0, 32);
            *(uint128_u *)&local_1dc[16] = v_shuffle32x4(v25, v25, 1, 2, 7, 4);
            *(uint32_u *)&local_1dc[32] = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
            local_1b8 = as_u32(as_f32((uint32_t)v17) * 0.02f);
            *(float_u *)local_1b4 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5)) * 0.02f;
            *(float_u *)&local_1b4[4] = v12 * 0.02f;
            sub_1409ab4a0(&shadow_1);
            sub_1409c04f0(&shadow_1, 0, 1);
            sub_1409c04f0(&shadow_1, 6, 1);
            sub_1409c04f0(&shadow_1, 5, 1);
            *(uint128_u *)local_1f8 = 0;
            *(uint32_u *)local_1f8 = 2;
            *(uint32_u *)&local_1f8[8] = shadow_1;
            *(uint128_u *)local_178 = *(uint128_u *)local_1f8;
            v26 = *(uint64_u *)&local_208[8];
            v27 = *(ptr_u *)local_208;
            if (v26 <= (uint64_t)v27) {
                v28 = *(uint64_u *)&local_218[8];
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v29 = (uint32_t)((v26 - v28) >> 3);
                }
                v30 = ((int64_t)((uint64_t)v27 - v28) >> 3 << 1) + 2;
                if (v29 < v30) {
                    v31 = (uint64_t)v30 << 3;
                    v32 = (void *)malloc(v31, v28, v27, v19) /* likely */;
                    v33 = *(ptr_u *)local_208;
                    v34 = *(ptr_u *)&local_218[8];
                    if (v34 == v33) {
                        v35 = v32;
                    } else {
                        v35 = v32;
                        do {
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v35 = v35 + 8;
                            v34 = v34 + 8;
                        } while (v34 != v33);
                        v34 = *(ptr_u *)&local_218[8];
                    }
                    if (v34 != NULL) {
                        free(v34, v34, v35, v33) /* likely */;
                        v34 = *(ptr_u *)&local_218[8];
                    }
                    *(ptr_u *)&local_208[8] = v32 + v31;
                    v27 = v32 + ((uint64_t)(uint32_t)((*(uint64_u *)local_208 - (uint64_t)v34) >> 3) << 3);
                    *(ptr_u *)local_208 = v27;
                    *(ptr_u *)&local_218[8] = v32;
                }
            }
            *(ptr_u *)v27 = &local_1e8;
            *(uint64_u *)local_208 = *(uint64_u *)local_208 + 8;
            local_148 = 0x3f800000;
            local_138 = 0x3f800000;
            local_128 = 0x3f800000;
            local_120 = 0;
            local_114 = 0;
            local_118 = 0;
            local_104 = 0;
            local_10c = 0;
            local_f8 = 0;
            local_fc = 0;
            local_f0 = 0x3ecccccc;
            local_e8 = 0x3d4ccccd;
            local_e4 = 0xbf800000;
            local_d8 = 0xbf800000;
            local_d4 = 0xbf800000;
            local_e0 = 0;
            local_d0 = 4;
            local_cc = 0xbf800000;
            local_c8 = 0;
            local_c4 = 0x7f7fffff;
            local_dc = 2432;
            *(ptr_u *)local_258 = &local_148;
            v36 = sub_14096d9f0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148));
            if (v36 != 0) {
                v37 = *(ptr_u *)v36;
                if (v37 != NULL) {
                    v38 = (struct s_140980270_36 *)VCALL(v37, 7)(v37, &local_288) /* likely */;
                    VCALL(v38, 21)(v38, 2) /* likely */;
                    v39 = (struct s_140980270_37 *)sub_1409bc180(*(uint64_u *)&g_1424ffc98, 0);
                    v39->f0x88_64 = (uint64_t)v38;
                    v39->f0xb0_32 = (v39->f0xb0_32 & 0xfffffeff) | 0x200;
                    v39->f0x60_64 = a1->f0x438_64;
                    v39->f0x84_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
                    v38->f0x8_64 = (uint64_t)v39;
                    a1->f0x480_64 = (uint64_t)v39;
                }
            }
            local_1e8 = (uint64_t)&vtable_NxShapeDesc;
            v40 = *(uint64_u *)&local_218[8];
            if (v40 == 0) {
                return (uint64_t)&vtable_NxShapeDesc;
            }
            v4 = (struct s_140980270_33 *)free(v40) /* likely */;
            return (uint64_t)v4;
        }
    }
    if ((v2 >> 24) & 1) {
        return v1;
    }
    v41 = (struct s_140980270_37 *)a1->f0x480_64;
    if (v41 == NULL) {
        return v1;
    }
    v4 = (struct s_140980270_33 *)sub_140981d50(v41, 0);
    a1->f0x480_64 = 0;
    return (uint64_t)v4;
}
