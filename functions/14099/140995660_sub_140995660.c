/* sub_140995660 @ 0x140995660
 * 1817 bytes, 27 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409956c0 sub_14099cfe0
 *   0x1409956d7 (indirect)
 *   0x1409956f6 (indirect)
 *   0x14099570a (indirect)
 *   0x14099571e (indirect)
 *   0x14099572b sub_140978fa0
 *   0x14099575b sub_140983f60
 *   0x140995882 (indirect)
 *   0x140995971 malloc (import)
 *   0x1409959af free (import)
 *   0x140995aa2 (indirect)
 *   0x140995aba class_141cf49c0::class_141cf49c0
 *   0x140995c87 sub_1417219a0
 *   0x140995ca5 (indirect)
 *   0x140995cd5 (indirect)
 *   0x140995d27 free (import)
 *   0x140995d45 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141cf49a8 g_141cf49a8 stored
 *   0x141cf4a08 g_141cf4a08 stored
 *   0x14206ed20 vtable_NxShapeDesc addr|stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_140995660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_140995660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* struct s_140995660_35 * */
    uint64_t f0xc0_64; /* struct s_140995660_34 * */
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995660_0) == 276, "");

struct s_140995660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140995660_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995660_32) == 16, "");

struct s_140995660_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995660_33) == 12, "");

struct s_140995660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995660_34) == 16, "");

struct s_140995660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995660_35) == 16, "");

struct s_140995660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995660_36) == 152, "");

