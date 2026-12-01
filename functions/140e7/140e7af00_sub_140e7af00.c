/* sub_140e7af00 @ 0x140e7af00
 * 445 bytes, 13 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7af5e (indirect)
 *   0x140e7af98 (indirect)
 *   0x140e7afc3 (indirect)
 *   0x140e7b004 sub_1402d3fe0
 *   0x140e7b028 sub_140f05cd0
 *   0x140e7b03d sub_140324820
 *   0x140e7b069 sub_140324820
 *   0x140e7b07c sub_140324820
 *   0x140e7b094 sub_140324820
 *   0x140e7b0a1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7af00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7af00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7af00_2) == 16, "");

struct s_140e7af00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7af00_1) == 48, "");

struct s_140e7af00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7af00_32) == 16, "");

// 0x140e7af00 sub_140e7af00 (445 bytes)
// likely: that there is no result (heuristic)
void sub_140e7af00(uint64_t a1, struct s_140e7af00_1 *a2, struct s_140e7af00_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v9, v10, v11;
    struct s_140e7af00_32 *v7;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint8_t local_90[8];
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_f8 = 0;
    local_f0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_e8 = (uint64_t)&local_d0;
    local_a0 = 0;
    *(uint64_u *)local_90 = 0;
    local_d0 = *(uint64_u *)local_88;
    local_c8 = *(uint128_u *)&local_88[8];
    local_b8 = *(uint128_u *)&local_88[24];
    local_a8 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_a0, local_58);
    *(uint8_t *)local_90 = *(uint8_t *)local_48;
    *(uint8_t *)&local_90[1] = *(uint8_t *)&local_48[1];
    v7 = (struct s_140e7af00_32 *)sub_140f05cd0(a1, &local_e0, &local_f8, &local_d0);
    if ((void *)a3 != v7) {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = v7->f0x0_64;
        v7->f0x0_64 = 0;
        a3->f0x8_32 = v7->f0x8_32;
        a3->f0xc_32 = v7->f0xc_32;
        v7->f0x8_64 = 0;
    }
    local_d8 = 0;
    v9 = local_e0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)&local_58[8] = 0;
    v10 = *(uint64_u *)local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    local_f0 = 0;
    v11 = local_f8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
