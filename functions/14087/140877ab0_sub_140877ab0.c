/* sub_140877ab0 @ 0x140877ab0
 * 1739 bytes, 87 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf280
 * calls:
 *   0x140877b11 (indirect)
 *   0x140877b2a (indirect)
 *   0x140877b5f (indirect)
 *   0x140877ba6 sub_1402d7bd0
 *   0x140877bd6 sub_140324c10
 *   0x140877bed (indirect)
 *   0x140877c37 (indirect)
 *   0x140877c78 memmove (import)
 *   0x140877c95 sub_1402d7bd0
 *   0x140877ccd sub_140324c10
 *   0x140877d09 memmove (import)
 *   0x140877d26 sub_1402d7bd0
 *   0x140877d56 sub_140324c10
 *   0x140877da6 sub_140396550
 *   0x140877dc6 sub_1403963c0
 *   0x140877e19 sub_140324c10
 *   0x140877e3a memcpy (import)
 *   0x140877e48 sub_1403ad960
 *   0x140877e68 sub_1403963c0
 *   0x140877e7b sub_140324820
 *   0x140877ea6 sub_140af8870
 *   0x140877eb5 sub_140ab0ba0
 *   0x140877ed8 (indirect)
 *   0x140877eee (indirect)
 *   0x140877f0c sub_14089faf0
 *   0x140877f3c memmove (import)
 *   0x140877f50 sub_1402d7bd0
 *   0x140877f7e sub_140324c10
 *   0x140877fc0 sub_140324c10
 *   0x140877fe1 memcpy (import)
 *   0x140877ff0 sub_1403c4d50
 *   0x140878019 sub_140396550
 *   0x14087802c sub_140324820
 *   0x14087804a sub_1403ada40
 *   0x14087807b sub_1403b9410
 *   0x1408780a5 sub_140b03f40
 *   0x1408780ad sub_140afe970
 *   0x1408780c4 sub_140af3ff0
 *   0x1408780cb sub_140b031b0
 *   0x1408780ec sub_140b064c0
 *   0x14087811b sub_1402d7bd0
 *   0x140878143 sub_140324c10
 * structure: 47 ifs, 0 switches, 4 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb2360 u"Used to control per-template searches in the emitter pool.\n"
 *   0x141cb23d8 u"RecycleEmittersBasedOnTemplate"
 *   0x141cb24f0 u"Exceeded max active pooled emitters!"
 *   0x141cb2540 u"Effect list:"
 *   0x141cb255c u"%s"
 *   0x141cb2570 u"%s is missing its PSCTemplate so it cannot spawn emitters!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c17e8 g_1423c17e8 read 8
 *   0x1424ff520 g_1424ff520 read|write 8
 *   0x1424ff528 g_1424ff528 read|write 4
 * interface:
 *   signature: i64@rax sub_140877ab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140877ab0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140877ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[556];
    uint64_t f0x268_64; /* struct s_140877ab0_34 * */
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877ab0_0) == 661, "");

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct s_140877ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[600];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[244];
    uint64_t f0x3c8_64; /* pointer */
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877ab0_32) == 984, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140877ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877ab0_33) == 616, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140877ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877ab0_34) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140877ab0 sub_140877ab0 (1739 bytes)
// likely: the result (heuristic)
void *sub_140877ab0(struct s_140877ab0_0 *a1, struct s_140b064c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v14, v30, v39, v46, v50, v51;
    void *v2, *v22, *v44, *v45;
    struct class_141e4bf40 *v3;
    int32_t v4, v8, v13, v17, v18, v19, v23, v27, v28, v32, v37, v41, v43, v52, v53, v54;
    int64_t v5;
    uint64_t v6, v9, v10, v11, v12, v15, v16, v20, v21, v24, v25, v26, v31, v33, v36, v40, v42, v47, v48,
        v49, v55, v56;
    struct s_140877ab0_32 *v7;
    struct s_140877ab0_34 *v29;
    struct s_1403b9410_0 *v34;
    struct s_140877ab0_0 *v35;
    struct s_1403ad810_0 *v38;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_1424ff528;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(ptr_u *)&g_1424ff520;
    } else {
        *(uint32_u *)&g_1424ff528 = v1 | 1;
        v3 = *(ptr_u *)&g_1423c17e8;
        v2 = (void *)v3->vt->vf3__purecall(v3, u"RecycleEmittersBasedOnTemplate", 1, u"Used to control per-template searches in the emitter pool.\n", 0) /* likely */;
        *(ptr_u *)&g_1424ff520 = v2;
    }
    if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ != 0) {
        v4 = a1->f0x278_32 - 1;
        if (v4 >= 0) {
            v5 = v4;
            v6 = (uint32_t)v4;
            do {
                v7 = *(ptr_u *)(a1->f0x270_64 + (v5 << 3));
                if (v7 == NULL || v7->f0x260_64 != (uint64_t)a2) goto continue_b9;
                if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ != 0) goto continue_b9;
                v8 = ~(uint32_t)v6 + a1->f0x278_32;
                if (v8 != 0) {
                    v9 = a1->f0x270_64;
                    v10 = (int32_t)v6;
                    memmove(v9 + (v10 << 3), v9 + ((int64_t)(int32_t)(v6 + 1) << 3), (int64_t)v8 << 3, v10) /* likely */;
                }
                a1->f0x278_32 = a1->f0x278_32 - 1;
                v11 = sub_1402d7bd0(a1->f0x278_32, a1->f0x27c_32, 8);
                if ((uint32_t)v11 == a1->f0x27c_32) goto L_b77;
                a1->f0x27c_32 = v11;
                v12 = a1->f0x270_64;
                if (v12 == 0 && (int32_t)v11 < 1) goto L_b77;
                a1->f0x270_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                goto L_b77;
            continue_b9:
                v5 = v5 - 1;
                v6 = (uint32_t)v6 - 1;
            } while (v5 > -1);
        }
    }
    v13 = a1->f0x278_32;
    if (v13 >= 1) {
        v14 = v13;
        do {
            v7 = *(ptr_u *)(a1->f0x270_64 + ((uint64_t)v14 << 3) - 8);
            a1->f0x278_32 = a1->f0x278_32 - 1;
            v15 = sub_1402d7bd0(a1->f0x278_32, a1->f0x27c_32, 8);
            if ((uint32_t)v15 != a1->f0x27c_32) {
                a1->f0x27c_32 = v15;
                v16 = a1->f0x270_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    a1->f0x270_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            }
            if (v7 != NULL) {
                if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) goto L_b77;
            }
            v17 = a1->f0x278_32;
            v14 = v17;
        } while ((int32_t)v14 > 0);
    }
    v18 = a1->f0x288_32;
    if (v18 < 1) {
        v19 = v18;
    } else {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + a1->f0x280_64);
            if (v22 != NULL) {
                if ((uint32_t)VCALL(v22, 14)(v22) /* likely */ == 0) {
                    v21 = (uint32_t)v21 + 1;
                    v20 = v20 + 8;
                    goto continue_b35;
                }
            }
            v23 = ~(uint32_t)v21 + a1->f0x288_32;
            if (v23 != 0) {
                v24 = a1->f0x280_64;
                memmove(v24 + ((int64_t)(int32_t)v21 << 3), v24 + ((int64_t)(int32_t)(v21 + 1) << 3), (int64_t)v23 << 3, v24) /* likely */;
            }
            a1->f0x288_32 = a1->f0x288_32 - 1;
            v25 = sub_1402d7bd0(a1->f0x288_32, a1->f0x28c_32, 8);
            if ((uint32_t)v25 == a1->f0x28c_32) goto continue_b35;
            a1->f0x28c_32 = v25;
            v26 = a1->f0x280_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a1->f0x280_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        continue_b35:
            v27 = a1->f0x288_32;
        } while ((int32_t)v21 < v27);
        v19 = v27;
    }
    v28 = a1->f0x290_32;
    if (v28 < 1 || v19 < v28) {
        v29 = (struct s_140877ab0_34 *)a1->f0x268_64;
        if (v29 == NULL) {
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_38);
                v30 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v31 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v31;
                v32 = *(uint32_u *)local_30;
                if (v32 == 0) {
                    v30 = v32;
                } else {
                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                    v30 = *(uint32_u *)local_30;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"%s is missing its PSCTemplate so it cannot spawn emitters!", v30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v33 = local_38;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
            return NULL;
        }
        shadow_3 = 0;
        v34 = (struct s_1403b9410_0 *)v29->f0x50_64;
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v35 = a1;
        } else {
            v35 = (struct s_140877ab0_0 *)sub_1403ada40();
        }
        v7 = (struct s_140877ab0_32 *)sub_1403b9410(v34, v35, shadow_3, 0, v29, *(uint64_u *)&g_1423b8e68, 0xffffffffffffffff, 0);
    } else {
        if ((a1->f0x294_8 & 1) != 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Exceeded max active pooled emitters!") /* likely */;
            if ((a1->f0x294_8 & 2) != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Effect list:") /* likely */;
                if ((int32_t)a1->f0x290_32 >= 1) {
                    v36 = 0;
                    v37 = 0;
                    do {
                        v38 = *(ptr_u *)(*(uint64_u *)(a1->f0x280_64 + v36) + 608);
                        if (v38 != NULL) {
                            sub_1403ad960(v38, &local_38, 0);
                            v39 = *(uint32_u *)local_30;
                        } else {
                            local_38 = 0;
                            *(uint32_u *)local_30 = 5;
                            *(uint32_u *)&local_30[4] = 5;
                            v40 = sub_140324c10(v38, 10, 8) /* likely */;
                            local_38 = v40;
                            v41 = *(uint32_u *)local_30;
                            if (v41 == 0) {
                                v39 = v41;
                            } else {
                                memcpy(v40, u"None", (int64_t)v41 << 1) /* likely */;
                                v39 = *(uint32_u *)local_30;
                            }
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s", v39 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                        *(uint64_u *)local_30 = 0;
                        v42 = local_38;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                            local_38 = 0;
                        }
                        v43 = v37 + 1;
                        v36 = v36 + 8;
                        v37 = v43;
                    } while (v37 < (int32_t)a1->f0x290_32);
                }
            }
        }
        v7 = *(ptr_u *)a1->f0x280_64;
        sub_140af8870(v7);
        sub_140ab0ba0(&g_1422fc140, v7);
        if (v7 != NULL && v7->f0x3d0_64 != 0) {
            v44 = (void *)v7->f0x3c8_64;
            if (v44 == NULL) {
                if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ != 0) goto L_b59;
            } else if ((uint32_t)VCALL(v44, 14)(v44) /* likely */ != 0) goto L_b59;
            v45 = (void *)v7->f0x3c8_64;
            if (v45 != NULL && v45 != a1) {
                sub_14089faf0(v7, v7);
            }
        }
    L_b59:
        v7->f0x3c8_64 = 0;
        shadow_3 = 0;
        v7->f0x3d0_64 = 0;
        v46 = a1->f0x288_32;
        if (v46 != 1) {
            v47 = a1->f0x280_64;
            memmove(v47, v47 + 8, (int64_t)(int32_t)(v46 - 1) << 3) /* likely */;
        }
        a1->f0x288_32 = a1->f0x288_32 - 1;
        v48 = sub_1402d7bd0(a1->f0x288_32, a1->f0x28c_32, 8);
        if ((uint32_t)v48 != a1->f0x28c_32) {
            a1->f0x28c_32 = v48;
            v49 = a1->f0x280_64;
            if (v49 != 0 || (int32_t)v48 >= 1) {
                a1->f0x280_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
            }
        }
    }
