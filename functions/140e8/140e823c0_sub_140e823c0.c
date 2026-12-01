/* sub_140e823c0 @ 0x140e823c0
 * 348 bytes, 5 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e82413 (indirect)
 *   0x140e8243e (indirect)
 *   0x140e824ab sub_1402d3fe0
 *   0x140e824dc sub_140ebb300
 *   0x140e824f5 sub_140324820
 *   0x140e82506 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e823c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e823c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e823c0_1) == 48, "");

struct s_140e823c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e823c0_32) == 194, "");

// 0x140e823c0 sub_140e823c0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140e823c0(void *a1, struct s_140e823c0_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6;
    struct s_140e823c0_32 *v5;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint64_t local_20;

    local_78 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e823c0_32 *)local_78;
    local_70 = (uint64_t)local_68;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = v5->f0x80_64;
    *(uint128_u *)&local_68[8] = *(uint128_u *)((void *)v5 + 136);
    *(uint128_u *)&local_68[24] = *(uint128_u *)((void *)v5 + 152);
    *(uint64_u *)&local_68[40] = v5->f0xa8_64;
    sub_1402d3fe0(local_38, (void *)v5 + 176);
    *(uint8_t *)local_28 = v5->f0xc0_8;
    *(uint8_t *)&local_28[1] = v5->f0xc1_8;
    local_20 = (uint64_t)v5;
    sub_140ebb300(a1 + 96, &local_70, local_68, 0);
    *(uint64_u *)&local_38[8] = 0;
    v6 = *(uint64_u *)local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
