/* sub_1409ba500 @ 0x1409ba500
 * 2081 bytes, 40 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ba5fa sub_1409b7180
 *   0x1409ba7be (indirect)
 *   0x1409ba809 sub_1409bfd10
 *   0x1409ba84d sub_140324c10
 *   0x1409ba863 memcpy (import)
 *   0x1409ba888 sub_140324c10
 *   0x1409ba935 sub_140969f20
 *   0x1409ba98f sub_14040a3c0
 *   0x1409ba9a2 sub_140983fa0
 *   0x1409ba9ef sub_14096d970
 *   0x1409baa03 sub_14096da70
 *   0x1409baa0f sub_140973df0
 *   0x1409baa3c sub_1409862b0
 *   0x1409baa4e (indirect)
 *   0x1409baa6e sub_1409c39d0
 *   0x1409baa7f sub_1409c1060
 *   0x1409baa87 sub_1409b9f30
 *   0x1409baaa0 (indirect)
 *   0x1409baae4 (indirect)
 *   0x1409bab66 (indirect)
 *   0x1409bab9a sub_140969f20
 *   0x1409bac4e malloc (import)
 *   0x1409bac8f free (import)
 *   0x1409bacd1 (indirect)
 *   0x1409bace4 free (import)
 *   0x1409bacfb sub_1403963c0
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141cfce70 u"InitSoftBodySim : Only supported on uniformly scaled meshes."
 * globals:
 *   0x141cf49f0 g_141cf49f0 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1409ba500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409ba500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ba500_1) == 152, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x280_64, f0x680_64, f0x688_32, f0x690_64, f0x698_32, f0x6a0_64, f0x6a8_32, f0x6ac_32, f0x6b0_32, f0x6b4_32, f0x6bc_8, … (19 in all) */

struct s_1409ba500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[92];
    union { uint32_t f0x478_32; float f0x478_f32; };
    uint8_t _pad_0x47c[16];
    uint32_t f0x48c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ba500_32) == 1168, "");

struct s_1409ba500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ba500_33) == 184, "");

