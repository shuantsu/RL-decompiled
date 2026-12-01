/* sub_140e7feb0 @ 0x140e7feb0
 * 347 bytes, 10 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7fee5 (indirect)
 *   0x140e7ff12 (indirect)
 *   0x140e7ff46 (indirect)
 *   0x140e7ff71 (indirect)
 *   0x140e7ffe3 sub_14098cc90
 *   0x140e7fff8 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7feb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7feb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7feb0_1) == 48, "");

struct s_140e7feb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098cc90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7feb0_0) == 528, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140e7feb0 sub_140e7feb0 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140e7feb0(struct s_140e7feb0_0 *a1, struct s_140e7feb0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10;
    struct s_14098cc90_0 *v9;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    local_20 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (0.0001f > as_f32((uint32_t)((uint128_t)*(uint32_u *)local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_48[4] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)local_40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b7;
        }
    }
    v9 = (struct s_14098cc90_0 *)a1->f0x208_64;
    if (v9 != NULL) {
        shadow_3 = 0;
        local_38 = *(uint64_u *)local_48;
        local_30 = local_40;
        sub_14098cc90(v9, &local_38, 0, shadow_1);
    }
L_b7:
    local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
