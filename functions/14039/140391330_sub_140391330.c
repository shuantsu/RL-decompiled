/* sub_140391330 @ 0x140391330
 * 1269 bytes, 78 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba170
 * calls:
 *   0x1403913a6 sub_140324c10
 *   0x1403913c6 memcpy (import)
 *   0x1403913ef sub_1402d7bd0
 *   0x14039140f sub_140324c10
 *   0x14039144b sub_1402d7bd0
 *   0x140391468 sub_140324c10
 *   0x14039149b sub_140324c10
 *   0x1403914b7 memcpy (import)
 *   0x1403914cb sub_140324820
 *   0x1403914e7 sub_1402d4220
 *   0x140391515 (indirect)
 *   0x140391526 sub_140324820
 *   0x14039153a sub_140324820
 *   0x14039158c sub_1402d40b0
 *   0x1403915b1 (indirect)
 *   0x1403915de sub_1402d7bd0
 *   0x1403915ff sub_140324c10
 *   0x14039164a sub_140324c10
 *   0x140391673 memcpy (import)
 *   0x140391699 (indirect)
 *   0x1403916b7 sub_140324820
 *   0x1403916db sub_14038e1f0
 *   0x140391721 (indirect)
 *   0x140391766 sub_1403963c0
 *   0x140391790 sub_140324820
 *   0x1403917aa sub_140324820
 *   0x1403917d6 sub_140324820
 *   0x1403917fa sub_140324820
 * structure: 38 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b685d0 u"Purged file from cache: %s (Age: %.0f > %.0f) [Cache is now ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140391330(i64 a0@rcx (unused), i32 a1@rdx, f64 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140398110_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140391330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391330_32) == 112, "");

struct s_140391330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391330_33) == 156, "");

struct s_140391330_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391330_34) == 12, "");

struct s_140391330_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint64_t f0x10_64; double f0x10_f64; };
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391330_35) == 28, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140391330 sub_140391330 (1269 bytes)
// likely: that there is no result (heuristic)
void sub_140391330(uint64_t a1, uint32_t a2, double a3)
{
    uint64_t v1, v8, v10, v12, v13, v14, v16, v17, v21, v26, v35, v39, v41, v44, v47, v49, v51, v53, v54,
        v56, v57, v58, v59, v60;
    struct s_140391330_33 *v2;
    int32_t v3, v9, v11, v20, v24, v31, v32, v34, v36, v42, v43, v50, v55;
    void *v4, *v5, *v19, *v25, *v27, *v29, *v37, *v38, *v45, *v46, *v48, *v52;
    int64_t v6;
    uint32_t v7, v18, v22, v23, v28, v40;
    struct s_140391330_34 *v15;
    double v30;
    struct s_140391330_35 *v33;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_3 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    v2 = *(ptr_u *)&g_1423b0d98;
    v3 = v2->f0x98_32;
    local_a8 = 0;
    local_a0 = v3;
    local_9c = v3;
    if (v3 < 1) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = (void *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_a8 = (uint64_t)v4;
        v5 = v4;
    }
    if (v3 != 0) {
        memcpy(v4, v2->f0x90_64, (int64_t)v3 << 1) /* likely */;
    }
    if (v3 < 2) {
        v6 = (uint32_t)v3;
        v7 = v3;
    } else {
        v8 = (int64_t)v3 << 1;
        if (*(uint16_u *)(v5 + v8 - 4) == 92) {
            v6 = (uint32_t)v3;
            v7 = v3;
        } else {
            v9 = v3 + 1;
            local_a0 = v9;
            if (v9 <= v3) {
                v7 = v3;
            } else {
                v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v3, 2);
                v7 = v10;
                local_9c = v10;
                if (v5 != NULL || (int32_t)v10 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v10 << 1), 8) /* likely */;
                    local_a8 = (uint64_t)v5;
                }
            }
            *(uint32_u *)(v5 + v8 - 2) = 92;
            v6 = (uint32_t)v9;
        }
    }
    v11 = (int32_t)-(int32_t)((uint32_t)v6 != 0) + 2 + (uint32_t)v6;
    local_a0 = v11;
    if (v11 > (int32_t)v7) {
        v12 = sub_1402d7bd0((uint32_t)v11, v7, 2);
        local_9c = v12;
        if (v5 != NULL || (int32_t)v12 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v12 << 1), 8) /* likely */;
            local_a8 = (uint64_t)v5;
        }
    }
    *(uint32_u *)(v5 + ((int64_t)(int32_t)((uint32_t)v6 == 0 ? (uint32_t)v6 : (uint32_t)(v6 - 1)) << 1)) = 42;
    local_78 = 0;
    *(uint32_u *)local_70 = v11;
    *(uint32_u *)&local_70[4] = v11;
    if (v11 < 1) {
        v13 = 0;
        v14 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_78 = v13;
        v14 = v13;
    }
    if (v11 != 0) {
        memcpy(v13, v5, (int64_t)v11 << 1) /* likely */;
    }
    shadow_3 = 2;
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    v15 = (struct s_140391330_34 *)sub_1402d4220(&local_78, &local_68, *(uint64_u *)&g_1423b0d98 + 160);
    if (v15->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v15->f0x0_64;
    }
    ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, &local_98, v16, 1, 0) /* likely */;
    local_60 = 0;
    v17 = local_68;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_68 = 0;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    if (*(int32_u *)local_90 < 1) {
        v18 = 0;
        v19 = NULL;
        v20 = 0;
    } else {
        v21 = 0;
        v22 = 0;
        v18 = 0;
        v23 = 0;
        v19 = NULL;
        v20 = 0;
        v24 = 0;
        do {
            v25 = (void *)(*(uint64_u *)&g_1423b0d98 + 144);
            v26 = v21 + local_98;
            if (*(uint32_u *)(v26 + 8) == 0) {
                v27 = (void *)&g_141a682c0;
            } else {
                v27 = *(ptr_u *)v26;
            }
            sub_1402d40b0(v25, &local_88, v27);
            v28 = v22 | 1;
            shadow_3 = v28;
            v29 = *(ptr_u *)&g_1423b8e88;
            v30 = as_f64((uint64_t)VCALL(v29, 14)(v29, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */);
            if (!(v30 > a3)) {
                v22 = v28;
            } else {
                v31 = v18 + 1;
                *(uint32_u *)local_70 = v31;
                if (v31 > (int32_t)v23) {
                    v32 = (uint32_t)sub_1402d7bd0((uint32_t)v31, v23, 32);
                    *(uint32_u *)&local_70[4] = v32;
                    if (v19 != NULL || v32 >= 1) {
                        v19 = (void *)sub_140324c10(v19, (uint32_t)(v32 << 5), 8) /* likely */;
                        local_78 = (uint64_t)v19;
                        v23 = v32;
                    } else {
                        v23 = v32;
                    }
                }
                v33 = v19 + ((int64_t)(int32_t)v18 << 5);
                if (v33 != NULL) {
                    v33->f0x0_64 = 0;
                    v33->f0x8_64 = 0;
                    if ((void *)v33 == &local_88) goto L_b47;
                }
                v34 = *(uint32_u *)local_80;
                v33->f0xc_32 = v34;
                v33->f0x8_32 = v34;
                v35 = v33->f0x0_64;
                if (v35 != 0 || v34 >= 1) {
                    v35 = sub_140324c10(v35, (uint32_t)(v34 << 1), 8) /* likely */;
                    v33->f0x0_64 = v35;
                }
                v36 = v33->f0x8_32;
                if (v36 != 0) {
                    memcpy(v35, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, (int64_t)v36 << 1) /* likely */;
                }
            L_b47:
                v33->f0x10_f64 = v30;
                v37 = *(ptr_u *)&g_1423b8e88;
                v38 = *(ptr_u *)v37;
                if (v33->f0x8_32 == 0) {
                    v39 = (uint64_t)&g_141a682c0;
                } else {
                    v39 = v33->f0x0_64;
                }
                v40 = (uint32_t)VTCALL(v38, 24)(v37, v39) /* likely */;
                v33->f0x18_32 = v40;
                v22 = shadow_3;
                v18 = v31;
                v20 = v20 + v40;
            }
            *(uint64_u *)local_80 = 0;
            v41 = local_88;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_88 = 0;
            }
            v42 = v24 + 1;
            v21 = v21 + 16;
            v24 = v42;
        } while (v24 < *(int32_u *)local_90);
    }
    sub_14038e1f0(v19, v18);
    v43 = shadow_1;
    v44 = 0;
    while (v20 > v43) {
        v45 = *(ptr_u *)&g_1423b8e88;
        v46 = *(ptr_u *)v45;
        v47 = (v44 << 5) + (uint64_t)v19;
        v48 = (void *)(v47 + 8);
        if (*(uint32_u *)v48 == 0) {
            v49 = (uint64_t)&g_141a682c0;
        } else {
            v49 = *(uint64_u *)v47;
        }
        VTCALL(v46, 6)(v45, v49, 0, 0) /* likely */;
        v50 = v20 - *(uint32_u *)(v47 + 24);
        if (*(uint32_u *)v48 == 0) {
            v51 = (uint64_t)&g_141a682c0;
        } else {
            v51 = *(uint64_u *)v47;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Purged file from cache: %s (Age: %.0f > %.0f) [Cache is now %d / %d]", v51, *(uint64_u *)(v47 + 16), a3, v50, v43) /* likely */;
        v44 = v44 + 1;
        v20 = v50;
    }
    if ((int32_t)v18 >= 1) {
        v52 = v19;
        v53 = (int32_t)v18;
        do {
            *(uint64_u *)(v52 + 8) = 0;
            v54 = *(uint64_u *)v52;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                *(uint64_u *)v52 = 0;
            }
            v52 = v52 + 32;
            v53 = v53 - 1;
        } while (v53 != 0);
    }
    if (v19 != NULL) {
        sub_140324820(v19) /* likely */;
    }
    v55 = *(uint32_u *)local_90;
    if (v55 >= 1) {
        v56 = 0;
        v57 = v55;
        do {
            v58 = v56 + local_98;
            *(uint64_u *)(v58 + 8) = 0;
            v59 = *(uint64_u *)v58;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
                *(uint64_u *)v58 = 0;
            }
            v56 = v56 + 16;
            v57 = v57 - 1;
        } while (v57 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v60 = local_98;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
    }
    return;
}
