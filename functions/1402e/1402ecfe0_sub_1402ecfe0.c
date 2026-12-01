/* sub_1402ecfe0 @ 0x1402ecfe0
 * 828 bytes, 54 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed031 sub_140324820
 *   0x1402ed062 sub_140324c10
 *   0x1402ed078 sub_1402ec580
 *   0x1402ed098 wcslen (import)
 *   0x1402ed0ca sub_140324c10
 *   0x1402ed0e8 memcpy (import)
 *   0x1402ed103 sub_1402d9420
 *   0x1402ed15c _wcsicmp (import)
 *   0x1402ed18c sub_140324820
 *   0x1402ed1b6 sub_1403a6150
 *   0x1402ed1c9 sub_1402da9f0
 *   0x1402ed1ea sub_1402d7bd0
 *   0x1402ed209 sub_140324c10
 *   0x1402ed227 memset (import)
 *   0x1402ed27b sub_140324c10
 *   0x1402ed2b1 memcpy (import)
 *   0x1402ed2dc sub_140324820
 *   0x1402ed2f6 sub_140324820
 * structure: 28 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402ecfe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ecfe0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ecfe0_3) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ecfe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ecfe0_32) == 76, "");

struct s_1402ecfe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ecfe0_33) == 8, "");

struct s_1402ecfe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ecfe0_34) == 12, "");

// 0x1402ecfe0 sub_1402ecfe0 (828 bytes)
// likely: the result (heuristic)
int32_t sub_1402ecfe0(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, struct s_1402ecfe0_3 *a4, uint64_t a5)
{
    int32_t v1, v11, v14, v21, v22, v23, v24, v25, v27, v33, v36;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v15, v16, v17, v18, v26, v29, v32, v35, v37, v39, v40;
    struct s_1402ecfe0_32 *v7;
    uint32_t v13, v19;
    void *v20, *v28, *v34, *v38;
    struct s_1402ecfe0_34 *v30;
    int64_t v31;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a4->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a4->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a4->f0x8_32 = 0;
    if (a4->f0xc_32 != 0) {
        a4->f0xc_32 = 0;
        v6 = a4->f0x0_64;
        if (v6 != 0) {
            a4->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (struct s_1402ecfe0_32 *)sub_1402ec580(a1, a5, 0);
    if (v7 == NULL) {
        return a4->f0x8_32;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    *(uint32_u *)local_30 = v8;
    *(uint32_u *)&local_30[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_38 = v9;
        v10 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, a2, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    v11 = v7->f0x48_32;
    if (v11 != 0) {
        v12 = v7->f0x40_64;
        v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v7 + 56 : 0) | v12) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v11 - 1)) << 2));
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
                goto L_b26;
            }
            v19 = *(uint32_u *)(v7->f0x0_64 + v15 + 96);
            v14 = v19;
        }
    }
    v18 = 0;
L_b26:
    v20 = (void *)(v18 == 0 ? 0 : v18 + 16);
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v20 == NULL) {
        return a4->f0x8_32;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_1402da9f0(v20, *(uint64_u *)sub_1403a6150(shadow_3, a3, 1), &local_38, 0);
    v21 = a4->f0x8_32;
    v22 = *(uint32_u *)local_30;
    v23 = v21 + v22;
    a4->f0x8_32 = v23;
    v24 = a4->f0xc_32;
    if (v23 > v24) {
        v25 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 16);
        a4->f0xc_32 = v25;
        v26 = a4->f0x0_64;
        if (v26 != 0 || v25 >= 1) {
            a4->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 4), 8) /* likely */;
        }
    }
    memset(((int64_t)v21 << 4) + a4->f0x0_64, 0, (int64_t)v22 << 4) /* likely */;
    v27 = v22 - 1;
    v28 = (void *)local_38;
    if (v27 >= 0) {
        v29 = 0;
        v30 = v28 + ((int64_t)v27 << 4);
        v31 = v27;
        do {
            v32 = a4->f0x0_64 + v29;
            if (v32 == (uint64_t)v30) goto continue_b45;
            v33 = v30->f0x8_32;
            *(uint32_u *)(v32 + 12) = v33;
            v34 = (void *)(v32 + 8);
            *(uint32_u *)v34 = v33;
            v35 = *(uint64_u *)v32;
            if (v35 != 0 || v33 >= 1) {
                v35 = sub_140324c10(v35, (uint32_t)(v33 << 1), 8) /* likely */;
                *(uint64_u *)v32 = v35;
            }
            v36 = *(uint32_u *)v34;
            if (v36 == 0) goto continue_b45;
            if (v30->f0x8_32 == 0) {
                v37 = (uint64_t)&g_141a682c0;
            } else {
                v37 = v30->f0x0_64;
            }
            memcpy(v35, v37, (int64_t)v36 << 1) /* likely */;
        continue_b45:
            v31 = v31 - 1;
            v29 = v29 + 16;
            v30 = (void *)v30 - 16;
        } while (v31 > -1);
    }
    if (v22 >= 1) {
        v38 = v28;
        v39 = v22;
        do {
            *(uint64_u *)(v38 + 8) = 0;
            v40 = *(uint64_u *)v38;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                *(uint64_u *)v38 = 0;
            }
            v38 = v38 + 16;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    if (v28 != NULL) {
        sub_140324820(v28) /* likely */;
    }
    return a4->f0x8_32;
}
