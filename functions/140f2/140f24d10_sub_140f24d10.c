/* sub_140f24d10 @ 0x140f24d10
 * 1056 bytes, 68 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9330, unwind sub_1419f9360
 * calls:
 *   0x140f24d4a sub_140f4c950
 *   0x140f24d54 sub_1403378d0
 *   0x140f24d61 sub_140f06e90
 *   0x140f24dcd sub_140e9d3d0
 *   0x140f24de7 sub_140f1d4d0
 *   0x140f24dfb sub_1403a21c0
 *   0x140f24e0e sub_140312940
 *   0x140f24e1f sub_1402d4220
 *   0x140f24e34 sub_140324820
 *   0x140f24e4a sub_140324820
 *   0x140f24e65 sub_1403a21c0
 *   0x140f24e7a sub_1403a21c0
 *   0x140f24e95 sub_140312940
 *   0x140f24ea6 sub_1402d4220
 *   0x140f24ed8 sub_1402d7bd0
 *   0x140f24ef6 sub_140324c10
 *   0x140f24f19 memcpy (import)
 *   0x140f24f2e sub_140324820
 *   0x140f24f44 sub_140324820
 *   0x140f24f66 sub_140324820
 *   0x140f24f82 sub_140324820
 *   0x140f24f9c sub_140efafd0
 *   0x140f24fd0 sub_1402d7bd0
 *   0x140f24ff4 sub_140324c10
 *   0x140f2501b memcpy (import)
 *   0x140f2502e sub_140324820
 *   0x140f25051 sub_1403a21c0
 *   0x140f25083 sub_1402d7bd0
 *   0x140f250a1 sub_140324c10
 *   0x140f250c4 memcpy (import)
 *   0x140f250d7 sub_140324820
 *   0x140f250f0 sub_1402dceb0
 *   0x140f2510c sub_140324820
 * structure: 33 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7c168 g_141e7c168 arg
 *   0x141e7c16c g_141e7c16c arg
 * interface:
 *   signature: i64@rax sub_140f24d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140f24d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[48];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24d10_0) == 196, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f24d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24d10_32) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f24d10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24d10_33) == 268, "");

struct s_140e9d3d0_16; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140f24d10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24d10_34) == 12, "");

struct s_140f24d10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24d10_35) == 12, "");

// 0x140f24d10 sub_140f24d10 (1056 bytes)
// likely: the result (heuristic)
void *sub_140f24d10(struct s_140f24d10_0 *a1, void *a2)
{
    uint32_t v1, v7, v8, v9, v10, v15, v17, v26, v29, v39, v48;
    struct s_140f24d10_32 *v2;
    struct s_140f24d10_33 *v3;
    bool v4, v19, v31, v41;
    uint64_t v5, v6, v12, v13, v22, v23, v24, v25, v27, v28, v35, v36, v37, v44, v45, v46;
    struct s_1402d4220_0 *v11;
    struct s_1402d4220_0 *v14;
    struct s_140f24d10_34 *v16;
    int32_t v18, v20, v21, v30, v32, v33, v34, v40, v42, v43;
    struct s_140f24d10_35 *v38;
    void *v47;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = a1->f0xc0_32;
    if (v1 == 0) {
        v2 = (struct s_140f24d10_32 *)sub_1403378d0(sub_140f4c950(), 0);
        v3 = (struct s_140f24d10_33 *)sub_140f06e90(v2->f0x60_64, a1->f0x60_32);
        v4 = v3 == NULL;
        if (!v4) {
            v5 = v3->f0x100_64;
            v6 = (int32_t)v3->f0x108_32 + v5;
            while (v5 < v6) {
                if (*(uint8_t *)v5 == 0) {
                    if ((uint32_t)v5 - v3->f0x100_32 == -1) break;
                    v7 = 1;
                    goto L_b9;
                }
                v5 = v5 + 1;
            }
        }
        v7 = 0;
    L_b9:
        if ((int32_t)a1->f0x8c_32 < 0 || v7 != 0) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        if (!v4) {
            if (sub_140e9d3d0((void *)v3 + 272) != 0) {
                v9 = 1;
                goto L_b16;
            }
        }
        if (v4) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = 0;
        L_b16:
            if ((uint32_t)sub_140f1d4d0(v3) == 0) {
                v10 = 0;
            } else {
                v10 = 1;
            }
        }
        v11 = (struct s_1402d4220_0 *)sub_1403a21c0(&local_78, a1->f0x60_32);
        sub_140312940(&local_88, &g_141e7c168);
        sub_1402d4220(v11, &local_a8, &local_88);
        local_80 = 0;
        v12 = local_88;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_88 = 0;
        }
        local_70 = 0;
        v13 = local_78;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_78 = 0;
        }
        if (v9 == 0 || v8 == 0) {
            v14 = (struct s_1402d4220_0 *)sub_1403a21c0(&local_58, a1->f0x8c_32);
            v15 = 2;
        } else {
            v14 = (struct s_1402d4220_0 *)sub_1403a21c0(&local_48, 0xfffffffe);
            v15 = 1;
        }
        shadow_0 = v15;
        sub_140312940(&local_98, &g_141e7c16c);
        v16 = (struct s_140f24d10_34 *)sub_1402d4220(v14, &local_68, &local_98);
        v17 = v16->f0x8_32;
        if (v17 != 0) {
            v18 = *(uint32_u *)local_a0;
            v19 = v18 == 0;
            v20 = v18 + (v19 ? v17 : v17 - 1);
            *(uint32_u *)local_a0 = v20;
            v21 = *(uint32_u *)&local_a0[4];
            if (v20 <= v21) {
                v22 = local_a8;
            } else {
                v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
                *(uint32_u *)&local_a0[4] = v23;
                v22 = local_a8;
                if (v22 != 0 || (int32_t)v23 >= 1) {
                    v22 = sub_140324c10(v22, (uint32_t)(v23 << 1), 8) /* likely */;
                    local_a8 = v22;
                }
            }
            memcpy(v22 + ((int64_t)(v19 ? v18 : v18 - 1) << 1), v16->f0x0_64, (int64_t)(int32_t)v16->f0x8_32 << 1) /* likely */;
        }
        local_60 = 0;
        v24 = local_68;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v25 = local_98;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_98 = 0;
        }
        if (((uint8_t)v15 & 2) != 0) {
            v26 = v15 & 0xfffffffd;
            shadow_0 = v26;
            local_50 = 0;
            v27 = local_58;
            if (v27 == 0) {
                v15 = v26;
            } else {
                sub_140324820(v27) /* likely */;
                local_58 = 0;
                v15 = v26;
            }
        }
        if (((uint8_t)v15 & 1) != 0) {
            local_40 = 0;
            v28 = local_48;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
        }
        local_48 = 0;
        local_40 = 0;
        sub_140efafd0(&local_98, (void *)a1 + 120, &local_48);
        v29 = *(uint32_u *)local_90;
        if (v29 != 0) {
            v30 = *(uint32_u *)local_a0;
            v31 = v30 == 0;
            v32 = v30 + (v31 ? v29 : v29 - 1);
            *(uint32_u *)local_a0 = v32;
            v33 = *(uint32_u *)&local_a0[4];
            if (v32 <= v33) {
                v34 = v29;
                v35 = local_a8;
            } else {
                v36 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 2);
                *(uint32_u *)&local_a0[4] = v36;
                v35 = local_a8;
                if (v35 != 0 || (int32_t)v36 > 0) {
                    v35 = sub_140324c10(v35, (uint32_t)(v36 << 1), 8) /* likely */;
                    local_a8 = v35;
                    v34 = *(uint32_u *)local_90;
                } else {
                    v34 = *(uint32_u *)local_90;
                }
            }
            memcpy(v35 + ((int64_t)(v31 ? v30 : v30 - 1) << 1), local_98, (int64_t)v34 << 1) /* likely */;
        }
        *(uint64_u *)local_90 = 0;
        v37 = local_98;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
        if (v9 == 0 && v10 == 0) {
            v38 = (struct s_140f24d10_35 *)sub_1403a21c0(&local_48, a1->f0x88_32);
            v39 = v38->f0x8_32;
            if (v39 != 0) {
                v40 = *(uint32_u *)local_a0;
                v41 = v40 == 0;
                v42 = v40 + (v41 ? v39 : v39 - 1);
                *(uint32_u *)local_a0 = v42;
                v43 = *(uint32_u *)&local_a0[4];
                if (v42 <= v43) {
                    v44 = local_a8;
                } else {
                    v45 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 2);
                    *(uint32_u *)&local_a0[4] = v45;
                    v44 = local_a8;
                    if (v44 != 0 || (int32_t)v45 >= 1) {
                        v44 = sub_140324c10(v44, (uint32_t)(v45 << 1), 8) /* likely */;
                        local_a8 = v44;
                    }
                }
                memcpy(v44 + ((int64_t)(v41 ? v40 : v40 - 1) << 1), v38->f0x0_64, (int64_t)(int32_t)v38->f0x8_32 << 1) /* likely */;
            }
            local_40 = 0;
            v46 = local_48;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
            }
        }
        v47 = (void *)local_a8;
        v48 = (uint32_t)sub_1402dceb0(*(uint32_u *)local_a0 != 0 ? (uint64_t)v47 : (uint64_t)&g_141a682c0);
        a1->f0xc0_32 = v48;
        *(uint32_u *)a2 = v48;
        *(uint64_u *)local_a0 = 0;
        if (v47 != NULL) {
            sub_140324820(v47) /* likely */;
        }
    } else {
        *(uint32_u *)a2 = v1;
    }
    return a2;
}
