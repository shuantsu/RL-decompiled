/* sub_1414126f0 @ 0x1414126f0
 * 2231 bytes, 90 blocks, 586 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414127a9 sub_1413b49d0
 *   0x1414127b8 (indirect)
 *   0x1414127d0 (indirect)
 *   0x1414127e3 sub_1413b49d0
 *   0x1414127f2 (indirect)
 *   0x14141280a sub_1413b3ef0
 *   0x14141281c sub_1414138e0
 *   0x14141282a sub_141414350
 *   0x141412863 sub_1414567b0
 *   0x141412886 sub_1413bd530
 *   0x1414128a6 sub_1413b4ee0
 *   0x1414128db sub_14028ee20
 *   0x1414128f7 class_14200fb08::class_14200fb08 (2)
 *   0x141412915 sub_1413b5030
 *   0x14141292a sub_1413b5030
 *   0x141412949 sub_14137f310
 *   0x141412984 sub_1413b4fb0
 *   0x141412998 sub_1413b5030
 *   0x1414129c5 sub_1413b5030
 *   0x1414129d2 sub_1413b4bc0
 *   0x1414129e3 sub_1413b4bc0
 *   0x1414129f2 sub_1413b3ca0
 *   0x141412a2e sub_14137f310
 *   0x141412a54 sub_1413b5030
 *   0x141412a5f sub_1413b3ca0
 *   0x141412a7c sub_14137f310
 *   0x141412a9e sub_1413b5030
 *   0x141412aa9 sub_1413b3ca0
 *   0x141412ac6 sub_14137f310
 *   0x141412aea sub_1413b5030
 *   0x141412afd sub_1413b3ca0
 *   0x141412b14 sub_14137f310
 *   0x141412b2e sub_14137f310
 *   0x141412b76 sub_1414138e0
 *   0x141412b93 sub_141414350
 *   0x141412c01 memmove (import)
 *   0x141412c68 memmove (import)
 *   0x141412c7d sub_1413b5370
 *   0x141412c8b sub_1413b5030
 *   0x141412ca0 sub_1413b5030
 *   0x141412cb1 sub_1413b4fb0
 *   0x141412cc7 sub_1413b5030
 *   0x141412cd5 sub_1413b4bc0
 *   0x141412ce2 sub_1413b4bc0
 *   0x141412cef sub_1413b4bc0
 *   0x141412cfd sub_1413b4bc0
 *   0x141412d08 sub_1413b3ca0
 *   0x141412db9 sub_14137f310
 *   0x141412dd7 sub_1413b5030
 *   0x141412de7 sub_1413b4fb0
 *   0x141412dfa sub_1413b4bc0
 *   0x141412e07 sub_1413b4bc0
 *   0x141412e12 sub_1413b3ca0
 *   0x141412e86 sub_14137f310
 *   0x141412ed3 sub_1413b4fb0
 *   0x141412ee6 sub_1413b4bc0
 *   0x141412f0f sub_1413bd530
 *   0x141412f35 sub_141456930
 *   0x141412f59 class_14200c650::class_14200c650
 *   0x141412f8f __security_check_cookie
 * structure: 46 ifs, 0 switches, 1 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420141b8 "Corrupted shape detected in file %s"
 * interface:
 *   signature: i8@rax sub_1414126f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414126f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414126f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3760 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_0) == 16, "");

struct s_1414126f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414126f0_32 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_1) == 1056, "");

struct s_1414126f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_32) == 64, "");

struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x18_8 */

struct s_1414566f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414126f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_33) == 52, "");

struct s_1414138e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141414350_1; /* likely: accessed elsewhere (types.h) */

struct s_1414126f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_34) == 28, "");

struct s_1414126f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_35) == 52, "");

struct s_1414126f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_36) == 56, "");

struct s_141456930_0; /* likely: accessed elsewhere (types.h) */

struct s_1414126f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_37) == 24, "");

struct s_1414126f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414126f0_38) == 1056, "");