// 0x140995660 sub_140995660 (1817 bytes)
// likely: that there is no result (heuristic)
void sub_140995660(struct s_140995660_0 *a1, void *a2, uint64_t a3, struct s_140983f60_1 *a4, uint32_t a5)
{
    void *v1, *v16, *v21, *v22, *v23, *v24, *v32;
    struct s_140995660_32 *v2;
    struct s_140995660_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v26, v27;
    uint64_t v15, v17, v20, v33, v35;
    uint32_t v18, v19, v28, v29, v30, v31;
    struct s_140995660_34 *v25;
    struct s_140995660_35 *v34;
    uint64_t local_428;
    uint32_t local_420;
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint128_t local_348;
    uint128_t local_338;
    uint64_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint64_t local_314;
    uint64_t local_30c;
    uint64_t local_304;
    uint32_t local_2fc;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint128_t local_2a8;
    uint128_t local_298;
    uint32_t local_288;
    uint64_t local_284;
    uint64_t local_27c;
    uint64_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint128_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_230;
    uint64_t local_228;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1cc;
    uint32_t local_1c4;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c4;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_9c;

    a1->f0xb4_32 = a1->f0xb4_32 & 0xfffffffb;
    if (a1->f0xa0_64 != 0) {
        sub_14099cfe0(a1);
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)VCALL(a2, 141)(a2, a3) /* likely */;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 29)(v1) /* likely */ == 0) {
        return;
    }
    v2 = (struct s_140995660_32 *)VCALL(v1, 1)(v1) /* likely */;
    VCALL(v1, 9)(v1, local_418) /* likely */;
    v3 = (struct s_140995660_33 *)sub_140978fa0(&local_428, &local_3f4);
    a1->f0x108_64 = v3->f0x0_64;
    a1->f0x110_32 = v3->f0x8_32;
    if (a1->f0xb8_64 == 0) {
        sub_140983f60(&local_3e8, a4);
        v4 = as_f32(local_3e0);
        v5 = v4 - as_f32(local_3ec);
        v6 = as_f32(local_3e4);
        v7 = v6 - as_f32(local_3f0);
        v8 = as_f32(local_3e8);
        v9 = v8 - as_f32(local_3f4);
        v10 = v9 * *(float_u *)local_418 + v7 * *(float_u *)&local_418[12] + v5 * *(float_u *)&local_408[8];
        v11 = v9 * *(float_u *)&local_418[4] + v7 * *(float_u *)local_408 + v5 * *(float_u *)&local_408[12];
        v12 = v7 * *(float_u *)&local_408[4];
        v13 = v5 * as_f32(local_3f8);
        v14 = v9 * *(float_u *)&local_418[8] + v12 + v13;
        *(uint128_u *)local_3b8 = 0;
        *(uint128_u *)local_3a8 = 0;
        *(uint128_u *)local_398 = 0;
        *(uint128_u *)local_378 = 0;
        *(uint128_u *)local_368 = 0;
        *(uint128_u *)local_358 = 0;
        *(uint64_u *)local_3a8 = 0;
        local_388 = 0;
        *(uint64_u *)local_398 = 0;
        *(uint16_u *)&local_398[8] = 0;
        *(uint64_u *)local_378 = 0;
        *(uint64_u *)local_358 = 0;
        *(uint32_u *)&local_378[8] = 1;
        *(ptr_u *)local_368 = &local_368[8];
        local_3d8 = *(uint128_u *)local_418;
        local_3c8 = *(uint128_u *)local_408;
        *(uint32_u *)local_3b8 = local_3f8;
        *(float_u *)&local_3b8[4] = v8;
        *(float_u *)&local_3b8[8] = v6;
        *(float_u *)&local_3b8[12] = v4;
        *(uint32_u *)&local_3a8[8] = 0x3f800000;
        *(uint32_u *)&local_3a8[12] = 1;
        *(uint64_u *)local_378 = VCALL(v1, 100)(v1, a4, v12, v13) /* likely */;
        local_2b0 = 1;
        local_2b8 = (uint64_t)&g_141cf4a08;
        local_2ac = 0x3f800000;
        local_2a8 = u128(0x3f80000000000000, 0x0);
        local_298 = u128(0x3f80000000000000, 0x0);
        local_284 = 0;
        local_288 = 0;
        local_27c = 0x120008;
        local_270 = 0;
        local_260 = 0xbf800000;
        local_268 = 0x3f800000;
        local_264 = 0xbf800000;
        local_258 = 0;
        local_248 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0x3f800000;
        v15 = *(uint64_u *)&local_358[8];
        v16 = *(ptr_u *)local_358;
        if (v15 <= (uint64_t)v16) {
            v17 = *(uint64_u *)&local_368[8];
            if (v17 != 0) {
                v18 = (int64_t)(v15 - v17) >> 3;
            } else {
                v18 = 0;
            }
            v19 = ((int64_t)((uint64_t)v16 - v17) >> 3 << 1) + 2;
            if (v18 < v19) {
                v20 = (uint64_t)v19 << 3;
                v21 = (void *)malloc(v20, v17, v16) /* likely */;
                v22 = *(ptr_u *)local_358;
                v23 = *(ptr_u *)&local_368[8];
                if (v23 == v22) {
                    v24 = v21;
                } else {
                    v24 = v21;
                    do {
                        *(uint64_u *)v24 = *(uint64_u *)v23;
                        v24 = v24 + 8;
                        v23 = v23 + 8;
                    } while (v23 != v22);
                    v23 = *(ptr_u *)&local_368[8];
                }
                if (v23 != NULL) {
                    free(v23, v23, v24, v22) /* likely */;
                    v23 = *(ptr_u *)&local_368[8];
                }
                *(ptr_u *)&local_358[8] = v21 + v20;
                v16 = v21 + ((uint64_t)(uint32_t)((*(uint64_u *)local_358 - (uint64_t)v23) >> 3) << 3);
                *(ptr_u *)local_358 = v16;
                *(ptr_u *)&local_368[8] = v21;
            }
        }
        *(ptr_u *)v16 = &local_2b8;
        *(uint64_u *)local_358 = *(uint64_u *)local_358 + 8;
        local_348 = 0x3f800000;
        local_338 = 0x3f800000;
        local_328 = 0x3f800000;
        local_320 = 0;
        local_314 = 0;
        local_318 = 0;
        local_304 = 0;
        local_30c = 0;
        local_2f8 = 0;
        local_2fc = 0;
        local_2f0 = 0x3ecccccc;
        local_2e8 = 0x3d4ccccd;
        local_2e4 = 0xbf800000;
        local_2d8 = 0xbf800000;
        local_2d4 = 0xbf800000;
        local_2e0 = 0;
        local_2d0 = 4;
        local_2cc = 0xbf800000;
        local_2c8 = 0;
        local_2c4 = 0x7f7fffff;
        local_2dc = 2432;
        *(ptr_u *)local_3a8 = &local_348;
        v25 = (struct s_140995660_34 *)VCALL(v2, 7)(v2, &local_3d8, v16) /* likely */;
        v25->f0x8_64 = 0;
        a1->f0xc0_64 = (uint64_t)v25;
        class_141cf49c0__ctor((struct class_141cf49c0 *)&local_228);
        local_218 = (uint64_t)v1;
        local_210 = (uint64_t)v25;
        local_1d8 = as_u32(v10);
        local_1d4 = as_u32(v11);
        local_1d0 = as_u32(v14);
        local_1cc = 0;
        local_1c4 = 0;
        local_9c = 0;
        local_198 = 2;
        local_194 = 2;
        local_190 = 2;
        local_130 = 1;
        local_124 = 0x7f7fffff;
        v26 = a1->f0xcc_f32;
        local_12c = as_u32(v26 * a1->f0xd0_f32);
        v27 = a1->f0xc8_f32;
        local_128 = as_u32(v27 * a1->f0xdc_f32);
        local_120 = 1;
        local_114 = 0x7f7fffff;
        local_11c = as_u32(v26 * a1->f0xd4_f32);
        local_118 = as_u32(v27 * a1->f0xe0_f32);
        local_110 = 1;
        local_104 = 0x7f7fffff;
        local_10c = as_u32(v26 * a1->f0xd8_f32);
        local_108 = as_u32(v27 * a1->f0xe4_f32);
        local_d0 = 0;
        local_c8 = 0;
        local_184 = 2;
        local_18c = 2;
        local_188 = 2;
        v28 = a1->f0xb4_32;
        v29 = a5;
        a1->f0xb4_32 = (((v29 << 1) ^ v28) & 2) ^ v28;
        if (((uint8_t)v29 & 1) != 0) {
            local_f0 = 1;
            v30 = a1->f0xec_32;
            local_ec = v30;
            v31 = a1->f0xe8_32;
            local_e8 = v31;
            local_100 = 1;
            local_fc = v30;
            local_f8 = v31;
            local_428 = 0;
            local_420 = 0x3f800000;
            v32 = (void *)sub_1417219a0();
            v33 = *(uint64_u *)(*(uint64_u *)v32 + 392);
            ((fn_t)v33)(v32, &local_228, &local_428, v33) /* likely */;
            local_c4 = 0;
            local_bc = 0;
            local_b8 = 0x3f800000;
        }
        v34 = (struct s_140995660_35 *)VCALL(v2, 9)(v2, &local_228) /* likely */;
        if (v34 == NULL) {
            a1->f0xb8_64 = 0;
        } else {
            v34->f0x8_64 = 0;
            a1->f0xb8_64 = (uint64_t)v34;
            a1->f0xb0_32 = *(uint32_u *)(v2->f0x8_64 + 148);
        }
        local_228 = (uint64_t)&g_141cf49a8;
        local_2b8 = (uint64_t)&vtable_NxShapeDesc;
        v35 = *(uint64_u *)&local_368[8];
        if (v35 != 0) {
            free(v35) /* likely */;
        }
    }
    a1->f0xa0_64 = (uint64_t)a2;
    a1->f0xa8_64 = a3;
    return;
}
