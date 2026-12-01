/* sub_140375350 @ 0x140375350
 * 1560 bytes, 79 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b94a0, unwind sub_1419b94d0, unwind sub_1419b9500
 * calls:
 *   0x1403753ab sub_140324c10
 *   0x1403753e4 sub_1403ad960
 *   0x14037542b sub_140324820
 *   0x14037544b sub_140324820
 *   0x1403754ad sub_140324c10
 *   0x1403754e6 sub_1402d7bd0
 *   0x140375505 sub_140324c10
 *   0x140375522 memcpy (import)
 *   0x14037554b sub_1402d7bd0
 *   0x14037556a sub_140324c10
 *   0x14037559b sub_1403c4d50
 *   0x1403755af sub_1402d4220
 *   0x1403755cb sub_140324820
 *   0x1403755dc sub_140324820
 *   0x14037561f (indirect)
 *   0x140375644 (indirect)
 *   0x140375664 sub_1403ad960
 *   0x14037568b sub_1402d2f70
 *   0x1403756a6 sub_1402d7bd0
 *   0x1403756c5 sub_140324c10
 *   0x140375710 sub_1403c4d50
 *   0x140375721 sub_1402d4220
 *   0x14037573a sub_140324820
 *   0x14037574f sub_140324820
 *   0x140375765 sub_140324820
 *   0x14037577c sub_1403c4d50
 *   0x14037579f sub_1402d7bd0
 *   0x1403757bf sub_140324c10
 *   0x140375802 sub_140324820
 *   0x14037583b sub_140324c10
 *   0x14037585c memcpy (import)
 *   0x140375874 sub_140394960
 *   0x140375887 sub_140324820
 *   0x1403758ab sub_140398300
 *   0x1403758be sub_1402d5010
 *   0x1403758d1 sub_140324820
 *   0x1403758e4 sub_140324820
 *   0x140375912 sub_140324820
 *   0x140375932 sub_140324820
 *   0x140375944 sub_140324820
 * structure: 41 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b6266c u", "
 *   0x141b62678 u" [%s]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140375350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140375350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375350_32) == 10, "");

struct s_140375350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140375350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375350_33) == 32, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_140375350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375350_34) == 12, "");

struct s_140375350_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375350_35) == 8, "");

struct s_140375350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375350_36) == 12, "");

// 0x140375350 sub_140375350 (1560 bytes)
// likely: the result (heuristic)
void *sub_140375350(void *a1, uint64_t a2, struct s_1403ad810_0 *a3)
{
    struct s_1403ad810_0 *v1;
    struct s_140375350_32 *v2;
    uint32_t v3, v7, v9, v16, v18, v25, v30, v36, v42, v45;
    uint64_t v4, v5, v8, v10, v12, v19, v21, v26, v40, v41, v43, v44, v52, v53, v55, v56, v57, v59, v60,
        v61, v62, v63, v64;
    int32_t v6, v13, v15, v20, v35, v37, v38, v46, v47, v48, v50, v54, v58;
    bool v11;
    void *v14, *v17, *v28, *v29, *v32, *v39, *v49, *v51;
    struct s_140375350_33 *v22;
    struct s_1402d4220_2 *v23;
    struct s_1402d4220_1 *v24;
    struct s_140375350_34 *v27;
    struct s_140375350_35 *v31, *v33;
    struct s_140375350_36 *v34;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_e8 = 0;
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        if (a3 == NULL) {
            local_68 = 0;
            local_60 = 5;
            local_5c = 5;
            v2 = (struct s_140375350_32 *)sub_140324c10(a3, 10, 8) /* likely */;
            local_80 = (uint64_t)v2;
            local_68 = (uint64_t)v2;
            v2->f0x0_64 = 0x65006e006f004e;
            v2->f0x8_16 = 0;
            v3 = 2;
            v4 = (uint64_t)&local_68;
            goto L_b4;
        }
        v1 = a3;
    }
    v4 = sub_1403ad960(v1, &local_c0, 0);
    v2 = *(ptr_u *)v4;
    local_80 = (uint64_t)v2;
    v3 = 1;
