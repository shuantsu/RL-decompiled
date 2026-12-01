/* sub_140e73240 @ 0x140e73240
 * 500 bytes, 24 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e73294 (indirect)
 *   0x140e732cd (indirect)
 *   0x140e732ff (indirect)
 *   0x140e7333d (indirect)
 *   0x140e733fc sub_140324820
 *   0x140e73415 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e73240(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e73240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73240_1) == 48, "");

struct s_140e73240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73240_32) == 132, "");

struct s_140e73240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73240_33) == 88, "");

struct s_140e73240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73240_34) == 88, "");

// 0x140e73240 sub_140e73240 (500 bytes)
// likely: the result (heuristic)
uint64_t sub_140e73240(uint64_t a1, struct s_140e73240_1 *a2, void *a3)
{
    void *v1, *v5, *v7, *v11, *v12, *v18, *v19, *v22;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v16, v20, v21, v23, v24, v25;
    uint32_t v13;
    int32_t v14, v15;
    struct s_140e73240_32 *v17;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_28;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)&local_38;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = shadow_1;
    v14 = 0;
    v15 = 0;
    for (;;) {
        if (v14 < 0 || v14 >= *(int32_u *)(v4 + 8)) {
            v16 = 0;
            break;
        }
        v17 = *(ptr_u *)(*(uint64_u *)v4 + ((int64_t)v14 << 3));
        if (v17->f0x60_32 != v13) goto continue_b16;
        v18 = (void *)v17->f0x78_64;
        v19 = v18 + ((int64_t)(int32_t)v17->f0x80_32 << 3);
        if (v18 == v19) {
            v15 = v15 + 1;
        } else {
            v20 = *(uint64_u *)v10;
            v21 = v20 + ((int64_t)*(int32_u *)(v10 + 8) << 3);
            if (v20 < v21) {
                v22 = (void *)v20;
                v23 = *(uint64_u *)(*(uint64_u *)v18 + 80);
                for (;;) {
                    if (*(uint64_u *)v22 == v23) {
                        if ((uint32_t)(((uint64_t)v22 - v20) >> 3) == -1) break;
                        v18 = v18 + 8;
                        if (v18 == v19) {
                            v15 = v15 + 1;
                            break;
                        }
                        v22 = (void *)v20;
                        v23 = *(uint64_u *)(*(uint64_u *)v18 + 80);
                    } else {
                        v22 = v22 + 8;
                        if ((uint64_t)v22 >= v21) break;
                    }
                }
            }
        }
        if (v15 > 1) {
            v16 = 1;
            break;
        }
    continue_b16:
        v14 = v14 + 1;
    }
    *(uint32_u *)a3 = v16;
    local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        v16 = sub_140324820(v24) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v25 = local_28;
    if (v25 != 0) {
        v16 = sub_140324820(v25) /* likely */;
    }
    return v16;
}