// 0x1414126f0 sub_1414126f0 (2231 bytes)
// likely: the result (heuristic)
int8_t sub_1414126f0(struct s_1414126f0_0 *a1, struct s_1414126f0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v6, v7, v8, v10, v20, v21, v22, v23, v28, v29, v42, v43, v44, v49, v50, v63, v67,
        v70, v76, v81;
    uint8_t v3;
    bool v4;
    uint32_t v5, v9, v17, v24, v26, v27, v30, v31, v32, v33, v34, v35, v36, v41, v45, v48, v51, v60, v61,
        v62, v65, v71, v72, v73, v74, v75, v77, v79, v80;
    struct class_14200d9a8 *v11, *v12, *v14;
    int32_t v13, v25, v52, v53, v54, v55, v59, v64, v66, v68, v69;
    int64_t v15, v57;
    struct s_1414566f0_0 *v16;
    void *v18;
    float v19;
    uint128_t v37, v38, v39, v40, v46, v47;
    struct s_1414126f0_33 *v56;
    struct s_1414138e0_1 *v58;
    struct s_1414126f0_38 *v78;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint64_t local_340;
    uint64_t local_338;
    uint32_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[41];
    uint8_t local_2cf;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;

    v1 = a1->f0x8_64;
    local_358 = a3;
    local_320 = (uint64_t)a2;
    local_338 = (uint64_t)a1;
    local_340 = v1;
    if (v1 == 0) {
        local_340 = *(uint64_u *)(a2->f0x38_64 + 48);
    }
    v2 = a2->f0x418_64;
    local_328 = v2;
    if (v2 == 0) {
        v2 = (uint64_t)a2 + 80;
        local_328 = v2;
    }
    v3 = a5;
    *(uint8_t *)(a1->f0x0_64 + 24) = 0;
    v4 = v3 == 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = v2 + 76;
        v7 = v2 + 80;
        v8 = v2 + 84;
        v9 = *(uint32_u *)v6 - *(uint32_u *)v7 + *(uint32_u *)v8;
        v10 = a1->f0x0_64 + 24;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
        local_318 = 0;
        sub_1413b49d0(v2, &local_318);
        v11 = (struct class_14200d9a8 *)a1->f0x0_64;
        v11->vt->vf12_DumpTempAllocsToFile(v11, &local_318) /* likely */;
        if (((a3 - 75) & 0xfffffff7) == 0) {
            local_308 = 0;
            sub_1413b49d0(v2, &local_308);
            v12 = (struct class_14200d9a8 *)a1->f0x0_64;
            v12->vt->vf14_DumpTempAllocsToFile(v12, &local_308) /* likely */;
            v13 = *(uint32_u *)v7 - *(uint32_u *)v6;
            *(uint8_t *)(v2 + 41) = 0;
            if (v13 <= 0) {
                sub_1413b3ef0(v2);
            }
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        } else {
            v14 = (struct class_14200d9a8 *)a1->f0x0_64;
            v14->vt->vf14_DumpTempAllocsToFile(v14, &local_318) /* likely */;
        }
        v15 = a3;
        sub_1414138e0(a1, a2, v15);
        sub_141414350(a1, a2, v15);
        v5 = *(uint32_u *)v6 - *(uint32_u *)v7 - v9 + *(uint32_u *)v8;
    }
    v16 = (struct s_1414566f0_0 *)local_340;
    v17 = a4 - v5;
    local_330 = v17;
    local_34c = v17;
    local_344 = v17;
    local_350 = v17;
    v18 = (void *)sub_1414567b0(v16, v17);
    if (v18 == NULL) {
        sub_1413bd530(v2, "Corrupted shape detected in file %s", (*(uint64_u *)(v2 + 48) & 0xfffffffffffffffc) + 12) /* likely */;
        return 0;
    }
    *(uint8_t *)(v2 + 41) = 0;
    sub_1413b4ee0(v2, v18, v17);
    if (local_358 != 75) {
        v19 = 1.0f;
    } else {
        v20 = a1->f0x0_64 + 24;
        *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
        v19 = 0.05f;
    }
    v21 = *(uint64_u *)(v2 + 16);
    v22 = *(uint64_u *)(a2->f0x38_64 + 56);
    v23 = sub_14028ee20(v2);
    class_14200fb08__ctor_2((struct class_14200fb08 *)local_2f8, v18, v17, v22, v23, v21);
    local_2cf = 0;
    a2->f0x418_64 = (uint64_t)local_2f8;
    v24 = (uint32_t)sub_1413b5030(local_2f8, 4);
    local_35c = v24;
    local_348 = (uint32_t)sub_1413b5030(local_2f8, 4);
    if (!v4) {
        sub_14137f310();
    }
    local_360 = 0;
    local_354 = 0;
    local_368 = 0;
    local_364 = 0;
    v25 = 0;
    v26 = v24;
    v27 = 0;
    v28 = (v21 & 0xffffffffffffff00) | 0;
    for (;;) {
        v29 = sub_1413b4fb0(local_2f8);
        if ((uint32_t)v29 != 0) {
            v25 = v25 + 1;
            if ((uint32_t)sub_1413b4fb0(local_2f8) == 0) {
                v30 = (uint32_t)(sub_1413b5030(local_2f8, 4) + 2);
                v31 = (uint32_t)sub_1413b4bc0(local_2f8, v30);
                v32 = (uint32_t)sub_1413b4bc0(local_2f8, v30);
                v33 = (uint32_t)sub_1413b4bc0(local_2f8, v30);
                v34 = (uint32_t)sub_1413b4bc0(local_2f8, v30);
                if ((uint8_t)sub_1413b3ca0(local_2f8) != 0) {
                    v35 = local_364;
                    v36 = local_368;
                    v37 = v_sitof32x4((uint128_t)(v34 + v32 + v35));
                    v38 = v_sitof32x4((uint128_t)(v32 + v35));
                    v39 = v_sitof32x4((uint128_t)(v33 + v31 + v36));
                    v40 = v_sitof32x4((uint128_t)(v31 + v36));
                    local_370 = v_fconvert32to64x2((uint64_t)insert128(v37, as_u32(as_f32((uint32_t)v37) * v19), 0, 32));
                    local_378 = v_fconvert32to64x2((uint64_t)insert128(v39, as_u32(as_f32((uint32_t)v39) * v19), 0, 32));
                    local_380 = v_fconvert32to64x2((uint64_t)insert128(v38, as_u32(as_f32((uint32_t)v38) * v19), 0, 32));
                    local_388 = v_fconvert32to64x2((uint64_t)insert128(v40, as_u32(as_f32((uint32_t)v40) * v19), 0, 32));
                    sub_14137f310();
                }
                v26 = local_35c;
                local_368 = local_368 + (v33 + v31);
                local_364 = local_364 + (v34 + v32);
                v28 = v34;
                goto continue_b77;
            }
            v41 = (uint32_t)(sub_1413b5030(local_2f8, 4) + 2);
            if ((uint32_t)sub_1413b4fb0(local_2f8) == 0) {
                if ((uint32_t)sub_1413b4fb0(local_2f8) != 0) {
                    v42 = 0;
                    v43 = (uint32_t)sub_1413b4bc0(local_2f8, v41);
                } else {
                    v42 = (uint32_t)sub_1413b4bc0(local_2f8, v41);
                    v43 = 0;
                }
            } else {
                v42 = (uint32_t)sub_1413b4bc0(local_2f8, v41);
                v43 = (uint32_t)sub_1413b4bc0(local_2f8, v41);
            }
            v44 = sub_1413b3ca0(local_2f8);
            v45 = local_368;
            if ((uint8_t)v44 != 0) {
                v46 = v_sitof32x4((uint128_t)(uint32_t)(v43 + local_364));
                v47 = v_sitof32x4((uint128_t)(uint32_t)(v42 + v45));
                local_380 = v_fconvert32to64x2((uint64_t)insert128(v46, as_u32(as_f32((uint32_t)v46) * v19), 0, 32));
                local_388 = v_fconvert32to64x2((uint64_t)insert128(v47, as_u32(as_f32((uint32_t)v47) * v19), 0, 32));
                sub_14137f310();
            }
            v48 = v45 + (uint32_t)v42;
            local_364 = local_364 + (uint32_t)v43;
            local_368 = v48;
            v28 = v48;
            goto continue_b77;
        }
        v49 = sub_1413b5030(local_2f8, (uint32_t)(v29 + 5));
        if ((uint32_t)v49 != 0) {
            if (((uint8_t)v49 & 1) != 0) {
                if (v25 >= 1) {
                    v25 = 0;
                }
                v50 = sub_1413b5030(local_2f8, 5);
                local_368 = (uint32_t)sub_1413b4bc0(local_2f8, (uint32_t)v50);
                v51 = (uint32_t)sub_1413b4bc0(local_2f8, (uint32_t)v50);
                local_364 = v51;
                if ((uint8_t)sub_1413b3ca0(local_2f8) != 0) {
                    sub_14137f310();
                }
                v27 = local_360;
                v28 = v51;
            }
            if (((uint8_t)v49 & 2) != 0) {
                if ((int32_t)v26 >= 1) {
                    if (v25 >= 1) {
                        v25 = 0;
                    }
                    v52 = (uint32_t)sub_1413b5030(local_2f8, v26);
                    if ((uint8_t)sub_1413b3ca0(local_2f8) == 0) {
                        v28 = (uint32_t)v52;
                    } else {
                        if (v52 < 1) {
                            v28 = (uint32_t)v52;
                        } else {
                            v28 = v52 + v27;
                        }
                        sub_14137f310();
                    }
                }
            }
            if (((uint8_t)v49 & 4) != 0) {
                if ((int32_t)v26 >= 1) {
                    if (v25 >= 1) {
                        v25 = 0;
                    }
                    v53 = (uint32_t)sub_1413b5030(local_2f8, v26);
                    if ((uint8_t)sub_1413b3ca0(local_2f8) == 0) {
                        v28 = (uint32_t)v53;
                    } else {
                        if (v53 < 1) {
                            v28 = (uint32_t)v53;
                        } else {
                            v28 = v53 + v27;
                        }
                        sub_14137f310();
                    }
                }
            }
            if (((uint8_t)v49 & 8) != 0) {
                v54 = local_348;
                if (v54 >= 1) {
                    if (v25 >= 1) {
                        v25 = 0;
                    }
                    v55 = (uint32_t)sub_1413b5030(local_2f8, (uint32_t)v54);
                    if (v55 < 1) {
                        v28 = (uint32_t)v55;
                    } else {
                        v28 = v55 + local_354;
                    }
                    if ((uint8_t)sub_1413b3ca0(local_2f8) != 0) {
                        sub_14137f310();
                    }
                }
            }
            if (((uint8_t)v49 & 0x10) == 0) goto continue_b77;
            sub_14137f310();
            if (v25 >= 1) {
                v25 = 0;
            }
            v56 = (struct s_1414126f0_33 *)local_338;
            v57 = local_358;
            v58 = (struct s_1414138e0_1 *)local_320;
            local_360 = v56->f0x18_32;
            local_354 = v56->f0x30_32;
            local_35c = local_2ac - local_2a8 + local_2a4;
            v59 = (uint32_t)sub_1414138e0(v56, v58, v57);
            v60 = local_2ac - local_2a8 + local_2a4;
            v61 = (uint32_t)sub_141414350(v56, local_320, local_358);
            v62 = local_2ac - local_2a8 + local_2a4;
            if (v60 == (uint32_t)v59) {
                v28 = v61;
                v63 = v60;
            } else {
                if (v59 > (int32_t)v60 || v60 > local_350) {
                    v28 = v61;
                    goto L_b84;
                }
                v64 = local_360;
                if (*(int32_u *)(local_338 + 24) <= v64) {
                    v65 = v59;
                } else {
                    v66 = local_35c;
                    v67 = v66 + (uint64_t)v18;
                    *(uint8_t *)(v67 + 1) = (uint8_t)((uint32_t)v64 >> 16);
                    *(uint8_t *)(v67 + 2) = (uint8_t)((uint32_t)v64 >> 8);
                    *(uint8_t *)v67 = 255;
                    *(uint8_t *)(v67 + 3) = v64;
                    v65 = v66 + 4;
                }
                v68 = v61 - v60;
                memmove(v18 + (int32_t)v65, v18 + (int32_t)v60, (int64_t)v68) /* likely */;
                v28 = v68 + v65;
                v63 = v65;
            }
            if ((uint32_t)v28 != v62) {
                if ((int32_t)v28 > (int32_t)v62 || v62 > local_350) goto L_b84;
                v69 = local_354;
                if (*(int32_u *)(local_338 + 48) > v69) {
                    v70 = (int32_t)v63 + (uint64_t)v18;
                    *(uint8_t *)(v70 + 1) = (uint8_t)((uint32_t)v69 >> 16);
                    *(uint8_t *)(v70 + 2) = (uint8_t)((uint32_t)v69 >> 8);
                    *(uint8_t *)v70 = 255;
                    *(uint8_t *)(v70 + 3) = v69;
                    v28 = (uint32_t)(v63 + 4);
                }
                v71 = local_34c;
                memmove(v18 + (int32_t)v28, v18 + (int32_t)v62, v71 - v62) /* likely */;
                local_34c = v71 + ((uint32_t)v28 - v62);
            }
            sub_1413b5370(local_2f8, (uint32_t)v28);
            v72 = (uint32_t)sub_1413b5030(local_2f8, 4);
            local_35c = v72;
            local_348 = (uint32_t)sub_1413b5030(local_2f8, 4);
            v26 = v72;
            goto continue_b77;
        }
    L_b78:
        if ((uint8_t)v28 != 0) goto L_b84;
        v73 = local_34c;
        if (v73 > 0x1fffff) goto L_b84;
        v74 = local_344;
        if (v74 <= v73) break;
        v75 = v74;
        v76 = v73;
        sub_141456930(local_340, v18, v75, v76);
        break;
    continue_b77:
        v77 = local_2ac - local_2a8 + local_2a4;
        v28 = (v28 & 0xffffffffffffff00) | (uint8_t)(v77 > local_350);
        if (v77 > local_330) goto L_b78;
        v27 = local_360;
    }
L_b87:
    v78 = (struct s_1414126f0_38 *)local_320;
    *(ptr_u *)(*(uint64_u *)local_338 + 16) = v18;
    v78->f0x418_64 = 0;
    class_14200c650__ctor((struct class_14200c650 *)local_2f8);
    return (uint8_t)v28 ^ 1;
L_b84:
    v28 = (v28 & 0xffffffffffffff00) | 1;
    sub_1413bd530(local_2f8, "Corrupted shape detected in file %s", (*(uint64_u *)(local_328 + 48) & 0xfffffffffffffffc) + 12) /* likely */;
    v79 = local_344;
    *(uint16_u *)v18 = 0;
    if (v79 < 3) goto L_b87;
    v80 = v79;
    v81 = 2;
    sub_141456930(local_340, v18, v80, v81);
    goto L_b87;
}
