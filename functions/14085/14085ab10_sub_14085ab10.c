/* sub_14085ab10 @ 0x14085ab10
 * 1294 bytes, 70 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085ab8d sub_14038f5c0
 *   0x14085abe9 class_141b5e8a8::class_141b5e8a8
 *   0x14085ac0f sub_1403ad9a0
 *   0x14085ac1b sub_1403ae6f0
 *   0x14085ac2e sub_1406ce2c0
 *   0x14085ac3c sub_14033a060
 *   0x14085ac61 sub_1406ce6c0
 *   0x14085ac81 sub_1406ce2c0
 *   0x14085ac92 sub_1406ce480
 *   0x14085acc4 _wcsicmp (import)
 *   0x14085ad06 sub_1406ce300
 *   0x14085ad77 sub_140324c10
 *   0x14085adb2 sub_140876610
 *   0x14085ae30 sub_1402d7bd0
 *   0x14085ae59 sub_140324c10
 *   0x14085af21 memmove (import)
 *   0x14085af93 sub_140324820
 * structure: 41 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141caf4aa u"SeqVar_ObjectList"
 *   0x141cb0f88 u"ObjectListVar"
 *   0x141cb0fa8 u"ObjectRef"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff0f0 g_1424ff0f0 read|write 8
 * interface:
 *   signature: void sub_14085ab10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14085ab10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ab10_0) == 284, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085ab10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ab10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ab10_32) == 136, "");

struct s_14085ab10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085ab10_34 * */
    uint8_t _pad_0x58[176];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ab10_33) == 280, "");

struct s_14085ab10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ab10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ab10_34) == 136, "");

