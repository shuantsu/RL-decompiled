/* sub_140551130 @ 0x140551130
 * 2000 bytes, 109 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140551164 QueryPerformanceCounter (import)
 *   0x1405511af (indirect)
 *   0x1405511d1 (indirect)
 *   0x1405511d7 GetOutermost
 *   0x1405511e6 sub_140550c70
 *   0x1405511fc sub_1403ad960
 *   0x140551219 sub_140324820
 *   0x140551252 sub_140324820
 *   0x14055129f (indirect)
 *   0x1405512be (indirect)
 *   0x140551337 sub_14037a890
 *   0x140551343 sub_1404f8510
 *   0x14055134f sub_1404f8050
 *   0x140551364 sub_1404f7d60
 *   0x140551379 sub_1404f8860
 *   0x1405513af (indirect)
 *   0x1405513cc (indirect)
 *   0x1405513ef (indirect)
 *   0x14055140c (indirect)
 *   0x140551415 (indirect)
 *   0x14055144f (indirect)
 *   0x140551470 (indirect)
 *   0x14055149f (indirect)
 *   0x1405514bc (indirect)
 *   0x1405514d2 sub_1409b5100
 *   0x1405514f6 sub_14038f5c0
 *   0x140551508 class_141bd5ad8::class_141bd5ad8
 *   0x14055151a sub_1409bfe30
 *   0x14055152a sub_1409bd610
 *   0x14055154f sub_1402d7bd0
 *   0x140551573 sub_140324c10
 *   0x14055158c sub_1409bcc50
 *   0x1405515be sub_140553300
 *   0x1405515c6 sub_1409bf440
 *   0x1405515e7 sub_140555000
 *   0x140551607 (indirect)
 *   0x140551632 sub_1403963c0
 *   0x140551645 (indirect)
 *   0x140551658 sub_140324820
 *   0x14055166e sub_140324820
 *   0x140551684 sub_140324820
 *   0x14055169a sub_140324820
 *   0x1405516d3 (indirect)
 *   0x1405516fc sub_140324c10
 *   0x140551708 sub_14050c5c0
 *   0x140551711 QueryPerformanceCounter (import)
 *   0x140551757 GetOutermost
 *   0x140551782 sub_140324c10
 *   0x1405517a5 memcpy (import)
 *   0x1405517d3 sub_140324c10
 *   0x1405517f6 memcpy (import)
 *   0x140551806 sub_1403c4d50
 *   0x140551838 sub_140396550
 *   0x14055184d sub_140324820
 *   0x140551853 sub_14039caf0
 *   0x140551862 sub_1403a4e40
 *   0x140551870 QueryPerformanceCounter (import)
 *   0x14055189d (indirect)
 *   0x1405518c9 sub_1403963c0
 *   0x1405518d7 sub_140324820
 * structure: 51 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141bec8f0 u"Shader map %s had an invalid uniform expression set and was ..."
 *   0x141becaa0 u"Shader cache for %s contains %u materials (%u redundant)"
 *   0x141becb18 u"CookPackages"
 *   0x141becb38 u"Loading Shader Cache %s in %fs"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f67f0 g_1424f67f0 read|write 8
 * interface:
 *   signature: void sub_140551130(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf00c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc0_32 */

struct s_140551130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_1) == 84, "");

struct s_1405547d0_2; /* likely: accessed elsewhere (types.h) */

struct s_140551130_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_32) == 16, "");

struct class_141bf00b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32 */

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f8050_0; /* likely: accessed elsewhere (types.h) */

struct s_140551130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_33) == 105, "");

struct class_141bd5ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x88_64, f0xa0_64, f0xa8_32 */

struct s_140551130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140551130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_34) == 104, "");

struct s_140551130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_35) == 36, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140551130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_36) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140551130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551130_37) == 476, "");

