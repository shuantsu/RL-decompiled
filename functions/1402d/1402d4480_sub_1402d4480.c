/* sub_1402d4480 @ 0x1402d4480
 * 1275 bytes, 80 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d44ff sub_140324c10
 *   0x1402d451f memcpy (import)
 *   0x1402d4531 sub_1402d4220
 *   0x1402d4554 sub_1402d40b0
 *   0x1402d4567 sub_140324820
 *   0x1402d4578 sub_140324820
 *   0x1402d45b5 (indirect)
 *   0x1402d45d6 (indirect)
 *   0x1402d4607 sub_1402d8d80
 *   0x1402d463a (indirect)
 *   0x1402d4650 (indirect)
 *   0x1402d467a sub_140324c10
 *   0x1402d469b memcpy (import)
 *   0x1402d46b5 sub_140394960
 *   0x1402d46fb sub_1403963c0
 *   0x1402d470e sub_140324820
 *   0x1402d4724 sub_140324820
 *   0x1402d477e sub_1402d97d0
 *   0x1402d47a0 (indirect)
 *   0x1402d47c7 (indirect)
 *   0x1402d482b sub_140324c10
 *   0x1402d4847 memcpy (import)
 *   0x1402d4855 sub_140393f30
 *   0x1402d4876 (indirect)
 *   0x1402d4887 sub_140324820
 *   0x1402d489d sub_140324820
 *   0x1402d48db (indirect)
 *   0x1402d48ef (indirect)
 *   0x1402d4912 sub_140324820
 *   0x1402d4932 sub_140324820
 *   0x1402d4948 sub_140324820
 * structure: 36 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a680d0 u".last_purge_"
 *   0x141a68b70 u"Purging %d-day cache '%s%s*.%s'..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a682c4 g_141a682c4 stored
 *   0x141a68b60 g_141a68b60 arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1402d4480(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d4480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4480_1) == 72, "");

struct s_1402d4480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4480_32) == 12, "");

struct s_1402d4480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4480_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4480_34) == 12, "");

struct s_1402d4480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4480_35) == 104, "");

struct s_1402d4480_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4480_36) == 12, "");

// 0x1402d4480 sub_1402d4480 (1275 bytes)
// likely: the result (heuristic)
int32_t sub_1402d4480(uint64_t a1, struct s_1402d4480_1 *a2)
{
    uint32_t v1, v10, v21;
    uint64_t v2, v5, v11, v14, v15, v16, v17, v19, v20, v26, v29, v30, v31, v34, v36, v37, v38, v44, v45,
        v46, v47, v48, v49;
    struct s_1402d4480_32 *v3;
    void *v4, *v7, *v8, *v23, *v24, *v25, *v27, *v28, *v39, *v40, *v41, *v42;
    double v6, v9;
    int32_t v12, v32, v33, v43;
    struct s_1402d4480_33 *v13;
    struct s_1402d4480_34 *v18;
    bool v22;
    struct s_1402d4480_36 *v35;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;

    v1 = a2->f0x28_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        return 0;
    }
    if ((int32_t)a2->f0x44_32 < 1 || (int32_t)a2->f0x8_32 < 1) {
        return 0;
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 13;
    *(uint32_u *)&local_50[4] = 13;
    v2 = sub_140324c10(0, 26, 8) /* likely */;
    local_58 = v2;
    memcpy(v2, u".last_purge_", 26) /* likely */;
    v3 = (struct s_1402d4480_32 *)sub_1402d4220(&local_58, &local_48, (void *)a2 + 16);
    if (v3->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)v3->f0x0_64;
    }
    sub_1402d40b0((void *)a2 + 32, &local_68, v4);
    local_40 = 0;
    v5 = local_48;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_48 = 0;
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    v6 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)a2->f0x44_32)) * 60.0 * 60.0 * 24.0;
    v7 = *(ptr_u *)&g_1423b8e88;
    if ((int64_t)VCALL(v7, 24)(v7, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */ >= 0) {
        v8 = *(ptr_u *)&g_1423b8e88;
        v9 = as_f64((uint64_t)VCALL(v8, 14)(v8, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */);
        if (v9 >= 0.0 && v6 > v9) {
            v10 = 0;
            goto L_b71;
        }
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    sub_1402d8d80(&local_78, a2, (void *)a2 + 32, a2->f0x40_32);
    if (*(uint32_u *)local_70 != 0) {
        local_58 = 0;
        *(uint32_u *)local_50 = 2;
        *(uint32_u *)&local_50[4] = 2;
        v11 = sub_140324c10(0, 4, 8) /* likely */;
        local_58 = v11;
        v12 = *(uint32_u *)local_50;
        if (v12 != 0) {
            memcpy(v11, &g_141a68b60, (int64_t)v12 << 1) /* likely */;
        }
        v13 = (struct s_1402d4480_33 *)sub_140394960(&local_48, a2, &local_58, 1);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        if (a2->f0x28_32 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = a2->f0x20_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Purging %d-day cache '%s%s*.%s'...", a2->f0x44_32, v15, &g_141a682c4, v14) /* likely */;
        local_40 = 0;
        v16 = local_48;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v17 = local_58;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        v18 = (struct s_1402d4480_34 *)local_78;
        v19 = *(int32_u *)local_70;
        v20 = (v19 << 4) + (uint64_t)v18;
        if ((uint64_t)v18 != v20) {
            do {
                v21 = a2->f0x38_32;
                v22 = v21 == 0;
                if ((int32_t)(v22 ? 0 : v21 - 1) >= 1) {
                    if (v22) {
                        v23 = (void *)&g_141a682c0;
                    } else {
                        v23 = (void *)a2->f0x30_64;
                    }
                    if ((uint32_t)sub_1402d97d0(v18, v23, 0, 1, 0xffffffff) == -1) goto continue_b45;
                }
                v24 = *(ptr_u *)&g_1423b8e88;
                v25 = *(ptr_u *)v24;
                if (v18->f0x8_32 == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = v18->f0x0_64;
                }
                if (!(as_f64((uint64_t)VTCALL(v25, 14)(v24, v26) /* likely */) > v6)) goto continue_b45;
                v27 = *(ptr_u *)&g_1423b8e88;
                v28 = *(ptr_u *)v27;
                if (v18->f0x8_32 == 0) {
                    v29 = (uint64_t)&g_141a682c0;
                } else {
                    v29 = v18->f0x0_64;
                }
                VTCALL(v28, 6)(v27, v29, 0, 0) /* likely */;
            continue_b45:
                v18 = (void *)v18 + 16;
            } while ((uint64_t)v18 != v20);
            v19 = *(uint32_u *)local_70;
            v18 = (struct s_1402d4480_34 *)local_78;
        }
        if (a2->f0x40_32 != 0) {
            v30 = ((int64_t)(int32_t)v19 << 4) + (uint64_t)v18;
            while ((uint64_t)v18 != v30) {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 96);
                v32 = v18->f0x8_32;
                local_58 = 0;
                *(uint32_u *)local_50 = v32;
                *(uint32_u *)&local_50[4] = v32;
                if (v32 < 1) {
                    v33 = v32;
                    v34 = 0;
                } else {
                    v34 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
                    local_58 = v34;
                    v33 = *(uint32_u *)local_50;
                }
                if (v33 != 0) {
                    memcpy(v34, v18->f0x0_64, (int64_t)v33 << 1) /* likely */;
                }
                v35 = (struct s_1402d4480_36 *)sub_140393f30(&local_58, &local_48);
                if (v35->f0x8_32 == 0) {
                    v36 = (uint64_t)&g_141a682c0;
                } else {
                    v36 = v35->f0x0_64;
                }
                ((fn_t)v31)(*(uint64_u *)&g_1423b8e88, v36, 0, 0) /* likely */;
                local_40 = 0;
                v37 = local_48;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                    local_48 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v38 = local_58;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    local_58 = 0;
                }
                v18 = (void *)v18 + 16;
            }
        }
        v39 = *(ptr_u *)&g_1423b8e88;
        v40 = (void *)VCALL(v39, 3)(v39, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 16, *(uint64_u *)&g_1422b1418, 0) /* likely */;
        if (v40 == NULL) {
            v10 = 1;
        } else {
            VCALL(v40, 0)(v40, 1) /* likely */;
            v10 = 1;
        }
    } else {
        v41 = *(ptr_u *)&g_1423b8e88;
        v42 = (void *)VCALL(v41, 3)(v41, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 16, *(uint64_u *)&g_1422b1418, 0) /* likely */;
        if (v42 != NULL) {
            VCALL(v42, 0)(v42, 1) /* likely */;
        }
        v10 = 0;
    }
    v43 = *(uint32_u *)local_70;
    if (v43 >= 1) {
        v44 = 0;
        v45 = v43;
        do {
            v46 = v44 + local_78;
            *(uint64_u *)(v46 + 8) = 0;
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                *(uint64_u *)v46 = 0;
            }
            v44 = v44 + 16;
            v45 = v45 - 1;
        } while (v45 != 0);
    }
    *(uint64_u *)local_70 = 0;
    v48 = local_78;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
        local_78 = 0;
    }
L_b71:
    *(uint64_u *)local_60 = 0;
    v49 = local_68;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    return v10;
}
