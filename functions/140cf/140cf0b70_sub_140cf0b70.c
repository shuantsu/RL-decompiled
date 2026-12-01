/* sub_140cf0b70 @ 0x140cf0b70
 * 886 bytes, 53 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf0bc2 sub_140324820
 *   0x140cf0bf9 sub_140324c10
 *   0x140cf0c32 sub_1403ab830
 *   0x140cf0c94 sub_140398300
 *   0x140cf0cbd sub_140324c10
 *   0x140cf0cdd memcpy (import)
 *   0x140cf0cf0 sub_140324820
 *   0x140cf0d14 sub_1402eedc0
 *   0x140cf0d2d sub_140324820
 *   0x140cf0d64 _wcsicmp (import)
 *   0x140cf0dc5 sub_140324820
 *   0x140cf0df5 sub_140398300
 *   0x140cf0e1e sub_140324c10
 *   0x140cf0e3e memcpy (import)
 *   0x140cf0e51 sub_140324820
 *   0x140cf0e75 sub_1402eedc0
 *   0x140cf0e8a sub_140324820
 *   0x140cf0edc sub_140324820
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfbab8 u"%s\\%s\\%s.%s"
 *   0x141dfbad0 u"INT"
 *   0x141dfbad8 u"INT"
 *   0x141dfbae0 u"INT"
 *   0x141dfbae8 u"%s\\%s\\%s.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e38 g_1423b8e38 read 4
 * interface:
 *   signature: i32@rax sub_140cf0b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf0b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0b70_0) == 16, "");

struct s_140cf0b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0b70_32) == 332, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf0b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0b70_33) == 332, "");

// 0x140cf0b70 sub_140cf0b70 (886 bytes)
// likely: the result (heuristic)
int32_t sub_140cf0b70(struct s_140cf0b70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v9, v12, v17, v20, v23, v28;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v15, v19, v21, v22, v26;
    struct s_140cf0b70_32 *v7;
    void *v13, *v14, *v24, *v25;
    bool v16, v27;
    struct s_140cf0b70_33 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = shadow_3;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            a1->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e38 == 0) {
        return 0;
    }
    if (*(uint64_u *)&g_1423b0d78 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_1423b0d98;
    if (v7 == NULL) {
        return 0;
    }
    if (a4 == 0) {
        a4 = sub_1403ab830();
        shadow_3 = a4;
        v7 = *(ptr_u *)&g_1423b0d98;
    }
    if ((int32_t)v7->f0x148_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = v7->f0x140_64 + v8;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            local_70 = a4;
            local_78 = a3;
            sub_140398300(&local_68, u"%s\\%s\\%s.%s", v11) /* likely */;
            v12 = *(uint32_u *)local_60;
            local_58 = 0;
            *(uint32_u *)local_50 = v12;
            *(uint32_u *)&local_50[4] = v12;
            if (v12 < 1) {
                v13 = NULL;
                v14 = NULL;
            } else {
                v13 = (void *)sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                local_58 = (uint64_t)v13;
                v14 = v13;
            }
            if (v12 != 0) {
                memcpy(v13, local_68, (int64_t)v12 << 1) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            v15 = local_68;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_68 = 0;
            }
            if ((uint32_t)sub_1402eedc0(*(uint64_u *)&g_1423b0d78, shadow_1, a1, v12 != 0 ? (uint64_t)v13 : (uint64_t)&g_141a682c0) != 0) {
                v16 = a1->f0x8_32 != 0;
                if (v14 != NULL) {
                    sub_140324820(v14) /* likely */;
                }
                return (uint32_t)v16;
            }
            *(uint64_u *)local_50 = 0;
            if (v14 != NULL) {
                sub_140324820(v14) /* likely */;
                local_58 = 0;
            }
            v17 = v9 + 1;
            v7 = *(ptr_u *)&g_1423b0d98;
            a3 = shadow_2;
            v8 = v8 + 16;
            a4 = shadow_3;
            v9 = v17;
        } while (v9 < (int32_t)v7->f0x148_32);
    }
    if ((uint32_t)_wcsicmp(shadow_3, u"INT") /* likely */ == 0) {
        return 0;
    }
    v18 = *(ptr_u *)&g_1423b0d98;
    if ((int32_t)v18->f0x148_32 < 1) {
        return 0;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = v18->f0x140_64 + v19;
        if (*(uint32_u *)(v21 + 8) == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = *(uint64_u *)v21;
        }
        sub_140398300(&local_58, u"%s\\%s\\%s.%s", v22, u"INT", a3, u"INT") /* likely */;
        v23 = *(uint32_u *)local_50;
        local_68 = 0;
        *(uint32_u *)local_60 = v23;
        *(uint32_u *)&local_60[4] = v23;
        if (v23 < 1) {
            v24 = NULL;
            v25 = NULL;
        } else {
            v24 = (void *)sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
            local_68 = (uint64_t)v24;
            v25 = v24;
        }
        if (v23 != 0) {
            memcpy(v24, local_58, (int64_t)v23 << 1) /* likely */;
        }
        *(uint64_u *)local_50 = 0;
        v26 = local_58;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_58 = 0;
        }
        if ((uint32_t)sub_1402eedc0(*(uint64_u *)&g_1423b0d78, shadow_1, a1, v23 != 0 ? (uint64_t)v24 : (uint64_t)&g_141a682c0) != 0) {
            v27 = a1->f0x8_32 != 0;
            if (v25 != NULL) {
                sub_140324820(v25) /* likely */;
            }
            return (uint32_t)v27;
        }
        *(uint64_u *)local_60 = 0;
        if (v25 != NULL) {
            sub_140324820(v25) /* likely */;
            local_68 = 0;
        }
        v28 = v20 + 1;
        v18 = *(ptr_u *)&g_1423b0d98;
        v19 = v19 + 16;
        a3 = shadow_2;
        v20 = v28;
    } while (v20 < (int32_t)v18->f0x148_32);
    return 0;
}
