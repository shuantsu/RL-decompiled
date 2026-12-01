/* sub_140e82240 @ 0x140e82240
 * 384 bytes, 7 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e822a7 (indirect)
 *   0x140e822d2 (indirect)
 *   0x140e8231b sub_1402d3fe0
 *   0x140e8233d sub_140efec50
 *   0x140e8236d sub_1402d3fe0
 *   0x140e8238d sub_140324820
 *   0x140e823a0 sub_140324820
 *   0x140e823ad __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e82240(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e82240_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82240_2) == 66, "");

struct s_140e82240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82240_1) == 48, "");

struct s_140e82240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82240_32) == 66, "");

// 0x140e82240 sub_140e82240 (384 bytes)
// likely: that there is no result (heuristic)
void sub_140e82240(uint64_t a1, struct s_140e82240_1 *a2, struct s_140e82240_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7;
    struct s_140e82240_32 *v5;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_f0;
    uint8_t local_e0[8];
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_128 = (uint64_t)&local_120;
    local_f0 = 0;
    *(uint64_u *)local_e0 = 0;
    local_120 = *(uint64_u *)local_88;
    local_118 = *(uint128_u *)&local_88[8];
    local_108 = *(uint128_u *)&local_88[24];
    local_f8 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_f0, local_58);
    *(uint8_t *)local_e0 = *(uint8_t *)local_48;
    *(uint8_t *)&local_e0[1] = *(uint8_t *)&local_48[1];
    v5 = (struct s_140e82240_32 *)sub_140efec50(a1, local_d8, &local_120);
    a3->f0x0_64 = v5->f0x0_64;
    *(uint128_u *)((void *)a3 + 8) = *(uint128_u *)((void *)v5 + 8);
    *(uint128_u *)((void *)a3 + 24) = *(uint128_u *)((void *)v5 + 24);
    a3->f0x28_64 = v5->f0x28_64;
    sub_1402d3fe0((void *)a3 + 48, (void *)v5 + 48);
    a3->f0x40_8 = v5->f0x40_8;
    a3->f0x41_8 = v5->f0x41_8;
    local_a0 = 0;
    v6 = local_a8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    *(uint64_u *)&local_58[8] = 0;
    v7 = *(uint64_u *)local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
