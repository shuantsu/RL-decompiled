/* sub_14027c050 @ 0x14027c050
 * 2803 bytes, 44 blocks, 610 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027c23a (indirect)
 *   0x14027c24f class_141a60c50::class_141a60c50 (2)
 *   0x14027c2c6 class_141a620c8::class_141a620c8
 *   0x14027c2df class_141a62088::class_141a62088
 *   0x14027c31d (indirect)
 *   0x14027c399 sqrtf (import)
 *   0x14027c402 (indirect)
 *   0x14027c40b class_141a60828::class_141a60828
 *   0x14027c415 class_141a60828::class_141a60828
 *   0x14027c438 class_141a61138::class_141a61138
 *   0x14027c455 sub_14027a650
 *   0x14027c59a class_141a620f8::class_141a620f8
 *   0x14027c5f2 sub_1402922e0
 *   0x14027c5fc class_141a60eb0::~class_141a60eb0
 *   0x14027c623 class_141a620f8::class_141a620f8
 *   0x14027c67e (indirect)
 *   0x14027c689 class_141a60eb0::~class_141a60eb0
 *   0x14027c69a sub_14027a650
 *   0x14027c7df class_141a620f8::class_141a620f8
 *   0x14027c8e7 (indirect)
 *   0x14027c8f5 class_141a60eb0::~class_141a60eb0
 *   0x14027cabd sub_14026ef90
 *   0x14027cad6 sub_140271320
 *   0x14027caeb __security_check_cookie
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141a60c50 g_141a60c50 stored
 *   0x141a60df0 g_141a60df0 stored
 *   0x141a60ec0 g_141a60ec0 stored
 *   0x141a60ee0 g_141a60ee0 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14027c050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14027c050_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14027c050_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_3) == 32, "");

struct s_14027c050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14027c050_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14027c050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_2) == 32, "");

struct s_14027c050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_1) == 60, "");

struct s_14027c050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_0) == 60, "");

struct s_14027c050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_32) == 104, "");

struct s_14027c050_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_33) == 60, "");

struct s_14027c050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027c050_34) == 16, "");

// 0x14027c050 sub_14027c050 (2803 bytes)
// likely: the result (heuristic)
uint64_t sub_14027c050(struct s_14027c050_0 *a1, struct s_14027c050_1 *a2, struct s_14027c050_2 *a3, struct s_14027c050_3 *a4)
{
    uint64_t v1, v48, v54, v55;
    struct s_14027c050_32 *v2;
    struct s_14027c050_33 *v3;
    int32_t v4, v7, v9;
    uint32_t v5, v8, v41;
    void *v6;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v35, v36,
        v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v57, v58, v59, v60, v61,
        v62, v64, v69, v70, v71, v72, v73, v74, v75;
    uint128_t v21, v22, v23, v24, v31, v32, v33, v34, v49, v63, v65, v66, v67, v68;
    bool v56;
    uint8_t local_4e8[48];
    uint8_t local_4b8[16];
    uint32_t local_4a8;
    uint32_t local_4a4;
    uint32_t local_4a0;
    uint32_t local_49c;
    uint32_t local_498;
    uint32_t local_488;
    uint32_t local_484;
    uint32_t local_480;
    uint32_t local_47c;
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint32_t local_44c;
    uint8_t local_448[16];
    uint8_t local_428[8];
    uint8_t local_420[8];
    uint8_t local_418[16];
    uint8_t local_408[8];
    uint8_t local_400[8];
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint8_t local_3e8[8];
    uint32_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint32_t local_3b8;
    uint32_t local_3b4;
    uint8_t local_3b0[8];
    uint8_t local_3a8[8];
    uint64_t local_3a0;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint64_t local_358;
    uint32_t local_324;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint8_t local_288[320];
    uint32_t local_148;
    uint16_t local_128;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_4e8;
    v2 = (struct s_14027c050_32 *)a3->f0x8_64;
    v3 = (struct s_14027c050_33 *)a3->f0x18_64;
    v4 = v2->f0x8_32;
    if (v4 != 28) {
        if (v4 > 19) {
            v5 = v4 - 21;
            if (v5 > 8) {
                if (v4 != 31) {
                    return v5;
                }
                v6 = (void *)v2->f0x60_64;
                v1 = a3->f0x10_64;
                *(uint64_u *)local_428 = v1;
                *(ptr_u *)local_420 = v2;
                *(ptr_u *)local_418 = v3;
                *(ptr_u *)&local_418[8] = a1;
                *(ptr_u *)local_408 = a2;
                *(ptr_u *)local_400 = a4;
                if (v6 == NULL) {
                    v7 = v2->f0x1c_32;
                    if (v7 >= 1) {
                        v8 = 0;
                        do {
                            v1 = sub_140271320(local_428, v8) /* likely */;
                            v9 = v8 + 1;
                            v8 = v9;
                        } while ((int32_t)v8 < v7);
                    }
                } else {
                    v10 = a1->f0x30_f32 - v3->f0x30_f32;
                    v11 = a1->f0x34_f32 - v3->f0x34_f32;
                    v12 = a1->f0x38_f32 - v3->f0x38_f32;
                    v13 = v3->f0x0_f32;
                    v14 = v3->f0x10_f32 * v11 + v13 * v10 + v3->f0x20_f32 * v12;
                    v15 = v3->f0x4_f32;
                    v16 = v3->f0x24_f32;
                    v17 = v3->f0x14_f32 * v11 + v15 * v10 + v16 * v12;
                    v18 = v3->f0x8_f32;
                    v19 = v3->f0x28_f32;
                    v20 = v3->f0x18_f32 * v11 + v18 * v10 + v19 * v12;
                    *(uint32_u *)&local_4b8[12] = 0;
                    v21 = insert128(*(uint128_u *)local_4b8, as_u32(v14), 0, 32);
                    v22 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), as_u32(v17), 0, 32);
                    v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), as_u32(v20), 0, 32);
                    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                    *(uint128_u *)local_4b8 = v24;
                    *(uint128_u *)local_448 = v24;
                    v25 = a2->f0x30_f32 - v3->f0x30_f32;
                    v26 = a2->f0x34_f32 - v3->f0x34_f32;
                    v27 = a2->f0x38_f32 - v3->f0x38_f32;
                    v28 = v3->f0x10_f32 * v26 + v13 * v25 + v3->f0x20_f32 * v27;
                    v29 = v3->f0x14_f32 * v26 + v15 * v25 + v16 * v27;
                    v30 = v3->f0x18_f32 * v26 + v18 * v25 + v19 * v27;
                    *(uint32_u *)&local_4b8[12] = 0;
                    v31 = insert128(*(uint128_u *)local_4b8, as_u32(v28), 0, 32);
                    v32 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), as_u32(v29), 0, 32);
                    v33 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), as_u32(v30), 0, 32);
                    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    *(uint128_u *)local_4b8 = v34;
                    *(uint128_u *)local_4b8 = v34;
                    v1 = sub_14026ef90(*(uint64_u *)v6, local_448, local_4b8, local_428) /* likely */;
                }
            } else {
                sub_14027a650(v3, local_428);
                v35 = a1->f0x34_f32;
                v36 = a1->f0x30_f32;
                v37 = a1->f0x38_f32;
                *(float_u *)local_448 = v36 * *(float_u *)local_428 + v35 * *(float_u *)&local_428[4] + v37 * *(float_u *)local_420 + as_f32(local_3f8);
                *(float_u *)&local_448[4] = v36 * *(float_u *)local_418 + v35 * *(float_u *)&local_418[4] + v37 * *(float_u *)&local_418[8] + as_f32(local_3f4);
                *(float_u *)&local_448[8] = v36 * *(float_u *)local_408 + v35 * *(float_u *)&local_408[4] + v37 * *(float_u *)local_400 + as_f32(local_3f0);
                *(uint32_u *)&local_448[12] = 0;
                v38 = a2->f0x34_f32;
                v39 = a2->f0x30_f32;
                v40 = a2->f0x38_f32;
                local_458 = as_u32(v39 * *(float_u *)local_428 + v38 * *(float_u *)&local_428[4] + v40 * *(float_u *)local_420 + as_f32(local_3f8));
                local_454 = as_u32(v39 * *(float_u *)local_418 + v38 * *(float_u *)&local_418[4] + v40 * *(float_u *)&local_418[8] + as_f32(local_3f4));
                local_450 = as_u32(v39 * *(float_u *)local_408 + v38 * *(float_u *)&local_408[4] + v40 * *(float_u *)local_400 + as_f32(local_3f0));
                local_44c = 0;
                v41 = v2->f0x8_32;
                if (v41 != 21) {
                    if (v41 != 25) {
                        sub_14027a650(v3, local_3e8);
                        v42 = a1->f0x34_f32;
                        v43 = a1->f0x30_f32;
                        v44 = a1->f0x38_f32;
                        *(float_u *)local_4b8 = v43 * *(float_u *)local_3e8 + v42 * *(float_u *)&local_3e8[4] + v44 * as_f32(local_3e0) + as_f32(local_3b8);
                        *(float_u *)&local_4b8[4] = v43 * as_f32(local_3d8) + v42 * as_f32(local_3d4) + v44 * as_f32(local_3d0) + as_f32(local_3b4);
                        *(float_u *)&local_4b8[8] = v43 * as_f32(local_3c8) + v42 * as_f32(local_3c4) + v44 * as_f32(local_3c0) + *(float_u *)local_3b0;
                        *(uint32_u *)&local_4b8[12] = 0;
                        v45 = a2->f0x34_f32;
                        v46 = a2->f0x30_f32;
                        v47 = a2->f0x38_f32;
                        local_488 = as_u32(v46 * *(float_u *)local_3e8 + v45 * *(float_u *)&local_3e8[4] + v47 * as_f32(local_3e0) + as_f32(local_3b8));
                        local_484 = as_u32(v46 * as_f32(local_3d8) + v45 * as_f32(local_3d4) + v47 * as_f32(local_3d0) + as_f32(local_3b4));
                        local_480 = as_u32(v46 * as_f32(local_3c8) + v45 * as_f32(local_3c4) + v47 * as_f32(local_3c0) + *(float_u *)local_3b0);
                        local_47c = 0;
                        v48 = a3->f0x10_64;
                        class_141a620f8__ctor((struct class_141a620f8 *)&local_358, local_4b8, &local_488, a4->f0x1c_32);
                        local_358 = (uint64_t)&g_141a60ee0;
                        local_320 = (uint64_t)a4;
                        local_318 = v48;
                        local_310 = (uint64_t)v2;
                        local_308 = *(uint128_u *)v3;
                        local_2f8 = *(uint128_u *)&v3->f0x10_32;
                        local_2e8 = *(uint128_u *)&v3->f0x20_32;
                        local_2d8 = *(uint128_u *)&v3->f0x30_32;
                        local_324 = a4->f0x8_32;
                        v49 = *(uint128_u *)local_4b8;
                        *(uint128_u *)local_468 = v49;
                        v50 = as_f32(local_488);
                        if (as_f32((uint32_t)v49) > v50) {
                            *(float_u *)local_468 = v50;
                        }
                        v51 = as_f32(local_484);
                        if (*(float_u *)&local_468[4] > v51) {
                            *(float_u *)&local_468[4] = v51;
                        }
                        v52 = as_f32(local_480);
                        if (*(float_u *)&local_468[8] > v52) {
                            *(float_u *)&local_468[8] = v52;
                        }
                        v53 = as_f32(local_47c);
                        if (*(float_u *)&local_468[12] > v53) {
                            *(float_u *)&local_468[12] = v53;
                        }
                        *(uint128_u *)local_478 = v49;
                        if (v50 > as_f32((uint32_t)v49)) {
                            *(float_u *)local_478 = v50;
                        }
                        if (v51 > *(float_u *)&local_478[4]) {
                            *(float_u *)&local_478[4] = v51;
                        }
                        if (v52 > *(float_u *)&local_478[8]) {
                            *(float_u *)&local_478[8] = v52;
                        }
                        if (v53 > *(float_u *)&local_478[12]) {
                            *(float_u *)&local_478[12] = v53;
                        }
                        VCALL(v2, 16)(v2, &local_358, local_468, local_478) /* likely */;
                        v1 = class_141a60eb0__dtor((struct class_141a60eb0 *)&local_358);
                    } else {
                        v54 = a3->f0x10_64;
                        class_141a620f8__ctor((struct class_141a620f8 *)local_3e8, local_448, &local_458, a4->f0x1c_32);
                        *(ptr_u *)local_3e8 = (void *)&g_141a60ee0;
                        *(ptr_u *)local_3b0 = a4;
                        *(uint64_u *)local_3a8 = v54;
                        local_3a0 = (uint64_t)v2;
                        local_398 = *(uint128_u *)v3;
                        local_388 = *(uint128_u *)&v3->f0x10_32;
                        local_378 = *(uint128_u *)&v3->f0x20_32;
                        local_368 = *(uint128_u *)&v3->f0x30_32;
                        local_3b4 = a4->f0x8_32;
                        VCALL(v2, 36)(v2, local_3e8, local_448, &local_458) /* likely */;
                        v1 = class_141a60eb0__dtor((struct class_141a60eb0 *)local_3e8);
                    }
                } else {
                    v55 = a3->f0x10_64;
                    class_141a620f8__ctor((struct class_141a620f8 *)local_3e8, local_448, &local_458, a4->f0x1c_32);
                    *(ptr_u *)local_3e8 = (void *)&g_141a60ee0;
                    *(ptr_u *)local_3b0 = a4;
                    *(uint64_u *)local_3a8 = v55;
                    local_3a0 = (uint64_t)v2;
                    local_398 = *(uint128_u *)v3;
                    local_388 = *(uint128_u *)&v3->f0x10_32;
                    local_378 = *(uint128_u *)&v3->f0x20_32;
                    local_368 = *(uint128_u *)&v3->f0x30_32;
                    local_3b4 = a4->f0x8_32;
                    sub_1402922e0(v2, local_3e8, local_448, &local_458);
                    v1 = class_141a60eb0__dtor((struct class_141a60eb0 *)local_3e8);
                }
            }
        } else {
            class_141a60c50__ctor_2((struct class_141a60c50 *)local_3e8);
            *(ptr_u *)local_3e8 = (void *)&g_141a60df0;
            local_3e0 = 8;
            local_3b8 = 0;
            *(uint32_u *)local_3a8 = 0;
            local_358 = (uint64_t)&g_141a60ec0;
            local_2a0 = 0;
            local_298 = 0;
            local_2a8 = a4->f0x8_32;
            local_148 = 0x38d1b717;
            local_128 = local_128 & 0xfff0;
            class_141a620c8__ctor((struct class_141a620c8 *)local_448, local_3e8, v2, local_288);
            class_141a62088__ctor((struct class_141a62088 *)local_4b8, local_3e8, v2, local_288);
            v56 = (a4->f0x1c_32 & 4) != 0;
            if ((uint8_t)((fn_t)*(uint64_u *)((v56 ? *(uint64_u *)local_448 : *(uint64_u *)local_4b8) + 8))(v56 ? (uint64_t)local_448 : (uint64_t)local_4b8, a1, a2, v3, v3, &local_358) /* likely */ != 0) {
                v57 = *(float_u *)local_2c8;
                v58 = *(float_u *)&local_2c8[4];
                v59 = *(float_u *)&local_2c8[8];
                v60 = v59 * v59;
                v61 = v57 * v57 + v58 * v58 + v60;
                if (v61 > 0.0001f) {
                    v62 = as_f32(local_2a8);
                    if (a4->f0x8_f32 > v62) {
                        if (0.0f > v61) {
                            v63 = sqrtf(v61, v60) /* likely */;
                        } else {
                            v63 = (uint128_t)as_u32(f32_sqrt(v61));
                        }
                        v64 = 1.0f / as_f32((uint32_t)v63);
                        *(uint64_u *)local_428 = a3->f0x10_64;
                        *(uint64_u *)local_420 = 0;
                        v65 = insert128(*(uint128_u *)local_2c8, as_u32(v57 * v64), 0, 32);
                        v66 = insert128(v_shuffle32x4(v65, v65, 1, 0, 6, 7), as_u32(v58 * v64), 0, 32);
                        v67 = insert128(v_shuffle32x4(v66, v66, 2, 1, 4, 7), as_u32(v59 * v64), 0, 32);
                        v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                        *(uint128_u *)local_2c8 = v68;
                        *(uint128_u *)local_418 = v68;
                        *(float_u *)local_408 = v62;
                        VCALL(a4, 2)(a4, local_428, 1) /* likely */;
                    }
                }
            }
            class_141a60828__ctor((struct class_141a60828 *)local_4b8);
            class_141a60828__ctor((struct class_141a60828 *)local_448);
            local_358 = (uint64_t)&g_141a60ec0;
            *(ptr_u *)local_3e8 = (void *)&g_141a60c50;
            v1 = class_141a61138__ctor((struct class_141a61138 *)local_3e8);
        }
    } else {
        v69 = v3->f0x4_f32 * 0.0f + v3->f0x0_f32 * 0.0f + v3->f0x8_f32;
        v70 = v3->f0x14_f32 * 0.0f + v3->f0x10_f32 * 0.0f + v3->f0x18_f32;
        v71 = v3->f0x24_f32 * 0.0f + v3->f0x20_f32 * 0.0f + v3->f0x28_f32;
        v72 = (v3->f0x34_f32 - a1->f0x34_f32) * v70 + (v3->f0x30_f32 - a1->f0x30_f32) * v69 + (v3->f0x38_f32 - a1->f0x38_f32) * v71;
        v73 = as_f32(as_u32((a2->f0x34_f32 - a1->f0x34_f32) * v70 + (a2->f0x30_f32 - a1->f0x30_f32) * v69 + (a2->f0x38_f32 - a1->f0x38_f32) * v71) ^ 0x80000000);
        if (!(v73 > 1.1920929e-7f)) {
            return v1;
        }
        v74 = as_f32(as_u32(v72) ^ 0x80000000);
        if (v74 > 1.1920929e-7f && v73 >= v74) {
            v75 = v74 / v73;
            if (a4->f0x8_f32 > v75) {
                *(uint64_u *)local_4b8 = a3->f0x10_64;
                *(uint64_u *)&local_4b8[8] = 0;
                local_4a8 = as_u32(v69);
                local_4a4 = as_u32(v70);
                local_4a0 = as_u32(v71);
                local_49c = 0;
                local_498 = as_u32(v75);
                v1 = VCALL(a4, 2)(a4, local_4b8, 1) /* likely */;
            }
        }
    }
    return v1;
}
