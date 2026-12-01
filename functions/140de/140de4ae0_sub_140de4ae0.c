/* sub_140de4ae0 @ 0x140de4ae0
 * 572 bytes, 21 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f76f0
 * calls:
 *   0x140de4b50 (indirect)
 *   0x140de4b7b (indirect)
 *   0x140de4ba6 (indirect)
 *   0x140de4beb sub_1402d3fe0
 *   0x140de4c12 sub_140b67400
 *   0x140de4c44 sub_140398300
 *   0x140de4c60 sub_140324820
 *   0x140de4c77 sub_140324820
 *   0x140de4c92 sub_140324820
 *   0x140de4cc6 sub_140324820
 *   0x140de4cdb sub_140324820
 *   0x140de4cf2 sub_140324820
 *   0x140de4cff __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e59c38 u"|%s|||%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de4ae0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4ae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4ae0_2) == 16, "");

struct s_140de4ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4ae0_1) == 48, "");

struct s_140de4ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4ae0_32) == 12, "");

// 0x140de4ae0 sub_140de4ae0 (572 bytes)
// likely: that there is no result (heuristic)
void sub_140de4ae0(uint64_t a1, struct s_140de4ae0_1 *a2, struct s_140de4ae0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v9, v10, v11, v12, v13, v14;
    struct s_140de4ae0_32 *v7;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint8_t local_38[8];

    local_e8 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_d0 = (uint64_t)&local_c8;
    local_98 = 0;
    *(uint128_u *)local_90 = 0;
    local_c8 = *(uint64_u *)local_78;
    local_c0 = *(uint128_u *)&local_78[8];
    local_b0 = *(uint128_u *)&local_78[24];
    local_a0 = *(uint64_u *)&local_78[40];
    sub_1402d3fe0(&local_98, local_48);
    *(uint8_t *)&local_90[8] = *(uint8_t *)local_38;
    *(uint8_t *)&local_90[9] = *(uint8_t *)&local_38[1];
    local_d0 = (uint64_t)&local_c8;
    v7 = (struct s_140de4ae0_32 *)sub_140b67400(&local_c8, &local_e0);
    if (v7->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v7->f0x0_64;
    }
    sub_140398300(&local_f8, u"|%s|||%s", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v8) /* likely */;
    local_e8 = 3;
    local_d8 = 0;
    v9 = local_e0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_e0 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v10 = local_98;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_98 = 0;
    }
    if ((void *)a3 == &local_f8) {
        v11 = local_f8;
    } else {
        v12 = a3->f0x0_64;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        a3->f0x0_64 = local_f8;
        local_f8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_f0;
        a3->f0xc_32 = *(uint32_u *)&local_f0[4];
        v11 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_100 = 0;
    v13 = local_108;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_108 = 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    v14 = *(uint64_u *)local_48;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
