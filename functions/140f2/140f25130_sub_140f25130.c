/* sub_140f25130 @ 0x140f25130
 * 986 bytes, 54 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f25166 sub_1403a21c0
 *   0x140f251b6 sub_1403a9c70
 *   0x140f251c8 (indirect)
 *   0x140f251e9 sub_140324c10
 *   0x140f25209 memcpy (import)
 *   0x140f25223 sub_140324820
 *   0x140f2525a sub_1402d7bd0
 *   0x140f25278 sub_140324c10
 *   0x140f2529a memcpy (import)
 *   0x140f252b7 sub_140324820
 *   0x140f252ea sub_1403a21c0
 *   0x140f2531c sub_1402d7bd0
 *   0x140f2533e sub_140324c10
 *   0x140f25361 memcpy (import)
 *   0x140f25378 sub_140324820
 *   0x140f2537e sub_140f4c950
 *   0x140f25388 sub_1403378d0
 *   0x140f253c5 sub_140e9d520
 *   0x140f253e0 sub_140f07c80
 *   0x140f25405 sub_140e9d3d0
 *   0x140f25416 sub_140f1d4d0
 *   0x140f2542e sub_1403a21c0
 *   0x140f25460 sub_1402d7bd0
 *   0x140f2547e sub_140324c10
 *   0x140f254a1 memcpy (import)
 *   0x140f254b8 sub_140324820
 *   0x140f254d1 sub_1402dceb0
 *   0x140f254e9 sub_140324820
 * structure: 28 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x142516578 g_142516578 read 8
 * interface:
 *   signature: i64@rax sub_140f25130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f25130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f25130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_0) == 144, "");

struct s_140f25130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_32) == 8, "");

struct s_140f25130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_33) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f25130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_34) == 104, "");

struct s_140f25130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_35) == 108, "");

struct s_140f25130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_36) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

struct s_140e9d3d0_16; /* likely: accessed elsewhere (types.h) */

struct s_140f25130_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25130_37) == 12, "");