L_b4:
    local_e8 = v3;
    local_48 = (uint64_t)v2;
    *(uint64_u *)v4 = 0;
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    local_40 = v6;
    local_3c = *(uint32_u *)(v4 + 12);
    *(uint64_u *)v5 = 0;
    if (((uint8_t)v3 & 2) != 0) {
        v7 = v3 & 0xfffffffd;
        local_e8 = v7;
        v8 = local_68;
        if (v8 == 0) {
            v3 = v7;
        } else {
            sub_140324820(v8) /* likely */;
            v3 = v7;
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v9 = v3 & 0xfffffffe;
        local_e8 = v9;
        *(uint64_u *)local_b8 = 0;
        v10 = local_c0;
        if (v10 == 0) {
            v3 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            v3 = v9;
        }
    }
    local_a0 = v6;
    shadow_3 = 2;
    v11 = v6 == 0;
    if (v11) {
        v12 = 2;
    } else {
        shadow_3 = 1;
        local_a0 = v6 - 1;
        v12 = 1;
    }
    local_e0 = 0;
    *(uint32_u *)&local_d8[4] = 0;
    v13 = v12 + v6;
    *(uint32_u *)local_d8 = 0;
    if (v13 == 0) {
        v14 = NULL;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
    } else {
        *(uint32_u *)&local_d8[4] = v13;
        if (v13 < 1) {
            v14 = NULL;
            v15 = v13;
            v16 = v13;
            v17 = NULL;
        } else {
            v14 = (void *)sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
            local_e0 = (uint64_t)v14;
            v15 = v13;
            v16 = v13;
            v17 = v14;
        }
    }
    local_88 = 0;
    if (v11) {
        v18 = local_88;
    } else {
        *(uint32_u *)local_d8 = v6;
        if (v6 > v15) {
            v19 = sub_1402d7bd0((uint32_t)v6, v16, 2);
            v16 = v19;
            *(uint32_u *)&local_d8[4] = v19;
            if (v14 != NULL || (int32_t)v19 >= 1) {
                v14 = (void *)sub_140324c10(v14, (uint32_t)(v19 << 1), 8) /* likely */;
                local_e0 = (uint64_t)v14;
                v17 = v14;
            }
        }
        memcpy(v14, local_80, (int64_t)v6 << 1) /* likely */;
        v18 = v6;
    }
    v20 = shadow_3 + v18;
    *(uint32_u *)local_d8 = v20;
    if (v20 > (int32_t)v16) {
        v21 = sub_1402d7bd0((uint32_t)v20, v16, 2);
        v16 = v21;
        *(uint32_u *)&local_d8[4] = v21;
        if (v14 != NULL || (int32_t)v21 >= 1) {
            v17 = (void *)sub_140324c10(v14, (uint32_t)(v21 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(v17 + ((int64_t)(int32_t)local_a0 << 1)) = 46;
    local_c0 = (uint64_t)v17;
    *(uint32_u *)local_b8 = v20;
    *(uint32_u *)&local_b8[4] = v16;
    local_e8 = v3 | 0x40;
    v22 = (struct s_140375350_33 *)shadow_0;
    v23 = (struct s_1402d4220_2 *)sub_1403c4d50((void *)v22 + 8, &local_98);
    v24 = (struct s_1402d4220_1 *)shadow_1;
    sub_1402d4220(&local_c0, v24, v23);
    v25 = v3 | 0x44;
    local_e8 = v25;
    *(uint64_u *)local_90 = 0;
    v26 = local_98;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_98 = 0;
    }
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    v27 = (struct s_140375350_34 *)v22->f0x18_64;
    if (v27 != NULL) {
        local_b0 = 0;
        *(uint64_u *)local_a8 = 0;
        v28 = (void *)v27->f0x0_64;
        v29 = v28 + (int64_t)(int32_t)v27->f0x8_32 * 24;
        if (v28 == v29) {
            v30 = v25;
        } else {
            v30 = v25;
            do {
                v31 = *(ptr_u *)v28;
                if (v31 == NULL) goto continue_b59;
                if ((uint32_t)VCALL(v31, 14)(v31) /* likely */ != 0) goto continue_b59;
                v32 = v28 + 8;
                if (*(uint64_u *)v32 == 0) goto continue_b59;
                v33 = *(ptr_u *)v28;
                if (v33 != NULL) {
                    if ((uint32_t)VCALL(v33, 14)(v33) /* likely */ == 0 && *(uint64_u *)v32 != 0) {
                        v34 = (struct s_140375350_36 *)sub_1403ad960(*(uint64_u *)v28, &local_c0, 0);
                        v35 = v34->f0x8_32;
                        v36 = (int32_t)-(int32_t)(v35 != 0) + 2;
                        sub_1402d2f70(&local_e0, v34, v36);
                        v37 = *(uint32_u *)local_d8 + v36;
                        *(uint32_u *)local_d8 = v37;
                        v38 = *(uint32_u *)&local_d8[4];
                        if (v37 <= v38) {
                            v39 = (void *)local_e0;
                        } else {
                            v40 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 2);
                            *(uint32_u *)&local_d8[4] = v40;
                            v39 = (void *)local_e0;
                            if (v39 != NULL || (int32_t)v40 >= 1) {
                                v39 = (void *)sub_140324c10(v39, (uint32_t)(v40 << 1), 8) /* likely */;
                                local_e0 = (uint64_t)v39;
                            }
                        }
                        *(uint32_u *)(v39 + ((int64_t)(v35 == 0 ? v35 : v35 - 1) << 1)) = 46;
                        v41 = local_e0;
                        local_78 = v41;
                        local_e0 = 0;
                        *(uint32_u *)local_70 = *(uint32_u *)local_d8;
                        *(uint32_u *)&local_70[4] = *(uint32_u *)&local_d8[4];
                        local_e8 = v30 | 0x20;
                        *(uint64_u *)local_d8 = 0;
                        sub_1402d4220(&local_78, &local_d0, sub_1403c4d50(v32, &local_58));
                        v42 = v30 | 0x30;
                        local_e8 = v42;
                        local_50 = 0;
                        v43 = local_58;
                        if (v43 != 0) {
                            sub_140324820(v43) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)local_70 = 0;
                        if (v41 != 0) {
                            sub_140324820(v41) /* likely */;
                            local_78 = 0;
                        }
                        *(uint64_u *)local_b8 = 0;
                        v44 = local_c0;
                        if (v44 != 0) {
                            sub_140324820(v44) /* likely */;
                            local_c0 = 0;
                        }
                        v30 = v42;
                        goto L_b52;
                    }
                }
                shadow_0 = 0;
                sub_1403c4d50(&shadow_0, &local_d0);
                v45 = v30 | 0x10;
                local_e8 = v45;
                v30 = v45;
            L_b52:
                v46 = *(uint32_u *)local_a8;
                v47 = v46 + 1;
                *(uint32_u *)local_a8 = v47;
                v48 = *(uint32_u *)&local_a8[4];
                if (v47 <= v48) {
                    v49 = (void *)local_b0;
                } else {
                    v50 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 16);
                    *(uint32_u *)&local_a8[4] = v50;
                    v49 = (void *)local_b0;
                    if (v49 != NULL || v50 >= 1) {
                        v49 = (void *)sub_140324c10(v49, (uint32_t)(v50 << 4), 8) /* likely */;
                        local_b0 = (uint64_t)v49;
                    }
                }
                v51 = v49 + ((int64_t)v46 << 4);
                *(uint64_u *)v51 = 0;
                *(uint64_u *)v51 = local_d0;
                local_d0 = 0;
                *(uint32_u *)(v51 + 8) = *(uint32_u *)local_c8;
                *(uint32_u *)(v51 + 12) = *(uint32_u *)&local_c8[4];
                *(uint64_u *)local_c8 = 0;
                v52 = local_d0;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                    local_d0 = 0;
                }
            continue_b59:
                v28 = v28 + 24;
            } while (v28 != v29);
            v24 = (struct s_1402d4220_1 *)shadow_1;
        }
        local_d0 = 0;
        *(uint32_u *)local_c8 = 3;
        *(uint32_u *)&local_c8[4] = 3;
        v53 = sub_140324c10(0, 6, 8) /* likely */;
        local_d0 = v53;
        v54 = *(uint32_u *)local_c8;
        if (v54 != 0) {
            memcpy(v53, u", ", (int64_t)v54 << 1) /* likely */;
        }
        sub_140394960(&local_98, &local_b0, &local_d0, 1);
        *(uint64_u *)local_c8 = 0;
        v55 = local_d0;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
            local_d0 = 0;
        }
        sub_140398300(&local_c0, u" [%s]", *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
        local_e8 = v30 | 8;
        sub_1402d5010(v24, &local_c0);
        *(uint64_u *)local_b8 = 0;
        v56 = local_c0;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
        }
        *(uint64_u *)local_90 = 0;
        v57 = local_98;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
            local_98 = 0;
        }
        v58 = *(uint32_u *)local_a8;
        if (v58 >= 1) {
            v59 = 0;
            v60 = v58;
            do {
                v61 = local_b0 + v59;
                *(uint64_u *)(v61 + 8) = 0;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                    *(uint64_u *)v61 = 0;
                }
                v59 = v59 + 16;
                v60 = v60 - 1;
            } while (v60 != 0);
        }
        *(uint64_u *)local_a8 = 0;
        v63 = local_b0;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
    }
    v64 = local_80;
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
    }
    return (void *)v24;
}
