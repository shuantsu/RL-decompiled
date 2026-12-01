/* sub_1402d97d0 @ 0x1402d97d0
 * 576 bytes, 49 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d984a sub_1403a4e40
 *   0x1402d9851 wcsstr (import)
 *   0x1402d9886 sub_1402dc290
 *   0x1402d9898 wcslen (import)
 *   0x1402d98c4 sub_140324c10
 *   0x1402d98e1 memcpy (import)
 *   0x1402d98f1 sub_1402dc290
 *   0x1402d9923 sub_1402d97d0
 *   0x1402d9939 sub_140324820
 *   0x1402d994b sub_140324820
 *   0x1402d9960 sub_140324820
 *   0x1402d9970 wcslen (import)
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402d97d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d97d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d97d0_0) == 12, "");

struct s_1402dc290_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d97d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d97d0_32) == 12, "");

// 0x1402d97d0 sub_1402d97d0 (576 bytes)
// likely: the result (heuristic)
uint64_t sub_1402d97d0(struct s_1402d97d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v19, v20, v21, v25;
    bool v2;
    void *v3, *v27;
    int32_t v4, v5, v6, v18, v22;
    uint64_t v7, v8, v10, v11, v12, v14, v15, v16, v17, v26;
    struct s_1402dc290_1 *v9;
    struct s_1402d97d0_32 *v13;
    uint16_t v23, v28, v29;
    int64_t v24;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 == NULL) {
        return 0xffffffffffffffff;
    }
    if (a3 == 0) {
        v1 = a1->f0x8_32;
        v2 = v1 == 0;
        if (v2) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)a1->f0x0_64;
        }
        v4 = a5;
        if (v4 != -1) {
            v5 = v2 ? 0xffffffff : v1 - 2;
            if (v4 > -1) {
                v6 = v4 < v5 ? v4 : v5;
            } else {
                v6 = 0;
            }
            v3 = v3 + ((int64_t)v6 << 1);
        }
        if (a4 == 0) {
            v7 = wcsstr(v3) /* likely */;
        } else {
            v7 = sub_1403a4e40(v3, a2);
        }
        if (v7 == 0) {
            return 0xffffffffffffffff;
        }
        if (a1->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a1->f0x0_64;
        }
        return (int64_t)(v7 - v8) >> 1;
    }
    if (a4 != 0) {
        v9 = (struct s_1402dc290_1 *)sub_1402dc290(a1, &local_18);
        if (*(uint16_u *)a2 == 0) {
            v10 = 0;
        } else {
            v10 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_38 = 0;
        local_30 = v10;
        local_2c = v10;
        if ((int32_t)v10 < 1) {
            v11 = 0;
            v12 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            local_38 = v11;
            v12 = v11;
        }
        if ((uint32_t)v10 != 0) {
            memcpy(v11, a2, (int64_t)(int32_t)v10 << 1) /* likely */;
        }
        v13 = (struct s_1402d97d0_32 *)sub_1402dc290(&local_38, &local_28);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        v15 = sub_1402d97d0(v9, v14, 1, 0, a5) /* likely */;
        local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_28 = 0;
        }
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        local_10 = 0;
        v17 = local_18;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        return (uint32_t)v15;
    }
    v18 = (uint32_t)wcslen(a2) /* likely */;
    v19 = a5;
    if (v19 != -1) {
        v20 = v19;
    } else {
        v21 = a1->f0x8_32;
        v20 = v21 == 0 ? 0 : v21 - 1;
    }
    v22 = v20 - (v18 < 2 ? 1 : v18);
    if (v22 < 0) {
        return 0xffffffffffffffff;
    }
    v23 = *(uint16_u *)a2;
    v24 = v22;
    v25 = v22;
    do {
        if (v23 == 0) {
            v26 = 0;
        } else {
            v27 = (void *)(a1->f0x0_64 + (v24 << 1));
            v28 = v23;
            v26 = 0;
            while (*(uint16_u *)v27 == v28) {
                v26 = v26 + 1;
                v29 = *(uint16_u *)(a2 + (v26 << 1));
                if (v29 == 0) break;
                v27 = v27 + 2;
                v28 = v29;
            }
        }
        if (*(uint16_u *)(a2 + (v26 << 1)) == 0) {
            return v25;
        }
        v24 = v24 - 1;
        v25 = v25 - 1;
    } while (v24 > -1);
    return 0xffffffffffffffff;
}
