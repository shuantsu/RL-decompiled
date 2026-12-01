/* sub_140d0e0d0 @ 0x140d0e0d0
 * 519 bytes, 9 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0e126 (indirect)
 *   0x140d0e15b (indirect)
 *   0x140d0e19c (indirect)
 *   0x140d0e1e8 sub_1402d3fe0
 *   0x140d0e21a (indirect)
 *   0x140d0e25d sub_1402d3fe0
 *   0x140d0e282 sub_140d42660
 *   0x140d0e296 sub_140324820
 *   0x140d0e2ae sub_140324820
 *   0x140d0e2bb __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0e0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d42660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d0e0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e0d0_1) == 48, "");

struct s_140d42660_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0e0d0 sub_140d0e0d0 (519 bytes)
// likely: that there is no result (heuristic)
void sub_140d0e0d0(struct s_140d42660_0 *a1, struct s_140d0e0d0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v10;
    uint8_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_108 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    local_100 = 0;
    local_f8 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)local_88 = 0;
        *(uint128_u *)&local_88[8] = *(uint128_u *)&local_e8[8];
        *(uint128_u *)&local_88[24] = *(uint128_u *)&local_e8[24];
        *(uint64_u *)&local_88[40] = 0;
        sub_1402d3fe0(local_58, &local_b8);
        *(uint16_u *)local_48 = 0;
    }
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_98 = (uint64_t)local_e8;
    local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)local_e8 = *(uint64_u *)local_88;
    *(uint128_u *)&local_e8[8] = *(uint128_u *)&local_88[8];
    *(uint128_u *)&local_e8[24] = *(uint128_u *)&local_88[24];
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_b8, local_58);
    *(uint8_t *)local_a8 = *(uint8_t *)local_48;
    *(uint8_t *)&local_a8[1] = *(uint8_t *)&local_48[1];
    *(uint32_u *)a3 = (uint32_t)sub_140d42660(a1, local_108, &local_100, local_e8);
    *(uint64_u *)&local_58[8] = 0;
    v9 = *(uint64_u *)local_58;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    local_f8 = 0;
    v10 = local_100;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
