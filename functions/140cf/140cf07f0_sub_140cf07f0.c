/* sub_140cf07f0 @ 0x140cf07f0
 * 895 bytes, 52 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf0842 sub_140324820
 *   0x140cf0875 sub_140324c10
 *   0x140cf08b2 sub_1403ab830
 *   0x140cf0914 sub_140398300
 *   0x140cf093d sub_140324c10
 *   0x140cf095d memcpy (import)
 *   0x140cf0970 sub_140324820
 *   0x140cf099d sub_1402ecfe0
 *   0x140cf09b6 sub_140324820
 *   0x140cf09ed _wcsicmp (import)
 *   0x140cf0a45 sub_140324820
 *   0x140cf0a75 sub_140398300
 *   0x140cf0a9e sub_140324c10
 *   0x140cf0abe memcpy (import)
 *   0x140cf0ad1 sub_140324820
 *   0x140cf0afe sub_1402ecfe0
 *   0x140cf0b13 sub_140324820
 *   0x140cf0b65 sub_140324820
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfba70 u"%s\\%s\\%s.%s"
 *   0x141dfba88 u"INT"
 *   0x141dfba90 u"INT"
 *   0x141dfba98 u"INT"
 *   0x141dfbaa0 u"%s\\%s\\%s.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e38 g_1423b8e38 read 4
 * interface:
 *   signature: i32@rax sub_140cf07f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf07f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf07f0_0) == 16, "");

struct s_140cf07f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf07f0_32) == 332, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf07f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf07f0_33) == 332, "");

// 0x140cf07f0 sub_140cf07f0 (895 bytes)
// likely: the result (heuristic)
int32_t sub_140cf07f0(struct s_140cf07f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v10, v13, v18, v21, v24, v29;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v14, v15, v16, v20, v22, v23, v25, v26, v27;
    struct s_140cf07f0_32 *v7;
    bool v17, v28;
    struct s_140cf07f0_33 *v19;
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
    v8 = a5;
    if (v8 == 0) {
        v8 = sub_1403ab830();
        a5 = v8;
        v7 = *(ptr_u *)&g_1423b0d98;
    }
    if ((int32_t)v7->f0x148_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = v7->f0x140_64 + v9;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            sub_140398300(&local_68, u"%s\\%s\\%s.%s", v12, v8, a4, v8) /* likely */;
            v13 = *(uint32_u *)local_60;
            local_58 = 0;
            *(uint32_u *)local_50 = v13;
            *(uint32_u *)&local_50[4] = v13;
            if (v13 < 1) {
                v14 = 0;
                v15 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_58 = v14;
                v15 = v14;
            }
            if (v13 != 0) {
                memcpy(v14, local_68, (int64_t)v13 << 1) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            v16 = local_68;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_68 = 0;
            }
            if ((uint32_t)sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, shadow_1, shadow_2, a1, v13 != 0 ? v14 : (uint64_t)&g_141a682c0) != 0) {
                v17 = a1->f0x8_32 != 0;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                return (uint32_t)v17;
            }
            *(uint64_u *)local_50 = 0;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_58 = 0;
            }
            v18 = v10 + 1;
            v7 = *(ptr_u *)&g_1423b0d98;
            a4 = shadow_3;
            v9 = v9 + 16;
            v8 = a5;
            v10 = v18;
        } while (v10 < (int32_t)v7->f0x148_32);
    }
    if ((uint32_t)_wcsicmp(a5, u"INT") /* likely */ == 0) {
        return 0;
    }
    v19 = *(ptr_u *)&g_1423b0d98;
    if ((int32_t)v19->f0x148_32 < 1) {
        return 0;
    }
    v20 = 0;
    v21 = 0;
    do {
        v22 = v19->f0x140_64 + v20;
        if (*(uint32_u *)(v22 + 8) == 0) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = *(uint64_u *)v22;
        }
        sub_140398300(&local_58, u"%s\\%s\\%s.%s", v23, u"INT", a4, u"INT") /* likely */;
        v24 = *(uint32_u *)local_50;
        local_68 = 0;
        *(uint32_u *)local_60 = v24;
        *(uint32_u *)&local_60[4] = v24;
        if (v24 < 1) {
            v25 = 0;
            v26 = 0;
        } else {
            v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            local_68 = v25;
            v26 = v25;
        }
        if (v24 != 0) {
            memcpy(v25, local_58, (int64_t)v24 << 1) /* likely */;
        }
        *(uint64_u *)local_50 = 0;
        v27 = local_58;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_58 = 0;
        }
        if ((uint32_t)sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, shadow_1, shadow_2, a1, v24 != 0 ? v25 : (uint64_t)&g_141a682c0) != 0) {
            v28 = a1->f0x8_32 != 0;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
            return (uint32_t)v28;
        }
        *(uint64_u *)local_60 = 0;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_68 = 0;
        }
        v29 = v21 + 1;
        v19 = *(ptr_u *)&g_1423b0d98;
        v20 = v20 + 16;
        a4 = shadow_3;
        v21 = v29;
    } while (v21 < (int32_t)v19->f0x148_32);
    return 0;
}
