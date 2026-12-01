/* sub_1402eedc0 @ 0x1402eedc0
 * 816 bytes, 59 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7a00
 * calls:
 *   0x1402eee15 sub_140324820
 *   0x1402eee4a sub_140324c10
 *   0x1402eee5b sub_1402ec580
 *   0x1402eee7c wcslen (import)
 *   0x1402eeea4 sub_140324c10
 *   0x1402eeec0 memcpy (import)
 *   0x1402eeeda sub_1402d9420
 *   0x1402eef30 _wcsicmp (import)
 *   0x1402eef69 sub_140324820
 *   0x1402eefaa sub_1402d86e0
 *   0x1402eefee sub_1402d7bd0
 *   0x1402ef00d sub_140324c10
 *   0x1402ef046 sub_1403c4d50
 *   0x1402ef073 sub_140398300
 *   0x1402ef097 sub_140324820
 *   0x1402ef0ac sub_1402d86e0
 *   0x1402ef0c9 sub_1402f5580
 * structure: 26 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a6b2c8 u"%s=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402eedc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eedc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eedc0_2) == 16, "");

struct s_1402eedc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eedc0_32) == 76, "");

struct s_1402eedc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eedc0_33) == 28, "");

struct s_1402eedc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eedc0_34) == 12, "");

struct s_1402f5580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402eedc0 sub_1402eedc0 (816 bytes)
// likely: the result (heuristic)
int32_t sub_1402eedc0(struct s_1402ec580_0 *a1, void *a2, struct s_1402eedc0_2 *a3, void *a4)
{
    int32_t v1, v11, v14, v21, v23, v24, v25, v26;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v15, v16, v17, v18, v20, v27, v30, v32, v33;
    struct s_1402eedc0_32 *v7;
    uint32_t v13, v19, v22;
    void *v28, *v29;
    struct s_1402eedc0_34 *v31;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    v1 = a3->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a3->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
        a1 = (struct s_1402ec580_0 *)shadow_0;
    }
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            a3->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (struct s_1402eedc0_32 *)sub_1402ec580(a1, a4, 0);
    if (v7 == NULL) {
        return 0;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v8;
    *(uint32_u *)&local_80[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_88 = v9;
        v10 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, a2, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    v11 = v7->f0x48_32;
    if (v11 != 0) {
        v12 = v7->f0x40_64;
        v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v7 + 56 : 0) | v12) + (((int32_t)sub_1402d9420(&local_88) & ((int64_t)v11 - 1)) << 2));
        v14 = v13;
        while (v14 != -1) {
            v15 = (int64_t)v14 * 104;
            v16 = v15 + v7->f0x0_64;
            if (*(uint32_u *)(v16 + 8) == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = *(uint64_u *)v16;
            }
            if ((uint32_t)_wcsicmp(v17, (uint32_t)v8 != 0 ? v10 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v18 = v7->f0x0_64 + v15;
                goto L_b29;
            }
            v19 = *(uint32_u *)(v7->f0x0_64 + v15 + 96);
            v14 = v19;
        }
    }
    v18 = 0;
L_b29:
    v20 = v18 == 0 ? 0 : v18 + 16;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v20 == 0) {
        return 0;
    }
    local_78 = v20;
    local_70 = 0;
    local_6c = 1;
    local_68 = v20 + 16;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (*(uint32_u *)(v20 + 40) == 0) {
        v21 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v21 = local_5c;
    }
    local_50 = v20;
    local_48 = v20;
    *(uint64_u *)local_40 = 0;
    v22 = 0;
    for (;;) {
        if (v21 < 0 || v21 >= *(int32_u *)(local_68 + 24)) break;
        v23 = a3->f0x8_32;
        v24 = v23 + 1;
        a3->f0x8_32 = v24;
        v25 = a3->f0xc_32;
        if (v24 > v25) {
            v26 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 16);
            a3->f0xc_32 = v26;
            v27 = a3->f0x0_64;
            if (v27 != 0 || v26 >= 1) {
                a3->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 << 4), 8) /* likely */;
            }
        }
        v28 = (void *)(((int64_t)v23 << 4) + a3->f0x0_64);
        if (v28 != NULL) {
            v29 = (void *)(*(uint64_u *)local_78 + ((int64_t)v21 << 5));
            if (*(uint32_u *)(v29 + 16) == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = *(uint64_u *)(v29 + 8);
            }
            v31 = (struct s_1402eedc0_34 *)sub_1403c4d50(v29, &local_88);
            shadow_2 = v22 | 1;
            if (v31->f0x8_32 == 0) {
                v32 = (uint64_t)&g_141a682c0;
            } else {
                v32 = v31->f0x0_64;
            }
            sub_140398300(v28, u"%s=%s", v32, v30) /* likely */;
            v22 = v22 | 3;
        }
        if (((uint8_t)v22 & 1) == 0) goto continue_b52;
        v22 = v22 & 0xfffffffe;
        *(uint64_u *)local_80 = 0;
        v33 = local_88;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_88 = 0;
        }
    continue_b52:
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v21 = local_5c;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        sub_1402f5580(local_48);
    }
    return 1;
}
