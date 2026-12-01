/* sub_140ee5b00 @ 0x140ee5b00
 * 1082 bytes, 61 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee5b47 sub_140324c10
 *   0x140ee5b63 memcpy (import)
 *   0x140ee5b87 sub_140ed8310
 *   0x140ee5bb5 (indirect)
 *   0x140ee5bc5 sub_140324820
 *   0x140ee5bff sub_140393f30
 *   0x140ee5c23 sub_1402d2f70
 *   0x140ee5c3e sub_1402d7bd0
 *   0x140ee5c5c sub_140324c10
 *   0x140ee5cbf sub_1402d2f70
 *   0x140ee5cda sub_1402d7bd0
 *   0x140ee5cf8 sub_140324c10
 *   0x140ee5d1b memcpy (import)
 *   0x140ee5d65 sub_140324c10
 *   0x140ee5d84 memcpy (import)
 *   0x140ee5d9b sub_140324820
 *   0x140ee5dc5 sub_140324820
 *   0x140ee5dde sub_140324820
 *   0x140ee5df8 sub_140324820
 *   0x140ee5e32 qsort (import)
 *   0x140ee5e77 sub_1403963c0
 *   0x140ee5e9e (indirect)
 *   0x140ee5ed6 sub_140324820
 *   0x140ee5efa sub_140324820
 *   0x140ee5f14 sub_140324820
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7e298 u"Deleting old save file %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140ee5b00(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee5b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5b00_1) == 12, "");

struct s_140ee5b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5b00_32) == 112, "");

struct s_140ee5b00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5b00_33) == 12, "");

struct s_140ee5b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5b00_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee5b00 sub_140ee5b00 (1082 bytes)
// likely: the result (heuristic)
int32_t sub_140ee5b00(uint64_t a1, struct s_140ee5b00_1 *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v9, v10, v13, v16, v18, v19, v23, v32, v33, v40, v41, v49, v50;
    uint64_t v4, v5, v7, v8, v12, v14, v21, v22, v26, v27, v34, v35, v38, v39, v42, v43, v45, v48, v51,
        v52, v53, v54, v55, v56;
    struct s_140ee5b00_33 *v6;
    uint32_t v11, v17, v25, v28, v29, v31, v36, v37;
    struct s_140ee5b00_34 *v15;
    void *v20, *v24, *v44, *v46, *v47;
    bool v30;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a3;
    v2 = a2->f0x8_32;
    local_68 = 0;
    *(uint32_u *)local_60 = v2;
    *(uint32_u *)&local_60[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_68 = v4;
        v3 = *(uint32_u *)local_60;
    }
    if (v3 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    v5 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    v6 = (struct s_140ee5b00_33 *)sub_140ed8310(&local_48, &local_68);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    ((fn_t)v5)(*(uint64_u *)&g_1423b8e88, &local_a8, v7, 1, 0) /* likely */;
    local_40 = 0;
    v8 = local_48;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = *(uint32_u *)local_a0;
    if (v9 == 0) {
        v10 = v9;
    } else {
        if (v9 < 1) {
            v11 = v9;
        } else {
            shadow_1 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v14 = local_a8 + v12;
                v15 = (struct s_140ee5b00_34 *)sub_140393f30(&local_68, &local_48);
                v16 = v15->f0x8_32;
                v17 = (int32_t)-(int32_t)(v16 != 0) + 2;
                sub_1402d2f70(&local_98, v15, v17);
                v18 = *(uint32_u *)local_90 + v17;
                *(uint32_u *)local_90 = v18;
                v19 = *(uint32_u *)&local_90[4];
                if (v18 <= v19) {
                    v20 = (void *)local_98;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
                    *(uint32_u *)&local_90[4] = v21;
                    v20 = (void *)local_98;
                    if (v20 != NULL || (int32_t)v21 >= 1) {
                        v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
                        local_98 = (uint64_t)v20;
                    }
                }
                *(uint32_u *)(v20 + ((int64_t)(v16 == 0 ? v16 : v16 - 1) << 1)) = 92;
                v22 = local_98;
                local_58 = v22;
                local_98 = 0;
                v23 = *(uint32_u *)local_90;
                *(uint32_u *)local_50 = v23;
                *(uint32_u *)&local_50[4] = *(uint32_u *)&local_90[4];
                *(uint64_u *)local_90 = 0;
                v24 = (void *)(v14 + 8);
                v25 = *(uint32_u *)v24;
                if (v25 == 0) {
                    local_78 = 0;
                    *(uint32_u *)local_70 = v23;
                    *(uint32_u *)&local_70[4] = v23;
                    if (v23 < 1) {
                        v26 = 0;
                        v27 = 0;
                    } else {
                        v26 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                        local_78 = v26;
                        v27 = v26;
                    }
                    if (v23 == 0) {
                        v28 = v23;
                        v29 = v23;
                    } else {
                        memcpy(v26, v22, (int64_t)v23 << 1) /* likely */;
                        v28 = v23;
                        v29 = v23;
                    }
                } else {
                    v30 = v23 == 0;
                    v31 = v30 ? v25 : v25 - 1;
                    sub_1402d2f70(&local_88, &local_58, v31);
                    v32 = *(uint32_u *)local_80 + v31;
                    *(uint32_u *)local_80 = v32;
                    v33 = *(uint32_u *)&local_80[4];
                    if (v32 <= v33) {
                        v34 = local_88;
                    } else {
                        v35 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 2);
                        *(uint32_u *)&local_80[4] = v35;
                        v34 = local_88;
                        if (v34 != 0 || (int32_t)v35 >= 1) {
                            v34 = sub_140324c10(v34, (uint32_t)(v35 << 1), 8) /* likely */;
                            local_88 = v34;
                        }
                    }
                    memcpy(v34 + ((int64_t)(v30 ? v23 : v23 - 1) << 1), *(uint64_u *)v14, (int64_t)*(int32_u *)v24 << 1) /* likely */;
                    v26 = local_88;
                    local_78 = v26;
                    local_88 = 0;
                    v36 = *(uint32_u *)local_80;
                    *(uint32_u *)local_70 = v36;
                    v37 = *(uint32_u *)&local_80[4];
                    *(uint32_u *)&local_70[4] = v37;
                    *(uint64_u *)local_80 = 0;
                    v28 = v36;
                    v29 = v37;
                    v27 = v26;
                }
                if (v14 != (uint64_t)&local_78) {
                    v38 = *(uint64_u *)v14;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                    }
                    *(uint64_u *)v14 = v26;
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)(v14 + 12) = v29;
                    v27 = 0;
                }
                *(uint64_u *)local_70 = 0;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_78 = 0;
                }
                *(uint64_u *)local_50 = 0;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_58 = 0;
                }
                local_40 = 0;
                v39 = local_48;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_48 = 0;
                }
                v40 = v13 + 1;
                v12 = shadow_1 + 16;
                shadow_1 = v12;
                v41 = *(uint32_u *)local_a0;
                v13 = v40;
            } while (v13 < v41);
            v11 = v41;
            v1 = shadow_2;
        }
        qsort(local_a8, v11, 16, sub_140ef1820) /* likely */;
        v10 = *(uint32_u *)local_a0;
    }
    if (v1 < v10) {
        v42 = (int64_t)v1 << 4;
        do {
            v43 = local_a8 + v42;
            v44 = (void *)(v43 + 8);
            if (*(uint32_u *)v44 == 0) {
                v45 = (uint64_t)&g_141a682c0;
            } else {
                v45 = *(uint64_u *)v43;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Deleting old save file %s", v45) /* likely */;
            v46 = *(ptr_u *)&g_1423b8e88;
            v47 = *(ptr_u *)v46;
            if (*(uint32_u *)v44 == 0) {
                v48 = (uint64_t)&g_141a682c0;
            } else {
                v48 = *(uint64_u *)v43;
            }
            VTCALL(v47, 6)(v46, v48, 0, 0) /* likely */;
            v49 = v1 + 1;
            v50 = *(uint32_u *)local_a0;
            v42 = v42 + 16;
            v1 = v49;
        } while (v1 < v50);
        v10 = v50;
    }
    if (v10 >= 1) {
        v51 = 0;
        v52 = v10;
        do {
            v53 = local_a8 + v51;
            *(uint64_u *)(v53 + 8) = 0;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                *(uint64_u *)v53 = 0;
            }
            v51 = v51 + 16;
            v52 = v52 - 1;
        } while (v52 != 0);
    }
    *(uint64_u *)local_a0 = 0;
    v55 = local_a8;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_a8 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v56 = local_68;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    return 1;
}
