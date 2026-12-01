/* sub_1408a5b60 @ 0x1408a5b60
 * 357 bytes, 6 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a5ba5 (indirect)
 *   0x1408a5bc6 (indirect)
 *   0x1408a5be7 (indirect)
 *   0x1408a5c12 (indirect)
 *   0x1408a5c9e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1408a5b60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a5b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5b60_1) == 48, "");

struct s_1408a5b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5b60_32) == 153, "");

// 0x1408a5b60 sub_1408a5b60 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_1408a5b60(uint64_t a1, struct s_1408a5b60_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v11;
    struct s_1408a5b60_32 *v10;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = (struct s_1408a5b60_32 *)shadow_1;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    if (v10 == NULL || (v10->f0x98_8 & 1) == 0) {
        v11 = 1;
    } else {
        v11 = VCALL(v10, 105)(v10, &local_78, local_88, local_98, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)v11 == 0;
    return v11;
}
