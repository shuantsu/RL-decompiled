/* sub_140debf00 @ 0x140debf00
 * 370 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6720
 * calls:
 *   0x140debf44 (indirect)
 *   0x140debf6f (indirect)
 *   0x140debf79 sub_1403002c0
 *   0x140debf97 sub_14030def0
 *   0x140debfa2 sub_1404a7e50
 *   0x140debfbb sub_1404c15c0
 *   0x140debfc8 sub_1404bec80
 *   0x140debfd8 sub_140414bb0
 *   0x140debfe6 sub_1417096b8
 *   0x140debff0 sub_140414bb0
 *   0x140debffe sub_1417096b8
 *   0x140dec011 sub_140324820
 *   0x140dec02b sub_140324820
 *   0x140dec059 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62ab8 g_141b62ab8 stored
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140debf00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140debf00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debf00_2) == 16, "");

struct s_140debf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debf00_1) == 48, "");

struct s_140debf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c15c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debf00_32) == 88, "");

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140debf00 sub_140debf00 (370 bytes)
// likely: that there is no result (heuristic)
void sub_140debf00(uint64_t a1, struct s_140debf00_1 *a2, struct s_140debf00_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7, v8;
    struct s_140debf00_32 *v5;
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
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140debf00_32 *)shadow_2;
    sub_1403002c0(local_c0);
    local_c8 = (uint64_t)&g_141b62ab8;
    sub_14030def0(local_c0, 0x4000000000000);
    sub_1404a7e50(&local_a8, 0);
    local_a8 = (uint64_t)&local_c8;
    sub_1404c15c0(&local_a8, v5->f0x50_64, v5) /* likely */;
    sub_1404bec80(&local_a8, &local_d8);
    shadow_1 = 1;
    sub_140324820(local_40) /* likely */;
    sub_14038f780();
    sub_140324820(local_78) /* likely */;
    sub_14038f780();
    local_98 = 0;
    v6 = local_a0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_a0 = 0;
    }
    if ((void *)a3 == &local_d8) {
        v7 = local_d8;
    } else {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = local_d8;
        local_d8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_d0;
        a3->f0xc_32 = *(uint32_u *)&local_d0[4];
        v7 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
