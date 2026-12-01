/* sub_140de7da0 @ 0x140de7da0
 * 553 bytes, 32 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de7df1 (indirect)
 *   0x140de7e19 (indirect)
 *   0x140de7e44 (indirect)
 *   0x140de7e82 _wcsicmp (import)
 *   0x140de7ebf sub_140324820
 *   0x140de7edd sub_140324820
 *   0x140de7f03 sub_140324820
 *   0x140de7f1b sub_140324820
 *   0x140de7f3b sub_140324820
 *   0x140de7f51 sub_140324820
 *   0x140de7f9b sub_140324c10
 *   0x140de7fbf memcpy (import)
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de7da0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de7da0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7da0_2) == 16, "");

struct s_140de7da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7da0_1) == 48, "");

struct s_140de7da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7da0_32) == 28, "");

// 0x140de7da0 sub_140de7da0 (553 bytes)
// likely: that there is no result (heuristic)
void sub_140de7da0(uint64_t a1, struct s_140de7da0_1 *a2, struct s_140de7da0_2 *a3)
{
    void *v1, *v3, *v5, *v6, *v21;
    uint64_t v2, v4, v8, v9, v10, v12, v13, v16, v18, v19, v20, v22, v23, v24, v25;
    struct s_140de7da0_32 *v7;
    int32_t v11, v17;
    uint32_t v14, v15;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140de7da0_32 *)local_58;
    v8 = ((int64_t)*(int32_u *)local_50 << 5) + (uint64_t)v7;
    while ((uint64_t)v7 != v8) {
        v9 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        if (v7->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v7->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v10, v9) /* likely */ != 0) goto continue_140de7e90;
        v11 = v7->f0x18_32;
        local_38 = 0;
        *(uint32_u *)local_30 = v11;
        *(uint32_u *)&local_30[4] = v11;
        if (v11 < 1) {
            v12 = 0;
            v13 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_38 = v12;
            v13 = v12;
        }
        if (v11 == 0) {
            v14 = v11;
            v15 = v11;
            goto L_b10;
        }
        memcpy(v12, v7->f0x10_64, (int64_t)v11 << 1) /* likely */;
        v14 = v11;
        v15 = v11;
        goto L_b10;
    continue_140de7e90:
        v7 = (void *)v7 + 32;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v12 = 0;
    v14 = 0;
    v15 = 0;
    v13 = 0;
L_b10:
    if ((void *)a3 != &local_38) {
        v16 = a3->f0x0_64;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        a3->f0x0_64 = v12;
        a3->f0x8_32 = v14;
        a3->f0xc_32 = v15;
        v13 = 0;
    }
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    v17 = *(uint32_u *)local_50;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = v18 + local_58;
            *(uint64_u *)(v20 + 24) = 0;
            v21 = (void *)(v20 + 16);
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            *(uint64_u *)(v20 + 8) = 0;
            v23 = *(uint64_u *)v20;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v18 = v18 + 32;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v24 = local_58;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v25 = local_48;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