// 0x140f25130 sub_140f25130 (986 bytes)
// likely: the result (heuristic)
void *sub_140f25130(struct s_140f25130_0 *a1, void *a2)
{
    uint64_t v1, v5, v7, v8, v11, v17, v18, v27, v28, v29, v42, v43, v44;
    uint32_t v2, v10, v14, v19, v22, v37;
    int32_t v3, v6, v12, v15, v16, v20, v23, v25, v26, v31, v38, v40, v41;
    struct s_140f25130_32 *v4;
    bool v9, v13, v24, v33, v39;
    struct s_140f25130_33 *v21;
    struct s_140f25130_35 *v30;
    struct s_140f25130_36 *v32, *v35;
    struct s_140e9d520_16 *v34;
    struct s_140f25130_37 *v36;
    void *v45;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = 0;
    sub_1403a21c0(&local_68, a1->f0x60_32);
    if ((int32_t)a1->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + a1->f0x78_64);
            if (v4 == NULL) goto continue_b20;
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            v5 = *(uint64_u *)(v4->f0x0_64 + 536);
            ((fn_t)v5)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142516578, 0), &local_58, 0) /* likely */;
            v6 = *(uint32_u *)local_50;
            local_48 = 0;
            *(uint32_u *)local_40 = v6;
            *(uint32_u *)&local_40[4] = v6;
            if (v6 < 1) {
                v7 = 0;
                v8 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_48 = v7;
                v8 = v7;
            }
            v9 = v6 == 0;
            if (!v9) {
                memcpy(v7, local_58, (int64_t)v6 << 1) /* likely */;
            }
            v10 = v2 | 1;
            shadow_0 = v10;
            *(uint64_u *)local_50 = 0;
            v11 = local_58;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_58 = 0;
            }
            if (!v9) {
                v12 = *(uint32_u *)local_60;
                v13 = v12 == 0;
                if (v13) {
                    v14 = v6;
                } else {
                    v14 = v6 - 1;
                }
                v15 = v14 + v12;
                *(uint32_u *)local_60 = v15;
                v16 = *(uint32_u *)&local_60[4];
                if (v15 <= v16) {
                    v17 = local_68;
                } else {
                    v18 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
                    *(uint32_u *)&local_60[4] = v18;
                    v17 = local_68;
                    if (v17 != 0 || (int32_t)v18 >= 1) {
                        v17 = sub_140324c10(v17, (uint32_t)(v18 << 1), 8) /* likely */;
                        local_68 = v17;
                    }
                }
                memcpy(v17 + ((int64_t)(v13 ? v12 : v12 - 1) << 1), v8, (int64_t)v6 << 1) /* likely */;
                v7 = v8;
            }
            v19 = v10 & 0xfffffffe;
            shadow_0 = v19;
            *(uint64_u *)local_40 = 0;
            if (v7 == 0) {
                v2 = v19;
            } else {
                sub_140324820(v7) /* likely */;
                local_48 = 0;
                v2 = v19;
            }
        continue_b20:
            v20 = v3 + 1;
            v1 = v1 + 8;
            v3 = v20;
        } while (v3 < (int32_t)a1->f0x80_32);
        a2 = (void *)shadow_1;
    }
    v21 = (struct s_140f25130_33 *)sub_1403a21c0(&local_48, a1->f0x8c_32);
    v22 = v21->f0x8_32;
    if (v22 != 0) {
        v23 = *(uint32_u *)local_60;
        v24 = v23 == 0;
        v25 = v23 + (v24 ? v22 : v22 - 1);
        *(uint32_u *)local_60 = v25;
        v26 = *(uint32_u *)&local_60[4];
        if (v25 <= v26) {
            v27 = local_68;
        } else {
            v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
            *(uint32_u *)&local_60[4] = v28;
            v27 = local_68;
            if (v27 != 0 || (int32_t)v28 >= 1) {
                v27 = sub_140324c10(v27, (uint32_t)(v28 << 1), 8) /* likely */;
                local_68 = v27;
            }
        }
        memcpy(v27 + ((int64_t)(v24 ? v23 : v23 - 1) << 1), v21->f0x0_64, (int64_t)(int32_t)v21->f0x8_32 << 1) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v29 = local_48;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    v30 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    v31 = a1->f0x60_32;
    if (v31 >= 0 && v31 < (int32_t)v30->f0x68_32) {
        v32 = *(ptr_u *)(v30->f0x60_64 + ((int64_t)v31 << 3));
        v33 = v32 == NULL;
        if (!v33 && (v32->f0x150_8 & 1) != 0) {
            v34 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v32 + 272);
            if (v34 != NULL) {
                shadow_1 = 0;
                if ((uint32_t)sub_140f07c80(v34, *(uint32_u *)&g_1423b0ce0, &shadow_1) == 0) {
                    v35 = (struct s_140f25130_36 *)shadow_1;
                    if (v35 != NULL) goto L_b39;
                }
            }
        }
        if (v33) goto L_b50;
        v35 = v32;
    L_b39:
        if (sub_140e9d3d0((void *)v35 + 272) == 0) {
            if ((uint32_t)sub_140f1d4d0(v35) == 0) {
                v36 = (struct s_140f25130_37 *)sub_1403a21c0(&local_48, a1->f0x88_32);
                v37 = v36->f0x8_32;
                if (v37 != 0) {
                    v38 = *(uint32_u *)local_60;
                    v39 = v38 == 0;
                    v40 = v38 + (v39 ? v37 : v37 - 1);
                    *(uint32_u *)local_60 = v40;
                    v41 = *(uint32_u *)&local_60[4];
                    if (v40 <= v41) {
                        v42 = local_68;
                    } else {
                        v43 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 2);
                        *(uint32_u *)&local_60[4] = v43;
                        v42 = local_68;
                        if (v42 != 0 || (int32_t)v43 >= 1) {
                            v42 = sub_140324c10(v42, (uint32_t)(v43 << 1), 8) /* likely */;
                            local_68 = v42;
                        }
                    }
                    memcpy(v42 + ((int64_t)(v39 ? v38 : v38 - 1) << 1), v36->f0x0_64, (int64_t)(int32_t)v36->f0x8_32 << 1) /* likely */;
                }
                *(uint64_u *)local_40 = 0;
                v44 = local_48;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                }
            }
        }
    }
L_b50:
    v45 = (void *)local_68;
    *(uint32_u *)a2 = (uint32_t)sub_1402dceb0(*(uint32_u *)local_60 != 0 ? (uint64_t)v45 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_60 = 0;
    if (v45 != NULL) {
        sub_140324820(v45) /* likely */;
    }
    return a2;
}