struct s_1409ba500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ba500_34) == 48, "");

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409ba500 sub_1409ba500 (2081 bytes)
// likely: that there is no result (heuristic)
void sub_1409ba500(struct class_141cdf598 *a1, struct s_1409ba500_1 *a2, uint32_t a3)
{
    struct s_1409ba500_32 *v1, *v14;
    float v2, v3, v4, v5, v9, v11;
    struct s_1409ba500_33 *v6, *v12;
    uint128_t v7, v8, v13, v21;
    void *v10, *v19, *v20, *v22, *v23, *v24, *v25, *v26;
    int32_t v15;
    uint32_t v16;
    uint64_t v17, v27;
    struct s_1409ba500_34 *v18;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint128_t local_348;
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[8];
    uint64_t local_300;
    uint128_t local_2f8;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint128_t local_2d8;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint32_t local_298;
    uint64_t local_294;
    uint64_t local_28c;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint128_t local_268;
    uint8_t local_258[16];
    uint32_t local_248;
    uint64_t local_240;
    uint8_t local_238[8];
    uint64_t local_228;
    uint8_t local_220[32];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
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
    uint64_t local_1b4;
    uint64_t local_1ac;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint32_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint16_t local_108;
    uint128_t local_104;
    uint16_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_94;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1409ba500_32 *)a1->f0x280_64;
    if (v1 == NULL || a2 == NULL) {
        return;
    }
    if (a1->f0x680_64 != 0) {
        return;
    }
    v2 = a1->f0x238_f32;
    v3 = v2 * a1->f0x244_f32;
    v4 = v2 * a1->f0x240_f32;
    v5 = v2 * a1->f0x23c_f32;
    v6 = (struct s_1409ba500_33 *)a1->f0x90_64;
    if (v6 == NULL) {
        v7 = (uint128_t)as_u32(v5);
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = v6->f0xa8_f32;
        v7 = (uint128_t)as_u32(v9 * v6->f0xac_f32 * v5);
        v8 = (uint128_t)as_u32(v9 * v6->f0xb0_f32 * v4);
        v3 = v9 * v6->f0xb4_f32 * v3;
    }
    if (!(0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v8)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitSoftBodySim : Only supported on uniformly scaled meshes.", 0.0001f, v8) /* likely */;
        return;
    }
    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(0.0001f > as_f32((uint32_t)v8))) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitSoftBodySim : Only supported on uniformly scaled meshes.", 0.0001f, v8) /* likely */;
        return;
    }
    v10 = (void *)sub_1409b7180(v1, v7);
    if (v10 == NULL) {
        return;
    }
    *(uint64_u *)local_220 = 0x3f800000;
    *(uint64_u *)&local_220[8] = 0;
    *(uint64_u *)&local_220[16] = 0x3f800000;
    *(uint64_u *)&local_220[24] = 0;
    local_200 = 0x3f800000;
    local_1f0 = 0x3dcccccd;
    local_1ec = 0x3e4ccccd;
    local_1e4 = 0x3f800000;
    local_1e0 = 0x3f800000;
    local_1dc = 0x3f800000;
    local_1d8 = 0x3f000000;
    local_1d4 = 0x3f000000;
    local_1d0 = 0x3fc00000;
    local_1c4 = 0x3fc00000;
    local_1c8 = 0x3e4ccccd;
    local_1cc = 0x3e4ccccd;
    local_1c0 = 0x3f800000;
    local_1bc = 0x3f800000;
    local_1b8 = 0x3f800000;
    local_d4 = 96;
    local_1b4 = 5;
    local_1a4 = 0x3ecccccc;
    local_1a0 = 0xbf800000;
    local_108 = 0;
    local_1ac = 0;
    local_f0 = 0x7f7fffff;
    local_ec = 0x7f7fffff;
    local_e8 = u128(0xff7fffffff7fffff, 0xff7fffff7f7fffff);
    local_190 = 0;
    local_184 = 0;
    local_158 = 0;
    local_150 = 0;
    local_148 = 0;
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_d0 = 0;
    *(uint128_u *)local_c8 = 0;
    local_f4 = 0;
    local_228 = (uint64_t)v10;
    *(uint64_u *)local_308 = 0;
    local_300 = 0;
    local_2f8 = 0;
    local_2e8 = 0;
    local_2e4 = 4;
    local_2e0 = 4;
    local_2d8 = 0;
    VCALL(v10, 1)(v10, local_308) /* likely */;
    v11 = a1->f0x23c_f32 * a1->f0x238_f32;
    v12 = (struct s_1409ba500_33 *)a1->f0x90_64;
    if (v12 == NULL) {
        v13 = (uint128_t)as_u32(v11);
    } else {
        v13 = (uint128_t)as_u32(v12->f0xac_f32 * v12->f0xa8_f32 * v11);
    }
    sub_1409bfd10(a1->f0x280_64 + 1024, (void *)a1 + 1680, v13);
    v14 = (struct s_1409ba500_32 *)a1->f0x280_64;
    if ((void *)&a1->f0x6a0_64 != &v14->f0x410_64) {
        v15 = v14->f0x418_32;
        a1->f0x6a8_32 = 0;
        v16 = a1->f0x6ac_32;
        if (v15 < 1) {
            if (v16 != 0) {
                a1->f0x6ac_32 = 0;
                v17 = a1->f0x6a0_64;
                if (v17 != 0) {
                    a1->f0x6a0_64 = sub_140324c10(v17, 0, 8) /* likely */;
                }
            }
        } else {
            if (v16 != (uint32_t)v15) {
                a1->f0x6ac_32 = v15;
                a1->f0x6a0_64 = sub_140324c10(a1->f0x6a0_64, (uint32_t)(v15 << 2), 8) /* likely */;
            }
            memcpy(a1->f0x6a0_64, v14->f0x410_64, (int64_t)(int32_t)v14->f0x418_32 << 2) /* likely */;
            a1->f0x6a8_32 = v14->f0x418_32;
        }
    }
    a1->f0x6b0_32 = a1->f0x698_32;
    a1->f0x6b4_32 = a1->f0x6a8_32;
    local_198 = a1->f0x690_64;
    local_188 = 12;
    local_180 = *(uint32_u *)local_308;
    local_178 = (uint64_t)&a1->f0x6b0_32;
    local_170 = a1->f0x6a0_64;
    local_168 = 4;
    local_164 = *(uint32_u *)&local_308[4] << 2;
    local_160 = (uint64_t)&a1->f0x6b4_32;
    local_1e8 = as_u32(f32_max_x86(0.001f, *(float_u *)(a1->f0x280_64 + 1144)));
    sub_140969f20(&local_b8, a1->f0x6c0_8, (void *)a1 + 1732);
    local_104 = local_b8;
    local_78 = *(uint128_u *)((void *)a1 + 208);
    local_68 = *(uint128_u *)((void *)a1 + 224);
    local_58 = *(uint128_u *)((void *)a1 + 240);
    local_48 = *(uint128_u *)((void *)a1 + 256);
    sub_14040a3c0(&local_78, 1e-8f);
    v18 = (struct s_1409ba500_34 *)sub_140983fa0(local_a8, &local_78);
    *(uint128_u *)local_220 = *(uint128_u *)v18;
    *(uint128_u *)&local_220[16] = *(uint128_u *)((void *)v18 + 16);
    local_200 = v18->f0x20_32;
    local_1fc = v18->f0x24_32;
    local_1f8 = v18->f0x28_32;
    local_1f4 = v18->f0x2c_32;
    v19 = (void *)sub_14096d970(a2);
    if ((a1->f0x6bc_8 & 8) != 0) {
        *(uint64_u *)&local_c8[8] = sub_14096da70(a2);
        if ((uint32_t)sub_140973df0() != 0) {
            local_d4 = local_d4 | 0x400;
        }
    }
    local_d8 = *(uint32_u *)(a1->f0x280_64 + 1164);
    sub_1409862b0(v19);
    v20 = (void *)VCALL(v19, 136)(v19, &local_228) /* likely */;
    a1->f0x680_64 = (uint64_t)v20;
    a1->f0x688_32 = a2->f0x94_32;
    sub_1409c39d0(a1);
    sub_1409c1060(a1, a1->f0x6bc_32 & 1);
    sub_1409b9f30(a1);
    if ((a1->f0x6bc_8 & 4) != 0) {
        if (a3 == 0) {
            return;
        }
    } else if (a3 == 0) {
        VCALL(v20, 78)(v20) /* likely */;
        return;
    }
    *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[8] = 0xff7fffff7f7fffff;
    local_98 = 0xff7fffff;
    local_94 = 0xff7fffff;
    VCALL(v20, 25)(v20, local_a8) /* likely */;
    local_2c0 = 0;
    local_2c8 = (uint64_t)&g_141cf49f0;
    local_2bc = 0x3f800000;
    local_2b8 = u128(0x3f80000000000000, 0x0);
    local_2a8 = u128(0x3f80000000000000, 0x0);
    local_294 = 0;
    local_298 = 0;
    local_28c = 0x120008;
    local_280 = 0;
    local_270 = 0xbf800000;
    local_278 = 0x3f800000;
    local_274 = 0xbf800000;
    local_268 = 0;
    *(uint64_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    local_248 = 0;
    *(uint64_u *)local_238 = 0x3f800000;
    local_240 = 0;
    v21 = VCALL(v20, 18)(v20) /* likely */;
    *(float_u *)&local_238[4] = *(float_u *)&local_a8[8] - as_f32((uint32_t)v21);
    shadow_0 = 8192;
    *(uint128_u *)local_258 = *(uint128_u *)sub_140969f20(local_38, 0, &shadow_0);
    *(uint128_u *)local_378 = 0;
    *(uint128_u *)local_368 = 0;
    *(uint128_u *)local_358 = 0;
    *(uint128_u *)local_338 = 0;
    *(uint128_u *)local_328 = 0;
    *(uint128_u *)local_318 = 0;
    *(uint64_u *)local_368 = 0;
    *(uint64_u *)&local_368[8] = 0;
    local_398 = 0x3f800000;
    local_388 = 0x3f800000;
    *(uint64_u *)local_378 = 0x3f800000;
    *(uint64_u *)&local_378[8] = 0;
    local_348 = 0;
    *(uint64_u *)local_358 = 0;
    *(uint16_u *)&local_358[8] = 0;
    *(uint64_u *)local_338 = 0;
    *(uint64_u *)local_318 = 0;
    *(uint32_u *)&local_338[8] = 1;
    *(ptr_u *)local_328 = &local_328[8];
    if (*(uint64_u *)&local_318[8] != 0) {
        v22 = NULL;
    } else {
        v23 = (void *)malloc(16, 0, &shadow_0) /* likely */;
        v24 = *(ptr_u *)local_318;
        v25 = *(ptr_u *)&local_328[8];
        if (v25 == v24) {
            v26 = v23;
        } else {
            v26 = v23;
            do {
                *(uint64_u *)v26 = *(uint64_u *)v25;
                v26 = v26 + 8;
                v25 = v25 + 8;
            } while (v25 != v24);
            v25 = *(ptr_u *)&local_328[8];
        }
        if (v25 != NULL) {
            free(v25, v25, v26, v24) /* likely */;
            v25 = *(ptr_u *)&local_328[8];
        }
        *(ptr_u *)&local_318[8] = v23 + 16;
        v22 = v23 + ((uint64_t)(uint32_t)((*(uint64_u *)local_318 - (uint64_t)v25) >> 3) << 3);
        *(ptr_u *)local_318 = v22;
        *(ptr_u *)&local_328[8] = v23;
    }
    *(ptr_u *)v22 = &local_2c8;
    *(uint64_u *)local_318 = *(uint64_u *)local_318 + 8;
    a1->f0x6c8_64 = VCALL(v19, 7)(v19, &local_398) /* likely */;
    v27 = *(uint64_u *)&local_328[8];
    if (v27 != 0) {
        free(v27) /* likely */;
    }
    return;
}
