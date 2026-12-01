/* sub_141480a70 @ 0x141480a70
 * 2075 bytes, 50 blocks, 480 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141480a86 __chkstk
 *   0x141480abb (indirect)
 *   0x141480ac9 sub_141484300
 *   0x141480b1c sub_1413d8d60
 *   0x141480bb1 sub_141420360
 *   0x141480bbb sub_141420380
 *   0x141480bc7 (indirect)
 *   0x141480c43 (indirect)
 *   0x141480cd6 (indirect)
 *   0x141480ce9 (indirect)
 *   0x141480d42 (indirect)
 *   0x141480def sub_141462000
 *   0x141480ef5 sub_141461800
 *   0x141480f0a (indirect)
 *   0x141480f2a (indirect)
 *   0x141480f3b (indirect)
 *   0x141480f52 (indirect)
 *   0x141480f85 sub_141420890
 *   0x141480f90 (indirect)
 *   0x141480fce (indirect)
 *   0x141480ff6 sub_1413646c0
 *   0x141481005 (indirect)
 *   0x141481031 (indirect)
 *   0x14148103c (indirect)
 *   0x14148104b (indirect)
 *   0x141481080 (indirect)
 *   0x1414810a3 (indirect)
 *   0x1414810c1 (indirect)
 *   0x141481106 floorf (import)
 *   0x141481128 floorf (import)
 *   0x141481189 (indirect)
 *   0x1414811a6 (indirect)
 *   0x1414811be (indirect)
 *   0x1414811ff (indirect)
 *   0x14148121c (indirect)
 *   0x14148122e (indirect)
 *   0x14148123f sub_141484300
 *   0x14148124b sub_1413d8d60
 *   0x141481276 __security_check_cookie
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x14200e6d4 g_14200e6d4 read|addr|indexed 1
 *   0x1423a0f38 g_1423a0f38 stored
 * interface:
 *   signature: i64@rax sub_141480a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141480a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141480a70_32 * */
    uint8_t _pad_0x58[24];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141480a70_1) == 144, "");

struct s_141480a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141480a70_0) == 64, "");

struct s_141480a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[3096];
    uint64_t f0xd18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141480a70_32) == 3360, "");

struct s_1413d8d60_0; /* likely: accessed elsewhere (types.h) */

