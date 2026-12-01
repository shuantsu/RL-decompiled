/* sub_140455af0 @ 0x140455af0
 * 2037 bytes, 94 blocks, 524 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0af0
 * calls:
 *   0x140455b57 sub_1402d7bd0
 *   0x140455b75 sub_140324c10
 *   0x140455b8a sub_14036c000
 *   0x140455ba0 sub_140ba79b0
 *   0x140455be5 sub_1403c4d50
 *   0x140455c17 (indirect)
 *   0x140455c2d sub_140324820
 *   0x140455c43 sub_1403c4d50
 *   0x140455c5c sub_1403a8790
 *   0x140455c72 sub_140324820
 *   0x140455c78 sub_1403a7970
 *   0x140455ca3 sub_1403ac9b0
 *   0x140455cad sub_1403a8df0
 *   0x140455d1e sub_140398300
 *   0x140455d7a sub_140324c10
 *   0x140455d9b memcpy (import)
 *   0x140455dc7 sub_140324c10
 *   0x140455de8 memcpy (import)
 *   0x140455df7 sub_1403c4d50
 *   0x140455e25 sub_140396550
 *   0x140455e38 sub_140324820
 *   0x140455e64 sub_140324c10
 *   0x140455e85 memcpy (import)
 *   0x140455eb1 sub_140324c10
 *   0x140455ed2 memcpy (import)
 *   0x140455ee1 sub_1403c4d50
 *   0x140455efe sub_140398300
 *   0x140455f0c sub_1402d3f90
 *   0x140455f1f sub_140324820
 *   0x140455f35 sub_140324820
 *   0x140455f81 sub_140398300
 *   0x140455fbe sub_140324c10
 *   0x140455fdf memcpy (import)
 *   0x14045600b sub_140324c10
 *   0x14045602c memcpy (import)
 *   0x140456041 sub_1403c4d50
 *   0x140456079 sub_140396550
 *   0x14045608c sub_140324820
 *   0x1404560a2 sub_140324820
 *   0x1404560be sub_140324820
 *   0x1404560ea sub_140324c10
 *   0x14045610b memcpy (import)
 *   0x140456137 sub_140324c10
 *   0x140456158 memcpy (import)
 *   0x140456167 sub_1403c4d50
 *   0x140456184 sub_140398300
 *   0x140456192 sub_1402d3f90
 *   0x1404561a5 sub_140324820
 *   0x1404561bb sub_140324820
 *   0x1404561d8 sub_1403c4d50
 *   0x1404561f5 sub_140398300
 *   0x140456203 sub_1402d3f90
 *   0x140456216 sub_140324820
 *   0x14045622c sub_140324820
 *   0x140456247 (indirect)
 *   0x14045626f sub_14038f7b0
 *   0x14045627b sub_14038f7b0
 *   0x140456287 sub_14038f7b0
 *   0x1404562ab sub_140324820
 *   0x1404562c1 sub_140324820
 * structure: 45 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141b87eb0 u"None"
 *   0x141b87ec0 u"Package '%s' mismatched - Server GUID: %s Client GUID: %s"
 *   0x141b87f38 u"Package '%s' version mismatch"
 *   0x141b87f78 u"DEMO Packet Mismatch"
 *   0x141b87fb0 u"Package '%s' mismatched for demo playback - local version: %..."
 *   0x141b88050 u"Package '%s' version mismatch"
 *   0x141b88090 u"DEMO Package Mismatch"
 *   0x141b880c0 u"Demo requires missing/mismatched package '%s'"
 *   0x141b88120 u"DEMO Missing package"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140455af0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140455af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140455af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_1) == 312, "");

struct s_140455af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140455af0_35 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_0) == 44, "");

struct s_140455af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_32) == 112, "");

struct s_140455af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140455af0_38 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_33) == 52, "");

struct s_140455af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_34) == 24, "");

struct s_140455af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[456];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_35) == 696, "");

struct s_140455af0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_36) == 12, "");

struct s_140455af0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_37) == 12, "");

struct s_140455af0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_38) == 60, "");

struct s_140455af0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_39) == 212, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140455af0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455af0_40) == 12, "");

// 0x140455af0 sub_140455af0 (2037 bytes)
// likely: that there is no result (heuristic)
void sub_140455af0(struct s_140455af0_0 *a1, struct s_140455af0_1 *a2, uint8_t a3, struct s_14038f7b0_0 *a4)
{
    uint64_t v1, v2, v8, v11, v14, v15, v16, v18, v19, v20, v21, v24, v31, v36, v38, v40, v43, v45, v47,
        v48, v50, v54, v56, v59, v60, v61, v64, v66, v68, v69;
    struct s_140455af0_32 *v3;
    int32_t v4, v5, v6, v7, v32, v33, v37, v39, v44, v46, v55, v57, v65, v67;
    void *v9, *v12, *v23, *v70;
    struct s_140455af0_33 *v10;
    struct s_140455af0_36 *v13;
    struct s_140455af0_40 *v17;
    struct s_140455af0_37 *v22;
    struct s_140455af0_39 *v25;
    uint32_t v26, v27, v28, v29, v30, v35, v42, v49, v52, v53, v58, v63;
    struct s_140455af0_38 *v34, *v41, *v51, *v62;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    if (a3 == 1) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        local_58 = 0;
        local_50 = 0;
        sub_14038f7b0(a4, (void *)a1 - 56);
        sub_14038f7b0(a4, &local_48);
        sub_14038f7b0(a4, &local_58);
        *(uint32_u *)(a1->f0x10_64 + 232) = 0;
        a1->f0x20_32 = 1;
        local_50 = 0;
        v1 = local_58;
        if (v1 == 0) {
            *(uint64_u *)local_40 = 0;
            v2 = local_48;
        } else {
            sub_140324820(v1) /* likely */;
            local_58 = 0;
            *(uint64_u *)local_40 = 0;
            v2 = local_48;
        }
    } else {
        if (a3 != 7) {
            return;
        }
        v3 = (struct s_140455af0_32 *)a2->f0x130_64;
        v4 = v3->f0x68_32;
        v5 = v4 + 1;
        v3->f0x68_32 = v5;
        v6 = v3->f0x6c_32;
        if (v5 > v6) {
            v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 88);
            v3->f0x6c_32 = v7;
            v8 = v3->f0x60_64;
            if (v8 != 0 || v7 >= 1) {
                v3->f0x60_64 = sub_140324c10(v8, (uint32_t)(v7 * 88), 8) /* likely */;
            }
        }
        v9 = (void *)((int64_t)v4 * 88 + v3->f0x60_64);
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_140455af0_33 *)sub_14036c000(v9, 0);
        }
        sub_140ba79b0(__noarg, a4, v10);
        if (*(uint32_u *)&g_1423c1778 != 0) {
            return;
        }
        local_58 = 0;
        local_50 = 0;
        v11 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
        v12 = *(uint32_u *)(a1->f0x10_64 + 692) == 0 ? (void *)v10 + 16 : NULL;
        v13 = (struct s_140455af0_36 *)sub_1403c4d50(v10, &local_38);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        v15 = ((fn_t)v11)(*(uint64_u *)&g_1423e7a08, v14, v12, &local_58, 0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v16 = local_38;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        if ((uint32_t)v15 == 0) {
            a1->f0x28_32 = a1->f0x28_32 + 1;
            v10->f0x30_32 = v10->f0x30_32 | 0x8000;
            v17 = (struct s_140455af0_40 *)sub_1403c4d50(v10, &local_48);
            if (v17->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v17->f0x0_64;
            }
            sub_140398300(&local_38, u"Demo requires missing/mismatched package '%s'", v18) /* likely */;
            sub_1402d3f90((void *)a1 + 48, &local_38);
            *(uint64_u *)local_30 = 0;
            v19 = local_38;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v20 = local_48;
            if (v20 == 0) {
                v21 = (uint64_t)u"DEMO Missing package";
            } else {
                sub_140324820(v20) /* likely */;
                v21 = (uint64_t)u"DEMO Missing package";
            }
        } else {
            v22 = (struct s_140455af0_37 *)sub_1403c4d50(v10, &local_38);
            if (v22->f0x8_32 == 0) {
                v23 = (void *)&g_141a682c0;
            } else {
                v23 = (void *)v22->f0x0_64;
            }
            v10->f0x8_64 = sub_1403a8790(0, v23, 0);
            *(uint64_u *)local_30 = 0;
            v24 = local_38;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
            sub_1403a7970();
            v25 = (struct s_140455af0_39 *)sub_1403ac9b0(v10->f0x8_64, 0, 8322, 0, *(uint32_u *)(a1->f0x10_64 + 692) == 0 ? (uint64_t)&v10->f0x10_32 : 0);
            sub_1403a8df0();
            if (v25 != NULL) {
                if (*(uint32_u *)(a1->f0x10_64 + 692) == 0) {
                    v26 = v25->f0xc0_32;
                    v27 = v25->f0xbc_32;
                    v28 = v25->f0xb8_32;
                    v29 = v25->f0xb4_32;
                    if (((v27 ^ v10->f0x18_32) | (v26 ^ v10->f0x1c_32) | (v29 ^ v10->f0x10_32) | (v28 ^ v10->f0x14_32)) != 0) {
                        sub_140398300(&local_38, u"%08X%08X%08X%08X", v29, v28, v27, v26) /* likely */;
                        shadow_2 = 1537;
                        v30 = 1537;
                        v31 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
                        goto L_b51;
                    }
                }
                v32 = v25->f0xd0_32;
                v10->f0x28_32 = v32;
                v33 = v10->f0x2c_32;
                if (v32 >= v33) {
                    local_50 = 0;
                    v2 = local_58;
                    goto L_b91;
                }
                v34 = (struct s_140455af0_38 *)v10->f0x8_64;
                if (v34 != NULL) {
                    if (v34->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v34 + 72, &local_68);
                        v35 = *(uint32_u *)local_60;
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v36 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v36;
                        v37 = *(uint32_u *)local_60;
                        if (v37 == 0) {
                            v35 = v37;
                        } else {
                            memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                            v35 = *(uint32_u *)local_60;
                        }
                    }
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v38 = sub_140324c10(v34, 10, 8) /* likely */;
                    local_68 = v38;
                    v39 = *(uint32_u *)local_60;
                    if (v39 == 0) {
                        v35 = v39;
                    } else {
                        memcpy(v38, u"None", (int64_t)v39 << 1) /* likely */;
                        v35 = *(uint32_u *)local_60;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Package '%s' mismatched for demo playback - local version: %i, demo version: %i", v35 != 0 ? local_68 : (uint64_t)&g_141a682c0, v32, v33) /* likely */;
                *(uint64_u *)local_60 = 0;
                v40 = local_68;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                }
                v41 = (struct s_140455af0_38 *)v10->f0x8_64;
                if (v41 != NULL) {
                    if (v41->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v41 + 72, &local_68);
                        v42 = *(uint32_u *)local_60;
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v43 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v43;
                        v44 = *(uint32_u *)local_60;
                        if (v44 == 0) {
                            v42 = v44;
                        } else {
                            memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                            v42 = *(uint32_u *)local_60;
                        }
                    }
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v45 = sub_140324c10(v41, 10, 8) /* likely */;
                    local_68 = v45;
                    v46 = *(uint32_u *)local_60;
                    if (v46 == 0) {
                        v42 = v46;
                    } else {
                        memcpy(v45, u"None", (int64_t)v46 << 1) /* likely */;
                        v42 = *(uint32_u *)local_60;
                    }
                }
                sub_140398300(&local_48, u"Package '%s' version mismatch", v42 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                sub_1402d3f90((void *)a1 + 48, &local_48);
                *(uint64_u *)local_40 = 0;
                v47 = local_48;
                if (v47 != 0) {
                    sub_140324820(v47) /* likely */;
                    local_48 = 0;
                }
                *(uint64_u *)local_60 = 0;
                v48 = local_68;
                if (v48 != 0) {
                    sub_140324820(v48) /* likely */;
                }
                v21 = (uint64_t)u"DEMO Package Mismatch";
                goto L_b87;
            }
            v30 = 0;
            v31 = (uint64_t)u"None";
        L_b51:
            sub_140398300(&local_48, u"%08X%08X%08X%08X", v10->f0x10_32, v10->f0x14_32, v10->f0x18_32, v10->f0x1c_32) /* likely */;
            v49 = v30 | 6;
            shadow_2 = v49;
            v50 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            v51 = (struct s_140455af0_38 *)v10->f0x8_64;
            if (v51 != NULL) {
                if (v51->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v51 + 72, &local_68);
                    v52 = v30 | 0x16;
                    v53 = *(uint32_u *)local_60;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v54 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v54;
                    v55 = *(uint32_u *)local_60;
                    if (v55 == 0) {
                        v53 = v55;
                    } else {
                        memcpy(v54, u"<uninitialized>", (int64_t)v55 << 1) /* likely */;
                        v53 = *(uint32_u *)local_60;
                    }
                    v52 = v30 | 0x16;
                }
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v56 = sub_140324c10(v51, 10, 8) /* likely */;
                local_68 = v56;
                v57 = *(uint32_u *)local_60;
                if (v57 == 0) {
                    v52 = v49;
                    v53 = v57;
                } else {
                    memcpy(v56, u"None", (int64_t)v57 << 1) /* likely */;
                    v52 = v49;
                    v53 = *(uint32_u *)local_60;
                }
            }
            v58 = v52 | 8;
            shadow_2 = v58;
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Package '%s' mismatched - Server GUID: %s Client GUID: %s", v53 != 0 ? local_68 : (uint64_t)&g_141a682c0, v50, v31) /* likely */;
            *(uint64_u *)local_60 = 0;
            v59 = local_68;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v60 = local_48;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
                local_48 = 0;
            }
            if (((uint8_t)v58 & 1) != 0) {
                *(uint64_u *)local_30 = 0;
                v61 = local_38;
                if (v61 != 0) {
                    sub_140324820(v61) /* likely */;
                }
            }
            v62 = (struct s_140455af0_38 *)v10->f0x8_64;
            if (v62 != NULL) {
                if (v62->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v62 + 72, &local_68);
                    v63 = *(uint32_u *)local_60;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v64 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v64;
                    v65 = *(uint32_u *)local_60;
                    if (v65 == 0) {
                        v63 = v65;
                    } else {
                        memcpy(v64, u"<uninitialized>", (int64_t)v65 << 1) /* likely */;
                        v63 = *(uint32_u *)local_60;
                    }
                }
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v66 = sub_140324c10(v62, 10, 8) /* likely */;
                local_68 = v66;
                v67 = *(uint32_u *)local_60;
                if (v67 == 0) {
                    v63 = v67;
                } else {
                    memcpy(v66, u"None", (int64_t)v67 << 1) /* likely */;
                    v63 = *(uint32_u *)local_60;
                }
            }
            sub_140398300(&local_38, u"Package '%s' version mismatch", v63 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
            sub_1402d3f90((void *)a1 + 48, &local_38);
            *(uint64_u *)local_30 = 0;
            v68 = local_38;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v69 = local_68;
            if (v69 == 0) {
                v21 = (uint64_t)u"DEMO Packet Mismatch";
            } else {
                sub_140324820(v69) /* likely */;
                v21 = (uint64_t)u"DEMO Packet Mismatch";
            }
        }
    L_b87:
        v70 = *(ptr_u *)(a1->f0x10_64 + 208);
        VCALL(v70, 93)(v70, v21) /* likely */;
        local_50 = 0;
        v2 = local_58;
    }
L_b91:
    if (v2 == 0) {
        return;
    }
    sub_140324820(v2) /* likely */;
    return;
}
