/* sub_140de6550 @ 0x140de6550
 * 488 bytes, 12 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de65c9 (indirect)
 *   0x140de6622 (indirect)
 *   0x140de663e (indirect)
 *   0x140de667f (indirect)
 *   0x140de6688 sub_140e33400
 *   0x140de66bd sub_1402d3fe0
 *   0x140de66ec sub_140324820
 *   0x140de670b sub_140324820
 *   0x140de671c __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140de6550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de6550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6550_1) == 48, "");

struct s_140de6550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6550_32) == 66, "");

// 0x140de6550 sub_140de6550 (488 bytes)
// likely: the result (heuristic)
uint64_t sub_140de6550(void *a1, struct s_140de6550_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v10;
    uint64_t v2, v3, v5, v7, v8, v12, v13, v14;
    struct s_140de6550_32 *v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_d8 = 0;
    local_c8 = 0;
    local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_d8;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = (struct s_140de6550_32 *)sub_140e33400(a1 + 112, v3 != 0 ? v3 : (uint64_t)&local_88);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        *(uint64_u *)v8 = v11->f0x0_64;
        *(uint128_u *)(v8 + 8) = *(uint128_u *)((void *)v11 + 8);
        *(uint128_u *)(v8 + 24) = *(uint128_u *)((void *)v11 + 24);
        *(uint64_u *)(v8 + 40) = v11->f0x28_64;
        sub_1402d3fe0(v8 + 48, (void *)v11 + 48);
        *(uint8_t *)(v8 + 64) = v11->f0x40_8;
        *(uint8_t *)(v8 + 65) = v11->f0x41_8;
        v12 = 1;
    }
    *(uint32_u *)a3 = v12;
    *(uint64_u *)&local_a8[8] = 0;
    v13 = *(uint64_u *)local_a8;
    if (v13 != 0) {
        v12 = sub_140324820(v13) /* likely */;
        *(uint64_u *)local_a8 = 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v14 = *(uint64_u *)local_58;
    if (v14 != 0) {
        v12 = sub_140324820(v14) /* likely */;
    }
    return v12;
}