L_b77:
    v50 = v7->f0x2d0_32;
    v7->f0x2d0_32 = ((v50 ^ a3) & 1) ^ v50;
    if (v7->f0x260_64 != (uint64_t)a2) {
        sub_140b031b0(v7);
        v51 = v7->f0x2d0_32;
        v7->f0x2d0_32 = ((v51 ^ a3) & 1) ^ v51;
        sub_140b064c0(v7, a2);
        v7->f0x2d0_32 = v7->f0x2d0_32 & 0xfffff7ff;
    } else {
        sub_140b03f40(v7);
        sub_140afe970(v7);
        v7->f0x2d0_32 = v7->f0x2d0_32 | 0x40;
        if (a3 == 1) {
            sub_140af3ff0(v7, 0);
        }
    }
    v52 = a1->f0x288_32;
    v53 = v52 + 1;
    a1->f0x288_32 = v53;
    v54 = a1->f0x28c_32;
    if (v53 > v54) {
        v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 8);
        a1->f0x28c_32 = v55;
        v56 = a1->f0x280_64;
        if (v56 != 0 || (int32_t)v55 >= 1) {
            a1->f0x280_64 = sub_140324c10(v56, (uint32_t)(v55 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x280_64 + ((int64_t)v52 << 3)) = v7;
    return (void *)v7;
}
