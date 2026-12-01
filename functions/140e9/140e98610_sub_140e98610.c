/* sub_140e98610 @ 0x140e98610
 * 333 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e98665 (indirect)
 *   0x140e98690 (indirect)
 *   0x140e986a8 sub_140ef4200
 *   0x140e986b6 sub_140ec59a0
 *   0x140e986d7 sub_140324820
 *   0x140e986e9 sub_1402d3ad0
 *   0x140e98700 sub_140324820
 *   0x140e98734 sub_140324820
 *   0x140e98745 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e98610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e98610_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e98610_2) == 16, "");

struct s_140e98610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e98610_1) == 48, "");

struct s_140ec59a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e98610 sub_140e98610 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140e98610(void *a1, struct s_140e98610_1 *a2, struct s_140e98610_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6, v7;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint8_t local_78[64];
    uint64_t local_38;
    uint32_t local_30;

    local_88 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_90 = local_98;
    sub_140ec59a0(sub_140ef4200(a1 + 112, local_78, &local_90), &local_a8);
    local_88 = 1;
    local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_38 = 0;
    }
    sub_1402d3ad0(local_78);
    if ((void *)a3 == &local_a8) {
        v6 = local_a8;
    } else {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_a8;
        local_a8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_a0;
        a3->f0xc_32 = *(uint32_u *)&local_a0[4];
        v6 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
