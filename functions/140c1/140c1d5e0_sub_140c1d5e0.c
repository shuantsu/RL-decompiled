/* sub_140c1d5e0 @ 0x140c1d5e0
 * 533 bytes, 41 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1d61c wcsstr (import)
 *   0x140c1d69e sub_140324c10
 *   0x140c1d6b9 sub_140324e20
 *   0x140c1d6d2 sub_140324820
 *   0x140c1d6f0 sub_140324820
 *   0x140c1d754 sub_140324c10
 *   0x140c1d775 sub_140324e20
 *   0x140c1d7a3 sub_1403963c0
 *   0x140c1d7b6 _wtoi (import)
 *   0x140c1d7ce sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7b4ec g_141d7b4ec arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c1d5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1d5e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d5e0_1) == 16, "");

struct s_140c1d5e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d5e0_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1d5e0 sub_140c1d5e0 (533 bytes)
// likely: the result (heuristic)
int32_t sub_140c1d5e0(struct s_140c1d5e0_0 *a1, struct s_140c1d5e0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v8, v11, v12, v13, v18, v20, v23, v25, v26;
    uint32_t v3, v15, v19;
    bool v4, v16;
    int64_t v6;
    int32_t v7, v9, v10, v14, v17, v21, v22, v24;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a1->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0x0_64;
    }
    v2 = wcsstr(v1, &g_141d7b4ec) /* likely */;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    v4 = v3 == 0;
    if (v4) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a1->f0x0_64;
    }
    v6 = v2 - v5;
    if ((int32_t)(uint32_t)((uint64_t)v6 >> 1) < 1) {
        return 0;
    }
    v7 = v4 ? 0 : v3 - 1;
    if ((int32_t)(uint32_t)((uint64_t)v6 >> 1) >= v7 - 1) {
        return 0;
    }
    if (v4) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = a1->f0x0_64;
    }
    v9 = (int32_t)(uint32_t)((uint64_t)v6 >> 1) < v7 ? (uint32_t)((uint64_t)v6 >> 1) : (uint32_t)v7;
    v10 = v9 == 0 ? 0 : v9 + 1;
    local_58 = 0;
    local_50 = v10;
    local_4c = v10;
    if (v10 < 1) {
        v11 = 0;
        v12 = 0;
    } else {
        v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_58 = v11;
        v12 = v11;
    }
    if (v10 != 0) {
        sub_140324e20(v11, v8, (uint32_t)v10) /* likely */;
    }
    if ((void *)a2 != &local_58) {
        v13 = a2->f0x0_64;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        a2->f0x0_64 = v12;
        a2->f0x8_32 = v10;
        a2->f0xc_32 = v10;
        v12 = 0;
    }
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    v14 = (v6 >> 1) + 1;
    v15 = a1->f0x8_32;
    v16 = v15 == 0;
    v17 = v16 ? 0 : v15 - 1;
    if (v14 < 0 || v14 > v17) {
        if (v16) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = a1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v14, 0x7fffffff, v18, v17) /* likely */;
        v19 = 0;
        v20 = 0;
    } else {
        v21 = v17 - v14;
        v22 = v21 < 2147483647 ? v21 : 2147483647;
        if (v16) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = a1->f0x0_64;
        }
        v24 = v22 == 0 ? 0 : v22 + 1;
        local_48 = 0;
        local_40 = v24;
        local_3c = v24;
        if (v24 < 1) {
            v25 = 0;
            v20 = 0;
        } else {
            v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            local_48 = v25;
            v20 = v25;
        }
        if (v24 != 0) {
            sub_140324e20(v25, v23 + ((int64_t)v14 << 1), (uint32_t)v24) /* likely */;
        }
        v19 = v24;
    }
    v26 = _wtoi(v19 != 0 ? v20 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint32_u *)shadow_2 = v26;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return 1;
}
