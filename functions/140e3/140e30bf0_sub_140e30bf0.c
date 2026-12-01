/* sub_140e30bf0 @ 0x140e30bf0
 * 295 bytes, 10 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e30c1b sub_1403002c0
 *   0x140e30c34 sub_140306300
 *   0x140e30c43 sub_1404a7e50
 *   0x140e30c5b sub_1404c15c0
 *   0x140e30c68 sub_1404bec80
 *   0x140e30c78 sub_140414bb0
 *   0x140e30c86 sub_1417096b8
 *   0x140e30c90 sub_140414bb0
 *   0x140e30c9e sub_1417096b8
 *   0x140e30cb1 sub_140324820
 *   0x140e30ccb sub_140324820
 *   0x140e30cf9 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62ab8 g_141b62ab8 stored
 * interface:
 *   signature: void sub_140e30bf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e30bf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30bf0_2) == 16, "");

struct s_140e30bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c15c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30bf0_1) == 88, "");

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e30bf0 sub_140e30bf0 (295 bytes)
// likely: that there is no result (heuristic)
void sub_140e30bf0(uint64_t a1, struct s_140e30bf0_1 *a2, struct s_140e30bf0_2 *a3)
{
    struct s_1404c15c0_1 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_78;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    sub_1403002c0(local_c0);
    local_c8 = (uint64_t)&g_141b62ab8;
    sub_140306300(local_c0, 8192);
    v1 = (struct s_1404c15c0_1 *)a2->f0x50_64;
    sub_1404a7e50(&local_a8, 0);
    local_a8 = (uint64_t)&local_c8;
    sub_1404c15c0(&local_a8, v1, a2) /* likely */;
    sub_1404bec80(&local_a8, &local_d8);
    shadow_1 = 1;
    sub_140324820(local_40) /* likely */;
    sub_14038f780();
    sub_140324820(local_78) /* likely */;
    sub_14038f780();
    local_98 = 0;
    v2 = local_a0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_a0 = 0;
    }
    if ((void *)a3 == &local_d8) {
        v3 = local_d8;
    } else {
        v4 = a3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3->f0x0_64 = local_d8;
        local_d8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_d0;
        a3->f0xc_32 = *(uint32_u *)&local_d0[4];
        v3 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
