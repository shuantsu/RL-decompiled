/* sub_140d083e0 @ 0x140d083e0
 * 504 bytes, 18 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3660
 * calls:
 *   0x140d0842e (indirect)
 *   0x140d0845f (indirect)
 *   0x140d0847b (indirect)
 *   0x140d084bb (indirect)
 *   0x140d08527 sub_1402d3fe0
 *   0x140d08545 sub_140d324e0
 *   0x140d08597 sub_140324820
 *   0x140d085be sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d083e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d083e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d083e0_1) == 48, "");

struct s_140d324e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d083e0 sub_140d083e0 (504 bytes)
// likely: the result (heuristic)
uint64_t sub_140d083e0(uint64_t a1, struct s_140d083e0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v17, *v23;
    uint64_t v2, v4, v6, v7, v11, v14, v16, v20, v21, v22, v24, v25, v26;
    uint8_t v10;
    uint32_t v12;
    struct s_140d324e0_0 *v13;
    int32_t v15, v18, v19;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = a1;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_a8;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = shadow_1;
    v11 = v7 + 8;
    if (*(int32_u *)v11 < 1) {
        v12 = 0;
    } else {
        v13 = (struct s_140d324e0_0 *)shadow_0;
        v14 = 0;
        v15 = 0;
        v12 = 0;
        do {
            v16 = *(uint64_u *)v7 + v14;
            shadow_3 = (uint64_t)&local_98;
            *(uint128_u *)local_70 = 0;
            *(uint128_u *)local_60 = 0;
            local_98 = *(uint64_u *)v16;
            local_90 = *(uint128_u *)(v16 + 8);
            local_80 = *(uint128_u *)(v16 + 24);
            *(uint64_u *)local_70 = *(uint64_u *)(v16 + 40);
            sub_1402d3fe0(&local_70[8], v16 + 48);
            *(uint8_t *)&local_60[8] = *(uint8_t *)(v16 + 64);
            *(uint8_t *)&local_60[9] = *(uint8_t *)(v16 + 65);
            if ((uint32_t)sub_140d324e0(v13, v10, &local_98) != 0) {
                v17 = (void *)(v16 + 72);
                *(uint32_u *)v17 = *(uint32_u *)v17 | 1;
                v12 = 1;
            }
            v18 = v15 + 1;
            v14 = v14 + 80;
            v15 = v18;
        } while (v15 < *(int32_u *)v11);
        a3 = (void *)shadow_2;
    }
    *(uint32_u *)a3 = v12;
    v19 = *(uint32_u *)local_a0;
    if (v19 >= 1) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = v20 + local_a8;
            *(uint64_u *)(v22 + 56) = 0;
            v23 = (void *)(v22 + 48);
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                *(uint64_u *)v23 = 0;
            }
            v20 = v20 + 80;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    *(uint64_u *)local_a0 = 0;
    v25 = local_a8;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = sub_140324820(v25) /* likely */;
    }
    return v26;
}