// 0x14085ab10 sub_14085ab10 (1294 bytes)
// likely: that there is no result (heuristic)
void sub_14085ab10(struct s_14085ab10_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v8, v10, v11, v12, v13, v15, v18, v22, v23, v30, v32, v35, v38, v44, v45, v46;
    uint32_t v2, v28, v31;
    int32_t v3, v16, v21, v25, v26, v29, v34, v37, v40, v41, v42, v43, v47, v48;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    struct s_14085ab10_32 *v9;
    void *v14, *v20, *v24, *v33, *v36, *v39;
    struct s_14085ab10_33 *v17;
    struct s_14085ab10_34 *v19;
    int64_t v27;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    if ((int32_t)a1->f0x118_32 < 1) {
        return;
    }
    local_70 = 0;
    v1 = 0;
    v2 = a2;
    v3 = 0;
    do {
        v4 = a1->f0x110_64 + v1;
        if (*(uint64_u *)&g_1424ff0f0 == 0) {
            v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            local_68 = (uint64_t)v5;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 280, 0, 0, u"SeqVar_ObjectList", u"Engine", u"Engine", 0x408408400004000, class_141cd2d28__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff0f0 = v6;
            v7 = *(uint64_u *)&g_142471e78;
            if (v7 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(uint64_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424ff0f0;
            }
            sub_14033a060(sub_1406ce2c0(), v6, v7);
            v3 = shadow_2;
        }
        v8 = *(uint64_u *)&g_1424ff0f0;
        if ((*(uint8_t *)(v4 + 80) & 1) == 0) {
            v9 = *(ptr_u *)v4;
            if (v9 == NULL) goto continue_b68;
            v10 = sub_1406ce6c0();
            while ((uint64_t)v9 != v10) {
                v9 = (struct s_14085ab10_32 *)v9->f0x80_64;
                if (v9 == NULL) {
                    v3 = shadow_2;
                    goto continue_b68;
                }
            }
            if (v8 != *(uint64_u *)v4) {
                if (v8 != sub_1406ce2c0()) {
                    v3 = shadow_2;
                    goto continue_b68;
                }
                v11 = *(uint64_u *)v4;
                if (v11 != sub_1406ce480()) {
                    v3 = shadow_2;
                    goto continue_b68;
                }
            }
        }
        v12 = v1 + a1->f0x110_64;
        if (*(uint32_u *)(v12 + 32) == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = *(uint64_u *)(v12 + 24);
        }
        if ((uint32_t)_wcsicmp(v13, u"ObjectListVar") /* likely */ != 0) {
            v3 = shadow_2;
        } else {
            shadow_3 = 0;
            v14 = (void *)a1->f0x110_64;
            if (*(int32_u *)(v14 + v1 + 16) < 1) {
                v3 = shadow_2;
            } else {
                local_78 = 0;
                v15 = 0;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v15 + *(uint64_u *)(v14 + v1 + 8));
                    if (v17 == NULL) goto continue_b65;
                    v18 = sub_1406ce300();
                    if (v18 != 0) {
                        v19 = (struct s_14085ab10_34 *)v17->f0x50_64;
                        if (v19 == NULL) goto continue_b65;
                        while ((uint64_t)v19 != v18) {
                            v19 = (struct s_14085ab10_34 *)v19->f0x80_64;
                            if (v19 == NULL) goto continue_b65;
                        }
                    }
                    if (v2 != 2) {
                        local_60 = 0;
                        *(uint64_u *)local_58 = 0;
                        sub_140876610(a1, &local_60, u"ObjectRef");
                        v20 = (void *)local_60;
                        v21 = *(uint32_u *)local_58;
                        if (v21 >= 1) {
                            local_88 = (uint64_t)v20;
                            local_80 = (uint32_t)v21;
                            v22 = (uint32_t)v21;
                            do {
                                if (v2 != 0) {
                                    if (v2 != 1) {
                                        v23 = v22;
                                        goto continue_b61;
                                    }
                                    v24 = *(ptr_u *)v20;
                                    v25 = v17->f0x110_32;
                                    if (v25 == 0) {
                                        v23 = v22;
                                        goto continue_b61;
                                    }
                                    v26 = 0;
                                    v27 = 0;
                                    v28 = *(uint64_u *)v17->f0x108_64 != *(uint64_u *)v24;
                                    v29 = 0;
                                    do {
                                        v30 = v26;
                                        v31 = v26 + 1;
                                        v27 = v27 + 1;
                                        if (v27 < v25) {
                                            v32 = *(uint64_u *)v24;
                                            v33 = (void *)(v17->f0x108_64 + (v27 << 3));
                                            while (v28 == (*(uint64_u *)v33 != v32)) {
                                                v31 = v31 + 1;
                                                v27 = v27 + 1;
                                                if (v27 >= v25) break;
                                                v33 = v33 + 8;
                                            }
                                        }
                                        v34 = v31 - v26;
                                        if (v28 == 0) goto continue_b59;
                                        if (v29 != v26) {
                                            v35 = v17->f0x108_64;
                                            memmove(v35 + ((int64_t)v29 << 3), v35 + (v30 << 3), (int64_t)v34 << 3, v30) /* likely */;
                                        }
                                        v29 = v29 + v34;
                                    continue_b59:
                                        v26 = v31;
                                        v28 = v28 ^ 1;
                                    } while (v27 < v25);
                                    v17->f0x110_32 = v29;
                                    v20 = (void *)local_88;
                                    v23 = local_80;
                                    v2 = shadow_1;
                                } else {
                                    v36 = *(ptr_u *)v20;
                                    v37 = v17->f0x110_32;
                                    if (v37 >= 1) {
                                        v38 = *(uint64_u *)v36;
                                        v39 = (void *)v17->f0x108_64;
                                        v40 = 0;
                                        do {
                                            if (*(uint64_u *)v39 == v38) {
                                                v23 = v22;
                                                goto continue_b61;
                                            }
                                            v41 = v40 + 1;
                                            v39 = v39 + 8;
                                            v40 = v41;
                                        } while (v40 < v37);
                                    }
                                    v42 = v37 + 1;
                                    v17->f0x110_32 = v42;
                                    v43 = v17->f0x114_32;
                                    if (v42 <= v43) {
                                        *(uint64_u *)(v17->f0x108_64 + ((int64_t)v37 << 3)) = *(uint64_u *)v36;
                                        v23 = v22;
                                    } else {
                                        v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 8);
                                        v17->f0x114_32 = v44;
                                        v45 = v17->f0x108_64;
                                        if (v45 != 0 || (int32_t)v44 >= 1) {
                                            v17->f0x108_64 = sub_140324c10(v45, (uint32_t)(v44 << 3), 8) /* likely */;
                                        }
                                        v20 = (void *)local_88;
                                        v23 = local_80;
                                        *(uint64_u *)(v17->f0x108_64 + ((int64_t)v37 << 3)) = *(uint64_u *)v36;
                                    }
                                }
                            continue_b61:
                                v20 = v20 + 8;
                                local_88 = (uint64_t)v20;
                                v22 = v23 - 1;
                                local_80 = v22;
                            } while (v23 != 1);
                            v20 = (void *)local_60;
                            v16 = shadow_3;
                            v15 = local_78;
                            a1 = (struct s_14085ab10_0 *)shadow_0;
                            v1 = local_70;
                        }
                        *(uint64_u *)local_58 = 0;
                        if (v20 != NULL) {
                            sub_140324820(v20) /* likely */;
                            local_60 = 0;
                        }
                    } else {
                        v17->f0x110_32 = 0;
                        if (v17->f0x114_32 == 0) goto continue_b65;
                        v17->f0x114_32 = 0;
                        v46 = v17->f0x108_64;
                        if (v46 != 0) {
                            v17->f0x108_64 = sub_140324c10(v46, 0, 8) /* likely */;
                        }
                    }
                continue_b65:
                    v47 = v16 + 1;
                    shadow_3 = v47;
                    v15 = v15 + 8;
                    local_78 = v15;
                    v14 = (void *)a1->f0x110_64;
                    v16 = v47;
                } while (v16 < *(int32_u *)(v14 + v1 + 16));
                v3 = shadow_2;
            }
        }
    continue_b68:
        v48 = v3 + 1;
        shadow_2 = v48;
        v1 = v1 + 88;
        local_70 = v1;
        v3 = v48;
    } while (v3 < (int32_t)a1->f0x118_32);
    return;
}
