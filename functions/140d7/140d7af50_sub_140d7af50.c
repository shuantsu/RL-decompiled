/* sub_140d7af50 @ 0x140d7af50
 * 824 bytes, 61 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7af93 wcslen (import)
 *   0x140d7afc5 sub_140324c10
 *   0x140d7afe2 memcpy (import)
 *   0x140d7aff7 sub_1402d9420
 *   0x140d7b044 _wcsicmp (import)
 *   0x140d7b070 sub_140324820
 *   0x140d7b0a6 wcslen (import)
 *   0x140d7b0e5 sub_140324c10
 *   0x140d7b102 memcpy (import)
 *   0x140d7b118 sub_1402d9420
 *   0x140d7b164 _wcsicmp (import)
 *   0x140d7b1b2 sub_1402d5650
 *   0x140d7b1c5 sub_140324820
 *   0x140d7b1de sub_14030d350
 *   0x140d7b1ec sub_140324820
 *   0x140d7b20e wcslen (import)
 *   0x140d7b233 sub_140324c10
 *   0x140d7b24f memcpy (import)
 *   0x140d7b25c sub_14033f150
 *   0x140d7b26a sub_140324820
 * structure: 33 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d7af50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d7af50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7af50_1) == 12, "");

struct s_140d7af50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7af50_0) == 172, "");

struct s_140d7af50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7af50_32) == 12, "");

struct s_14030d350_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7af50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7af50_33) == 12, "");

// 0x140d7af50 sub_140d7af50 (824 bytes)
// likely: that there is no result (heuristic)
void sub_140d7af50(struct s_140d7af50_0 *a1, struct s_140d7af50_1 *a2)
{
    void *v1, *v15, *v30;
    uint64_t v2, v3, v4, v6, v7, v10, v11, v12, v16, v17, v18, v20, v23, v24, v25, v26, v28, v31, v32;
    int32_t v5, v9, v19, v22;
    uint32_t v8, v13, v21, v27;
    struct s_140d7af50_32 *v14;
    struct s_140d7af50_33 *v29;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    *(ptr_u *)shadow_0 = a1;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)a2->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v2;
    *(uint32_u *)&local_60[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_68 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = a1->f0xa8_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = a1->f0xa0_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 152 : 0) | v7) + (((int32_t)sub_1402d9420(&local_68) & ((int64_t)v5 - 1)) << 2));
        if (v8 == -1) {
            v6 = 0;
        } else {
            v9 = v8;
            do {
                v10 = (int64_t)v9 << 5;
                v11 = v10 + a1->f0x60_64;
                if (*(uint32_u *)(v11 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v11;
                }
                if ((uint32_t)_wcsicmp(v12, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140d7b04e;
                if (v9 == -1) {
                    v6 = 0;
                    goto L_b19;
                }
                v6 = a1->f0x60_64 + v10;
                goto L_b19;
            continue_140d7b04e:
                v13 = *(uint32_u *)(a1->f0x60_64 + v10 + 24);
                v9 = v13;
            } while (v9 != -1);
            v6 = 0;
        }
    }
L_b19:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if ((v6 == 0 ? 0 : v6 + 16) == 0) {
        return;
    }
    shadow_2 = *(uint64_u *)shadow_0 + 80;
    v14 = (struct s_140d7af50_32 *)shadow_1;
    if (v14->f0x8_32 == 0) {
        v15 = (void *)&g_141a682c0;
        v16 = 0;
    } else {
        v15 = (void *)v14->f0x0_64;
        if (v15 == NULL) {
            v16 = 0;
        } else if (*(uint16_u *)v15 == 0) {
            v16 = 0;
        } else {
            v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v16;
    *(uint32_u *)&local_60[4] = v16;
    if ((int32_t)v16 < 1) {
        v17 = 0;
        v18 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_68 = v17;
        v18 = v17;
    }
    if ((uint32_t)v16 != 0) {
        memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    v19 = a1->f0xa8_32;
    if (v19 != 0) {
        v20 = a1->f0xa0_64;
        v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 152 : 0) | v20) + (((int32_t)sub_1402d9420(&local_68) & ((int64_t)v19 - 1)) << 2));
        v22 = v21;
        while (v22 != -1) {
            v23 = (int64_t)v22 << 5;
            v24 = v23 + a1->f0x60_64;
            if (*(uint32_u *)(v24 + 8) == 0) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = *(uint64_u *)v24;
            }
            if ((uint32_t)_wcsicmp(v25, (uint32_t)v16 != 0 ? v18 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140d7b16e;
            if (v22 == -1) goto L_b44;
            v26 = a1->f0x60_64 + v23;
            if (v26 != 0) goto L_b47;
            goto L_b44;
        continue_140d7b16e:
            v27 = *(uint32_u *)(a1->f0x60_64 + v23 + 24);
            v22 = v27;
        }
    }
L_b44:
    local_58 = v18;
    local_68 = 0;
    *(uint32_u *)local_50 = v16;
    *(uint32_u *)&local_50[4] = v16;
    *(uint64_u *)local_60 = 0;
    local_48 = 0;
    sub_1402d5650((void *)a1 + 96, shadow_0, &local_58, 0);
    *(uint64_u *)local_50 = 0;
    v28 = local_58;
    if (v28 == 0) {
        v26 = ((int64_t)*(int32_u *)shadow_0 << 5) + a1->f0x60_64;
        v18 = 0;
    } else {
        sub_140324820(v28) /* likely */;
        v26 = ((int64_t)*(int32_u *)shadow_0 << 5) + a1->f0x60_64;
        v18 = 0;
    }
L_b47:
    sub_14030d350(shadow_2, v26 + 16);
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    v29 = (struct s_140d7af50_33 *)shadow_1;
    if (v29->f0x8_32 == 0) {
        v30 = (void *)&g_141a682c0;
        v31 = 0;
    } else {
        v30 = (void *)v29->f0x0_64;
        if (v30 == NULL) {
            v31 = 0;
        } else if (*(uint16_u *)v30 == 0) {
            v31 = 0;
        } else {
            v31 = (uint32_t)(wcslen(v30) /* likely */ + 1);
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v31;
    *(uint32_u *)&local_60[4] = v31;
    if ((int32_t)v31 < 1) {
        v32 = 0;
    } else {
        v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
        local_68 = v32;
    }
    if ((uint32_t)v31 != 0) {
        memcpy(v32, v30, (int64_t)(int32_t)v31 << 1) /* likely */;
    }
    sub_14033f150((void *)a1 + 96, &local_68);
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return;
}
