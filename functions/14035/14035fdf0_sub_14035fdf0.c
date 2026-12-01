/* sub_14035fdf0 @ 0x14035fdf0
 * 413 bytes, 18 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9680
 * calls:
 *   0x14035fe36 (indirect)
 *   0x14035fe5d sub_140324c10
 *   0x14035fe79 memcpy (import)
 *   0x14035fea5 sub_1404a7e50
 *   0x14035feb6 sub_1404c0c20
 *   0x14035fec5 sub_1404bec80
 *   0x14035fedd sub_140414bb0
 *   0x14035feef sub_1417096b8
 *   0x14035fefa sub_140414bb0
 *   0x14035ff09 sub_1417096b8
 *   0x14035ff1e sub_140324820
 *   0x14035ff3a sub_140324820
 *   0x14035ff6e sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b606d0 g_141b606d0 addr|arg
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14035fdf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035fdf0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14035fdf0_2) == 16, "");

struct s_14035fdf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fdf0_1) == 48, "");

struct s_1404c0c20_1; /* likely: accessed elsewhere (types.h) */

// 0x14035fdf0 sub_14035fdf0 (413 bytes)
// likely: the result (heuristic)
uint64_t sub_14035fdf0(uint64_t a1, struct s_14035fdf0_1 *a2, struct s_14035fdf0_2 *a3)
{
    void *v1, *v6;
    uint8_t v2;
    uint64_t v3, v4, v8, v9, v10;
    int32_t v5;
    struct s_1404c0c20_1 *v7;
    uint32_t v11;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_68;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    v3 = ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a1, a2, 0) /* likely */;
    v4 = a3->f0x0_64;
    if (v4 != (uint64_t)&g_141b606d0) {
        a3->f0x8_64 = 0;
        if (v4 != 0) {
            v3 = sub_140324c10(v4, 0, 8) /* likely */;
            a3->f0x0_64 = v3;
        } else {
            v3 = 0;
        }
        v5 = a3->f0x8_32;
        if (v5 != 0) {
            v3 = memcpy(v3, &g_141b606d0, (int64_t)v5 << 1) /* likely */;
        }
    }
    v6 = *(ptr_u *)&g_1423b0dd0;
    if (v6 == NULL) {
        return v3;
    }
    v7 = *(ptr_u *)&g_1423b0da0;
    if (v7 == NULL) {
        return v3;
    }
    sub_1404a7e50(local_98, 0);
    sub_1404c0c20(local_98, v7, v6);
    sub_1404bec80(local_98, &local_a8);
    shadow_1 = 1;
    sub_140324820(local_30) /* likely */;
    sub_14038f780();
    sub_140324820(local_68) /* likely */;
    sub_14038f780();
    local_88 = 0;
    v8 = local_90;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_90 = 0;
    }
    if ((void *)a3 == &local_a8) {
        v9 = local_a8;
        v3 = (uint64_t)&local_a8;
    } else {
        v10 = a3->f0x0_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        a3->f0x0_64 = local_a8;
        local_a8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_a0;
        v11 = *(uint32_u *)&local_a0[4];
        a3->f0xc_32 = v11;
        v9 = 0;
        v3 = v11;
    }
    *(uint64_u *)local_a0 = 0;
    if (v9 != 0) {
        v3 = sub_140324820(v9) /* likely */;
    }
    return v3;
}
