/* sub_140e051a0 @ 0x140e051a0
 * 331 bytes, 11 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e05202 (indirect)
 *   0x140e0522d (indirect)
 *   0x140e0526f sub_1402d3fe0
 *   0x140e052b1 sub_140324820
 *   0x140e052c6 sub_140324820
 *   0x140e052d3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e051a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e051a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e051a0_1) == 48, "");

// 0x140e051a0 sub_140e051a0 (331 bytes)
// likely: that there is no result (heuristic)
void sub_140e051a0(uint64_t a1, struct s_140e051a0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8;
    uint32_t v5, v6;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint8_t local_38[8];

    *(uint128_u *)local_78 = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_80 = (uint64_t)&local_c8;
    local_98 = 0;
    *(uint128_u *)local_90 = 0;
    local_c8 = *(uint64_u *)local_78;
    *(uint128_u *)local_c0 = *(uint128_u *)&local_78[8];
    local_b0 = *(uint128_u *)&local_78[24];
    local_a0 = *(uint64_u *)&local_78[40];
    sub_1402d3fe0(&local_98, local_48);
    *(uint8_t *)&local_90[8] = *(uint8_t *)local_38;
    *(uint8_t *)&local_90[9] = *(uint8_t *)&local_38[1];
    if (*(uint64_u *)local_c0 != 0) {
        v5 = 1;
    } else {
        v6 = *(uint32_u *)local_90;
        if ((v6 == 0 ? 0 : v6 - 1) != 0) {
            v5 = 1;
        } else if (local_c8 == 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    }
    *(uint64_u *)local_90 = 0;
    v7 = local_98;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    *(uint32_u *)a3 = v5;
    *(uint64_u *)&local_48[8] = 0;
    v8 = *(uint64_u *)local_48;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
