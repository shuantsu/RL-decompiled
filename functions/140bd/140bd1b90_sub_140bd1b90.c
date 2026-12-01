/* sub_140bd1b90 @ 0x140bd1b90
 * 549 bytes, 27 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd1be4 (indirect)
 *   0x140bd1c13 (indirect)
 *   0x140bd1c3e (indirect)
 *   0x140bd1c57 _wcsicmp (import)
 *   0x140bd1c85 sub_1402dc290
 *   0x140bd1c94 sub_140334c90
 *   0x140bd1ca9 sub_140324820
 *   0x140bd1cde sub_140324c10
 *   0x140bd1d16 sub_140324c10
 *   0x140bd1d36 memcpy (import)
 *   0x140bd1d4d sub_140324820
 *   0x140bd1d68 sub_140324820
 *   0x140bd1d7b sub_140324820
 *   0x140bd1d91 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7159c g_141d7159c arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd1b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd1b90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1b90_2) == 16, "");

struct s_140bd1b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1b90_1) == 48, "");

struct s_1402dc290_1; /* likely: accessed elsewhere (types.h) */

struct s_140bd1b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1b90_32) == 12, "");

// 0x140bd1b90 sub_140bd1b90 (549 bytes)
// likely: that there is no result (heuristic)
void sub_140bd1b90(void *a1, struct s_140bd1b90_1 *a2, struct s_140bd1b90_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v10, v11, v12, v14, v16, v17, v18, v19;
    struct s_140bd1b90_32 *v7;
    int32_t v9, v15;
    uint32_t v13;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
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
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, &g_141d7159c) /* likely */ != 0) {
        v7 = (struct s_140bd1b90_32 *)sub_140334c90(a1 + 272, sub_1402dc290(&local_48, &local_38));
        local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_38 = 0;
        }
        local_68 = 0;
        if (v7 == NULL) {
            v9 = *(uint32_u *)local_50;
            local_60 = v9;
            local_5c = v9;
            if (v9 < 1) {
                v10 = 0;
                v11 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_68 = v10;
                v11 = v10;
            }
            if (v9 == 0) {
                v12 = v9;
                v13 = v9;
            } else {
                v12 = v9;
                v14 = local_58;
                v13 = v9;
                memcpy(v10, v14, v12 << 1) /* likely */;
            }
        } else {
            v15 = v7->f0x8_32;
            local_60 = v15;
            local_5c = v15;
            if (v15 < 1) {
                v10 = 0;
                v11 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_68 = v10;
                v11 = v10;
            }
            if (v15 == 0) {
                v12 = v15;
                v13 = v15;
            } else {
                v12 = v15;
                v16 = v7->f0x0_64;
                v13 = v15;
                memcpy(v10, v16, v12 << 1) /* likely */;
            }
        }
    } else {
        local_68 = 0;
        local_60 = 0;
        local_5c = 0;
        v10 = 0;
        v12 = 0;
        v13 = 0;
        v11 = 0;
    }
    if ((void *)a3 != &local_68) {
        v17 = a3->f0x0_64;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        a3->f0x0_64 = v10;
        a3->f0x8_32 = v12;
        a3->f0xc_32 = v13;
        v11 = 0;
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v18 = local_58;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