// 0x141480a70 sub_141480a70 (2075 bytes)
// likely: the result (heuristic)
uint64_t sub_141480a70(struct s_141480a70_0 *a1, struct s_141480a70_1 *a2, void *a3, uint8_t a4)
{
    struct s_141480a70_32 *v1;
    void *v2, *v3, *v10, *v12, *v19, *v23, *v27, *v55, *v56;
    uint128_t v4, v5, v9, v67, v68, v70, v71;
    float v6, v8, v13, v14, v15, v16, v17, v21, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v66,
        v69;
    uint64_t v7, v11, v20, v28, v57, v58, v60, v63, v64, v65, v74, v75, v77;
    uint32_t v18, v61, v62, v73, v76;
    uint8_t v22, v59;
    uint16_t v72;
    uint8_t local_1538;
    uint32_t local_1534;
    uint32_t local_1530;
    uint32_t local_152c;
    uint64_t local_1528;
    uint64_t local_1520;
    uint8_t local_1518[8];
    uint32_t local_1510;
    uint64_t local_150c;
    uint64_t local_1504;
    uint64_t local_14fc;
    uint64_t local_14f4;
    uint64_t local_14ec;
    uint32_t local_14e4;
    uint32_t local_14e0;
    uint8_t local_14dc;
    uint64_t local_14d8;
    uint64_t local_14d0;
    uint8_t local_14c8[16];
    uint128_t local_14b8;
    uint128_t local_14a8;
    uint8_t local_1498[16];
    uint64_t local_1488;
    uint128_t local_1478;
    uint128_t local_1468;
    uint8_t local_1458[32];
    uint8_t local_1438[32];
    uint32_t local_1418;
    uint32_t local_1414;
    uint32_t local_1410;
    uint32_t local_140c;
    uint32_t local_1408;
    uint32_t local_1404;
    uint32_t local_1400;
    uint32_t local_13fc;
    uint8_t local_13e8[4];
    uint8_t local_13e4[1532];
    uint8_t local_de8[4];
    uint8_t local_de4[2556];
    uint8_t local_3e8[768];

    __chkstk();
    v1 = (struct s_141480a70_32 *)a2->f0x50_64;
    local_14d8 = (uint64_t)a3;
    v2 = (void *)a1->f0x38_64;
    if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
        v3 = (void *)v1 + 88;
        local_14d0 = (uint64_t)v3;
        sub_1413d8d60(v3);
        v4 = *(uint128_u *)((void *)v1 + 3288);
        *(uint128_u *)local_14c8 = v4;
        v5 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        v6 = as_f32((uint32_t)v5) * 2.0f;
        local_14b8 = *(uint128_u *)((void *)v1 + 3304);
        local_14a8 = *(uint128_u *)((void *)v1 + 3320);
        *(uint128_u *)local_1498 = *(uint128_u *)((void *)v1 + 3336);
        v7 = v1->f0xd18_64;
        v8 = *(float_u *)&local_14c8[8] * 2.0f;
        *(float_u *)&local_14c8[4] = v6;
        local_1488 = v7;
        *(float_u *)&local_14c8[8] = v8;
        if ((a4 & 3) != 1) {
            v9 = 0;
        } else {
            v9 = (uint128_t)as_u32(*(float_u *)&local_1498[8] * 0.5f);
        }
        sub_141420360((void *)v1 + 248, v9);
        sub_141420380((void *)v1 + 248, 0);
        v10 = (void *)a1->f0x38_64;
        v11 = VCALL(v10, 6)(v10, 0, insert128(v5, as_u32(v6), 0, 32)) /* likely */;
        v12 = (void *)a1->f0x38_64;
        v13 = a2->f0x70_f32;
        v14 = a2->f0x74_f32;
        v15 = a2->f0x7c_f32;
        v16 = a2->f0x80_f32;
        v17 = a2->f0x84_f32;
        local_14e0 = 0x3f800000;
        v18 = a2->f0x8c_32;
        local_1510 = v11;
        local_150c = 0;
        local_1504 = 0;
        local_14fc = 0;
        local_14f4 = 0;
        local_14ec = 0;
        local_14e4 = 0;
        local_14dc = 0;
        v19 = *(ptr_u *)v12;
        local_1534 = v18;
        v20 = VTCALL(v19, 8)(v12, &local_1510, &local_1418, &local_1400) /* likely */;
        if ((uint32_t)v20 != 0) {
            v21 = as_f32(local_1534);
            v22 = 1;
            while (v22 != 0 || (uint32_t)v20 != 2) {
                if (local_1400 == local_13fc) {
                    v23 = (void *)a1->f0x38_64;
                    VCALL(v23, 10)(v23, &local_1510) /* likely */;
                } else {
                    v24 = as_f32(local_1418);
                    v25 = v14 * as_f32(local_1414) + v13 * v24 + v15;
                    v26 = v17 * as_f32(local_1414) + v16 * v24 + v21;
                    local_1418 = as_u32(v25);
                    local_1414 = as_u32(v26);
                    VCALL(&v1->f0xf8_64, 4)((void *)v1 + 248, v25, v26) /* likely */;
                    v27 = (void *)a1->f0x38_64;
                    v28 = VCALL(v27, 9)(v27, &local_1510, &local_1418) /* likely */;
                    while ((uint32_t)v28 != 0) {
                        if ((uint32_t)v28 != 1) {
                            if ((uint32_t)v28 != 2) {
                                if ((uint32_t)v28 == 3) {
                                    v29 = as_f32(local_1418);
                                    v30 = as_f32(local_1408);
                                    v31 = as_f32(local_1410);
                                    v32 = v14 * as_f32(local_140c);
                                    v33 = v14 * as_f32(local_1414) + v13 * v29 + v15;
                                    v34 = v14 * as_f32(local_1404);
                                    v35 = v16 * v29 + v17 * as_f32(local_1414);
                                    local_1418 = as_u32(v33);
                                    v36 = v35 + v21;
                                    v37 = v17 * as_f32(local_140c);
                                    local_1414 = as_u32(v36);
                                    v38 = v32 + v13 * v31 + v15;
                                    v39 = v17 * as_f32(local_1404);
                                    v40 = v16 * v31 + v37 + v21;
                                    local_1410 = as_u32(v38);
                                    v41 = v34 + v13 * v30 + v15;
                                    local_140c = as_u32(v40);
                                    v42 = v16 * v30 + v39 + v21;
                                    local_1408 = as_u32(v41);
                                    local_1404 = as_u32(v42);
                                    sub_141461800((void *)v1 + 248, local_14c8, v33, v36, v38, v40, v41, v42);
                                }
                            } else {
                                v43 = as_f32(local_1418);
                                v44 = as_f32(local_1410);
                                v45 = v14 * as_f32(local_140c);
                                v46 = v14 * as_f32(local_1414) + v13 * v43 + v15;
                                v47 = v16 * v43 + v17 * as_f32(local_1414);
                                local_1418 = as_u32(v46);
                                v48 = v47 + v21;
                                v49 = v16 * v44 + v17 * as_f32(local_140c);
                                v50 = v45 + v13 * v44 + v15;
                                local_1414 = as_u32(v48);
                                v51 = v49 + v21;
                                local_1410 = as_u32(v50);
                                local_140c = as_u32(v51);
                                sub_141462000((void *)v1 + 248, local_14c8, v46, v48, v50, v51);
                            }
                        } else {
                            v52 = as_f32(local_1418);
                            v53 = v14 * as_f32(local_1414) + v13 * v52 + v15;
                            v54 = v16 * v52 + v17 * as_f32(local_1414) + v21;
                            local_1418 = as_u32(v53);
                            local_1414 = as_u32(v54);
                            VCALL(&v1->f0xf8_64, 4)((void *)v1 + 248, v53, v54) /* likely */;
                        }
                        v55 = (void *)a1->f0x38_64;
                        v28 = VCALL(v55, 9)(v55, &local_1510, &local_1418) /* likely */;
                    }
                    VCALL(&v1->f0xf8_64, 6)((void *)v1 + 248, 1, 0, 0, 0) /* likely */;
                }
                v56 = (void *)a1->f0x38_64;
                v20 = VCALL(v56, 8)(v56, &local_1510, &local_1418, &local_1400) /* likely */;
                if ((uint32_t)v20 == 0) break;
                v22 = 0;
            }
        }
        sub_141420890((void *)v1 + 248, 0);
        if ((uint32_t)VCALL(&v1->f0xf8_64, 10)((void *)v1 + 248) /* likely */ != 0) {
            if ((uint32_t)VCALL(&v1->f0xf8_64, 9)((void *)v1 + 248) /* likely */ != 0) {
                local_1478 = 0x3f800000;
                local_1468 = 0x3f80000000000000;
                sub_1413646c0(&local_1478, (void *)a2 + 112);
                VCALL(&v1->f0xf8_64, 7)((void *)v1 + 248, &local_1478) /* likely */;
                VCALL(&v1->f0xf8_64, 8)((void *)v1 + 248, local_1438, -32764.0f, -32764.0f, 0x46fff800, 0x46fff800) /* likely */;
                local_1530 = (uint32_t)VCALL(&v1->f0xf8_64, 11)((void *)v1 + 248, 0) /* likely */;
                v57 = VCALL(&v1->f0xf8_64, 12)((void *)v1 + 248, 0) /* likely */;
                local_1520 = 0;
                *(uint64_u *)local_1518 = 0;
                local_152c = v57 * 3;
                local_1528 = (uint64_t)&g_1423a0f38;
                v58 = VCALL(a3, 1)(a3, &local_1530, 1, local_1438) /* likely */;
                local_1538 = v58;
                if ((uint8_t)v58 == 0) {
                    v59 = v58;
                    sub_1413d8d60(local_14d0);
                    return v59;
                }
                VCALL(&v1->f0xf8_64, 13)((void *)v1 + 248, 0, local_1458) /* likely */;
                v60 = VCALL(&v1->f0xf8_64, 14)((void *)v1 + 248, local_1458, local_de8, 128) /* likely */;
                v61 = 0;
                for (;;) {
                    if ((uint32_t)v60 == 0) break;
                    v62 = v60;
                    if (v62 == 0) goto continue_b36;
                    v63 = (uint64_t)local_de4;
                    v64 = (uint64_t)local_13e4;
                    v65 = v62;
                    do {
                        v66 = *(float_u *)(v63 - 4);
                        if (!(0.0f > v66)) {
                            v67 = (uint128_t)as_u32(v66 + 0.5f);
                        } else {
                            v67 = (uint128_t)as_u32(v66 - 0.5f);
                        }
                        v68 = floorf(v67) /* likely */;
                        v69 = *(float_u *)v63;
                        *(uint16_u *)(v64 - 4) = f32_to_i32_trunc(as_f32((uint32_t)v68));
                        if (!(0.0f > v69)) {
                            v70 = (uint128_t)as_u32(v69 + 0.5f);
                        } else {
                            v70 = (uint128_t)as_u32(v69 - 0.5f);
                        }
                        v71 = floorf(v70) /* likely */;
                        v72 = *(uint16_u *)(v63 + 12);
                        *(uint32_u *)v64 = 0xffffffff;
                        *(uint16_u *)(v64 - 2) = f32_to_i32_trunc(as_f32((uint32_t)v71));
                        *(uint8_t *)(v64 + 4) = *(uint8_t *)(g_14200e6d4 + ((uint32_t)v72 & 3));
                        *(uint8_t *)(v64 + 5) = *(uint8_t *)(g_14200e6d4 + ((uint32_t)((uint64_t)v72 >> 2) & 3));
                        v63 = v63 + 20;
                        v64 = v64 + 12;
                        v65 = v65 - 1;
                    } while (v65 != 0);
                    a3 = (void *)local_14d8;
                continue_b36:
                    VCALL(a3, 3)(a3, 0, v61, local_13e8, v62) /* likely */;
                    v60 = VCALL(&v1->f0xf8_64, 14)((void *)v1 + 248, local_1458, local_de8, 128) /* likely */;
                    v61 = v61 + v62;
                }
                v73 = (uint32_t)VCALL(&v1->f0xf8_64, 12)((void *)v1 + 248, *(uint32_u *)&local_1518[4]) /* likely */;
                if (v73 != 0) {
                    v74 = 0;
                    do {
                        if ((uint32_t)(v74 + 128) <= v73) {
                            v75 = 128;
                        } else {
                            if (v73 == (uint32_t)v74) break;
                            v75 = v73 - (uint32_t)v74;
                        }
                        VCALL(&v1->f0xf8_64, 15)((void *)v1 + 248, *(uint32_u *)&local_1518[4], local_3e8, (uint32_t)v74, (uint32_t)v75) /* likely */;
                        VCALL(a3, 4)(a3, 0, (uint32_t)(v74 * 3), local_3e8, (uint32_t)(v75 * 3)) /* likely */;
                        v76 = (uint32_t)v74 + (uint32_t)v75;
                        v74 = v76;
                    } while (v76 < v73);
                }
                VCALL(a3, 2)(a3) /* likely */;
                v59 = local_1538;
                sub_1413d8d60(local_14d0);
                return v59;
            }
        }
        v58 = sub_141484300((void *)a1 - 16, a3);
        v59 = v58;
        sub_1413d8d60(local_14d0);
        return v59;
    }
    v77 = sub_141484300((void *)a1 - 16, a3);
    return v77;
}