// 0x140551130 sub_140551130 (2000 bytes)
// likely: that there is no result (heuristic)
void sub_140551130(struct class_141bf00c0 *a1, struct s_140551130_1 *a2, uint32_t a3)
{
    double v1;
    void *v2, *v13, *v45, *v47;
    int32_t v3, v4, v10, v11, v16, v17, v19, v20, v24, v25, v28, v29, v37, v44, v52, v54;
    struct s_140551130_32 *v5;
    struct class_141bf00b0 *v6;
    uint64_t v7, v8, v9, v15, v18, v21, v23, v26, v27, v33, v38, v40, v41, v42, v43, v46, v51, v53, v55,
        v56, v58;
    uint32_t v12, v14, v22, v39, v48, v50;
    struct class_141bd5ad8 *v30, *v32;
    struct class_141bd5ad8 *v31;
    struct s_140551130_34 *v34;
    struct s_140551130_35 *v35, *v36;
    struct s_140551130_36 *v49;
    struct s_140551130_37 *v57;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[4];
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    QueryPerformanceCounter(shadow_3) /* likely */;
    v1 = (double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 192, 4) /* likely */;
    } else {
        v2 = (void *)a1 + 195;
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    sub_140550c70((void *)a1 + 96, a2, GetOutermost(a1));
    if (a1->f0x60_64 != 0) {
        v5 = (struct s_140551130_32 *)sub_1403ad960(a1, &local_c8, 0);
        v6 = (struct class_141bf00b0 *)a1->f0x60_64;
        if ((void *)&v6->f0x8_64 != v5) {
            v7 = v6->f0x8_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            v6->f0x8_64 = v5->f0x0_64;
            v5->f0x0_64 = 0;
            v6->f0x10_32 = v5->f0x8_32;
            v6->f0x14_32 = v5->f0xc_32;
            v5->f0x8_64 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v8 = local_c8;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        *(uint32_u *)(a1->f0x60_64 + 24) = a1->f0xc0_32;
        *(uint32_u *)(a1->f0x60_64 + 28) = a3;
    }
    local_58 = 0;
    local_50 = 0;
    *(uint32_u *)shadow_1 = 0;
    local_d0 = 0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v9 = (uint64_t)&shadow_1[3];
        v10 = 3;
        do {
            VCALL(a2, 1)(a2, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    local_b8 = 0;
    if (*(int32_u *)shadow_1 < 1) {
        v12 = 0;
        v13 = NULL;
        v14 = 0;
    } else {
        v14 = 0;
        v12 = 0;
        v13 = NULL;
        do {
            local_a8 = 0;
            local_a0 = 0;
            local_98 = 0;
            local_90 = 0;
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            sub_1404f8050(sub_1404f8510(sub_14037a890(a2, &local_a8) /* likely */, &local_98), &local_88);
            if ((int32_t)a2->f0x8_32 >= 631) {
                sub_1404f7d60(a2, &local_78);
            }
            if ((int32_t)a2->f0x8_32 >= 714) {
                sub_1404f8860(a2, &local_68);
            }
            *(uint32_u *)local_d8 = 0;
            *(uint32_u *)local_d4 = 0;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_d8, 4) /* likely */;
            } else {
                v15 = (uint64_t)&local_d8[3];
                v16 = 3;
                do {
                    VCALL(a2, 1)(a2, v15, 1) /* likely */;
                    v17 = v16 - 1;
                    v15 = v15 - 1;
                    v16 = v17;
                } while (v16 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_d4, 4) /* likely */;
            } else {
                v18 = (uint64_t)&local_d4[3];
                v19 = 3;
                do {
                    VCALL(a2, 1)(a2, v18, 1) /* likely */;
                    v20 = v19 - 1;
                    v18 = v18 - 1;
                    v19 = v20;
                } while (v19 > -1);
            }
            v21 = VCALL(a2, 11)(a2) /* likely */;
            v22 = a2->f0x50_32;
            *(uint32_u *)shadow_3 = 0;
            if ((int32_t)a2->f0x10_32 > 21) {
                if (v22 == 0) {
                    VCALL(a2, 1)(a2, shadow_3, 4) /* likely */;
                } else {
                    v23 = (uint64_t)&shadow_3[3];
                    v24 = 3;
                    do {
                        VCALL(a2, 1)(a2, v23, 1) /* likely */;
                        v25 = v24 - 1;
                        v23 = v23 - 1;
                        v24 = v25;
                    } while (v24 > -1);
                }
                v26 = v21 + *(int32_u *)shadow_3;
            } else if (v22 == 0) {
                VCALL(a2, 1)(a2, shadow_3, 4) /* likely */;
                v26 = *(int32_u *)shadow_3;
            } else {
                v27 = (uint64_t)&shadow_3[3];
                v28 = 3;
                do {
                    VCALL(a2, 1)(a2, v27, 1) /* likely */;
                    v29 = v28 - 1;
                    v27 = v27 - 1;
                    v28 = v29;
                } while (v28 > -1);
                v26 = *(int32_u *)shadow_3;
            }
            v30 = (struct class_141bd5ad8 *)sub_1409b5100(&local_a8, *(uint8_t *)(shadow_0 + 104));
            if (*(int32_u *)local_d8 < 836 || *(int32_u *)local_d4 < 0) {
                local_d0 = local_d0 + 1;
                VCALL(a2, 14)(a2, v26) /* likely */;
            } else {
                v31 = (struct class_141bd5ad8 *)sub_14038f5c0(480) /* likely */;
                local_e8 = (uint64_t)v31;
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    v32 = (struct class_141bd5ad8 *)class_141bd5ad8__ctor(v31);
                }
                sub_1409bfe30(v32, a2);
                if (v30 == NULL) {
                    if ((uint32_t)sub_1409bcc50(v32) == 0) {
                        if (v32->f0xa8_32 == 0) {
                            v33 = (uint64_t)&g_141a682c0;
                        } else {
                            v33 = v32->f0xa0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Shader map %s had an invalid uniform expression set and was discarded!  This most likely indicates a bug in cooking, and the default material will be used instead.", v33) /* likely */;
                        goto L_b73;
                    }
                    v34 = (struct s_140551130_34 *)shadow_0;
                    v35 = (struct s_140551130_35 *)v34->f0x60_64;
                    v36 = (struct s_140551130_35 *)v32->f0x88_64;
                    if (v36 != v35) {
                        v32->f0x88_64 = (uint64_t)v35;
                        if (v35 != NULL) {
                            v35->f0x20_32 = v35->f0x20_32 + 1;
                        }
                        if (v36 != NULL) {
                            sub_140553300(v36);
                        }
                    }
                    sub_1409bf440(v32);
                    v30 = v32;
                } else {
                    sub_1409bd610(v30, v32);
                    v37 = v12 + 1;
                    *(uint32_u *)local_c0 = v37;
                    if (v37 > (int32_t)v14) {
                        v38 = sub_1402d7bd0((uint32_t)v37, v14, 8);
                        v14 = v38;
                        *(uint32_u *)&local_c0[4] = v38;
                        if (v13 != NULL || (int32_t)v38 >= 1) {
                            v13 = (void *)sub_140324c10(v13, (uint32_t)(v38 << 3), 8) /* likely */;
                            local_c8 = (uint64_t)v13;
                        }
                    }
                    *(ptr_u *)(v13 + ((int64_t)(int32_t)v12 << 3)) = v32;
                    v34 = (struct s_140551130_34 *)shadow_0;
                    v12 = v37;
                }
                if (v30 != NULL) {
                    *(ptr_u *)shadow_3 = v30;
                    v30->f0x8_32 = v30->f0x8_32 + 1;
                    sub_140555000((void *)v34 + 112, &local_a8, shadow_3);
                    v39 = v30->f0x8_32;
                    v30->f0x8_32 = v39 - 1;
                    if (v39 == 1) {
                        v30->vt->vf0_deleting_dtor(v30, 1) /* likely */;
                    }
                }
            }
        L_b73:
            local_60 = 0;
            v40 = local_68;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_68 = 0;
            }
            local_70 = 0;
            v41 = local_78;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_78 = 0;
            }
            local_80 = 0;
            v42 = local_88;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
                local_88 = 0;
            }
            local_90 = 0;
            v43 = local_98;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
            }
            v44 = local_b8 + 1;
            local_b8 = v44;
        } while (v44 < *(int32_u *)shadow_1);
    }
    if ((int32_t)v12 >= 1) {
        v45 = v13;
        v46 = v12;
        do {
            v47 = *(ptr_u *)v45;
            if (v47 != NULL) {
                VCALL(v47, 0)(v47, 1) /* likely */;
            }
            v45 = v45 + 8;
            v46 = v46 - 1;
        } while (v46 != 0);
    }
    *(uint32_u *)local_c0 = 0;
    if (v14 != 0) {
        *(uint32_u *)&local_c0[4] = 0;
        if (v13 != NULL) {
            v13 = (void *)sub_140324c10(v13, 0, 8) /* likely */;
            local_c8 = (uint64_t)v13;
        }
    }
    sub_14050c5c0();
    QueryPerformanceCounter(shadow_3) /* likely */;
    *(double_u *)&g_1424f67f0 = *(double_u *)&g_1424f67f0 + ((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1);
    v48 = *(uint32_u *)shadow_1;
    if (v48 != 0) {
        v49 = (struct s_140551130_36 *)GetOutermost(shadow_0);
        if (v49 != NULL) {
            if (v49->f0x38_32 != -1) {
                sub_1403c4d50((void *)v49 + 72, &local_e8);
                v50 = *(uint32_u *)local_e0;
            } else {
                local_e8 = 0;
                *(uint32_u *)local_e0 = 16;
                *(uint32_u *)&local_e0[4] = 16;
                v51 = sub_140324c10(0, 32, 8) /* likely */;
                local_e8 = v51;
                v52 = *(uint32_u *)local_e0;
                if (v52 == 0) {
                    v50 = v52;
                } else {
                    memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                    v50 = *(uint32_u *)local_e0;
                }
            }
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 5;
            *(uint32_u *)&local_e0[4] = 5;
            v53 = sub_140324c10(0, 10, 8) /* likely */;
            local_e8 = v53;
            v54 = *(uint32_u *)local_e0;
            if (v54 == 0) {
                v50 = v54;
            } else {
                memcpy(v53, u"None", (int64_t)v54 << 1) /* likely */;
                v50 = *(uint32_u *)local_e0;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 1118, u"Shader cache for %s contains %u materials (%u redundant)", v50 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v48, local_d0) /* likely */;
        *(uint64_u *)local_e0 = 0;
        v55 = local_e8;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
        }
    }
    if (sub_1403a4e40(sub_14039caf0(), u"CookPackages") != 0) {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v56 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1));
        v57 = (struct s_140551130_37 *)VCALL(a2, 10)(a2) /* likely */;
        if (v57->f0x1d8_32 == 0) {
            v58 = (uint64_t)&g_141a682c0;
        } else {
            v58 = v57->f0x1d0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Loading Shader Cache %s in %fs", v58, (uint64_t)v_fconvert32to64x2(v56)) /* likely */;
    }
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
