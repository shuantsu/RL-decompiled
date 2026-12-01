/* sub_1402ee620 @ 0x1402ee620
 * 675 bytes, 44 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ee663 sub_1402ec580
 *   0x1402ee679 sub_1402d7cd0
 *   0x1402ee6b0 sub_1402d86e0
 *   0x1402ee70b wcsstr (import)
 *   0x1402ee795 sub_140324c10
 *   0x1402ee7b2 sub_140324e20
 *   0x1402ee7ed sub_1403963c0
 *   0x1402ee81d _wcsicmp (import)
 *   0x1402ee835 sub_140324820
 *   0x1402ee84b sub_1402f19c0
 *   0x1402ee871 sub_1402d86e0
 *   0x1402ee89a sub_1402ea2e0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a6b2d4 g_141a6b2d4 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1402ee620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ee620_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee620_3) == 12, "");

struct s_1402ee620_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee620_2) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ee620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee620_32) == 44, "");

struct s_1402ee620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee620_33) == 28, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ee620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee620_34) == 56, "");

// 0x1402ee620 sub_1402ee620 (675 bytes)
// likely: the result (heuristic)
int32_t sub_1402ee620(struct s_1402ec580_0 *a1, void *a2, struct s_1402ee620_2 *a3, struct s_1402ee620_3 *a4, uint32_t a5)
{
    int32_t v1, v2, v4, v5, v15, v16, v20, v21, v23;
    struct s_1402ee620_32 *v3;
    uint32_t v6, v11, v18;
    void *v7, *v8;
    uint64_t v9, v10, v13, v17, v19, v22, v24, v25, v26;
    bool v12;
    int64_t v14;
    struct s_1402ee620_34 *v27;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    local_88 = 0;
    v1 = a5;
    v2 = v1 < 1 ? 0 : v1;
    a5 = v2;
    v3 = (struct s_1402ee620_32 *)sub_1402ec580(a1, a2, 0);
    if (v3 == NULL) {
        return 0;
    }
    sub_1402d7cd0(a4, 0);
    local_68 = (uint64_t)v3;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)v3 + 16;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (v3->f0x28_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v4 = local_4c;
    }
    local_40 = (uint64_t)v3;
    local_38 = (uint64_t)v3;
    *(uint64_u *)local_30 = 0;
    v5 = v2;
    v6 = 0;
    for (;;) {
        if (v4 < 0 || v4 >= *(int32_u *)(local_58 + 24) || (int32_t)a4->f0x8_32 >= v5) break;
        v7 = (void *)((int64_t)v4 * 104 + *(uint64_u *)local_68);
        v8 = v7 + 8;
        if (*(uint32_u *)v8 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v7;
        }
        v10 = wcsstr(v9, &g_141a6b2d4) /* likely */;
        if (v10 != 0) {
            v11 = *(uint32_u *)v8;
            v12 = v11 == 0;
            if (v12) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = *(uint64_u *)v7;
            }
            v14 = v10 - v13;
            if ((uint32_t)((uint64_t)v14 >> 1) != -1) {
                v15 = (v14 >> 1) + 1;
                v16 = v12 ? 0 : v11 - 1;
                if (v15 < 0 || v15 > v16) {
                    if (v12) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = *(uint64_u *)v7;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v15, 0x7fffffff, v17, v16) /* likely */;
                    local_80 = 0;
                    v18 = 0;
                    v19 = 0;
                } else {
                    v20 = v16 - v15;
                    v21 = v20 < 2147483647 ? v20 : 2147483647;
                    if (v12) {
                        v22 = (uint64_t)&g_141a682c0;
                    } else {
                        v22 = *(uint64_u *)v7;
                    }
                    v23 = v21 == 0 ? 0 : v21 + 1;
                    local_80 = 0;
                    *(uint32_u *)local_78 = v23;
                    *(uint32_u *)&local_78[4] = v23;
                    if (v23 < 1) {
                        v24 = 0;
                        v19 = 0;
                    } else {
                        v24 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                        local_80 = v24;
                        v19 = v24;
                    }
                    if (v23 != 0) {
                        sub_140324e20(v24, v22 + ((int64_t)v15 << 1), (uint32_t)v23) /* likely */;
                    }
                    v18 = v23;
                }
                if (a3->f0x8_32 == 0) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = a3->f0x0_64;
                }
                v26 = _wcsicmp(v18 != 0 ? v19 : (uint64_t)&g_141a682c0, v25) /* likely */;
                *(uint64_u *)local_78 = 0;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_80 = 0;
                }
                if ((uint32_t)v26 != 0) {
                    v6 = local_88;
                } else {
                    sub_1402f19c0(a4, v7, 0);
                    local_88 = 1;
                    v6 = 1;
                }
                v5 = a5;
                goto continue_b39;
            }
        }
        v6 = local_88;
    continue_b39:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v4 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v27 = (struct s_1402ee620_34 *)local_38;
        sub_1402ea2e0(v27, v27->f0x8_32 - v27->f0x34_32, 1);
    }
    return v6;
}
