/* sub_140d56030 @ 0x140d56030
 * 489 bytes, 15 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d56079 (indirect)
 *   0x140d560aa (indirect)
 *   0x140d560c6 (indirect)
 *   0x140d56106 (indirect)
 *   0x140d56167 sub_1402d3fe0
 *   0x140d56185 sub_140d73d40
 *   0x140d561d3 sub_140324820
 *   0x140d561f8 sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d56030(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d56030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56030_1) == 48, "");

// 0x140d56030 sub_140d56030 (489 bytes)
// likely: that there is no result (heuristic)
void sub_140d56030(uint64_t a1, struct s_140d56030_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v16, *v22;
    uint64_t v2, v4, v6, v7, v11, v12, v14, v15, v19, v20, v21, v23, v24;
    uint8_t v10;
    int32_t v13, v17, v18;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_98;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = shadow_1;
    v11 = v7 + 8;
    if (*(int32_u *)v11 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(uint64_u *)v7 + v12;
            shadow_2 = (uint64_t)&local_88;
            *(uint128_u *)local_60 = 0;
            *(uint128_u *)local_50 = 0;
            local_88 = *(uint64_u *)v14;
            local_80 = *(uint128_u *)(v14 + 8);
            local_70 = *(uint128_u *)(v14 + 24);
            *(uint64_u *)local_60 = *(uint64_u *)(v14 + 40);
            sub_1402d3fe0(&local_60[8], v14 + 48);
            *(uint8_t *)&local_50[8] = *(uint8_t *)(v14 + 64);
            *(uint8_t *)&local_50[9] = *(uint8_t *)(v14 + 65);
            v15 = sub_140d73d40(a1, v10, &local_88);
            v16 = (void *)(v14 + 72);
            *(uint32_u *)v16 = *(uint32_u *)v16 ^ ((*(uint32_u *)v16 ^ (uint32_t)v15) & 1);
            v17 = v13 + 1;
            v12 = v12 + 80;
            v13 = v17;
        } while (v13 < *(int32_u *)v11);
    }
    *(uint32_u *)a3 = 1;
    v18 = *(uint32_u *)local_90;
    if (v18 >= 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = v19 + local_98;
            *(uint64_u *)(v21 + 56) = 0;
            v22 = (void *)(v21 + 48);
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v22 = 0;
            }
            v19 = v19 + 80;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v24 = local_98;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
