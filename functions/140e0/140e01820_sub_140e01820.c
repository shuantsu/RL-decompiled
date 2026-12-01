/* sub_140e01820 @ 0x140e01820
 * 446 bytes, 19 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7840
 * calls:
 *   0x140e0186c (indirect)
 *   0x140e0189a sub_140e0e020
 *   0x140e018ba sub_1404a7e50
 *   0x140e018d2 sub_1404c15c0
 *   0x140e018e0 sub_1404bec80
 *   0x140e018f0 sub_140414bb0
 *   0x140e018fe sub_1417096b8
 *   0x140e01908 sub_140414bb0
 *   0x140e01916 sub_1417096b8
 *   0x140e01929 sub_140324820
 *   0x140e01944 sub_140324820
 *   0x140e01978 sub_140324820
 *   0x140e019a7 sub_1403933c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5e910 g_141e5e910 stored
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e01820(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e01820_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_2) == 16, "");

struct s_140e01820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e01820_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_1) == 48, "");

struct s_140e01820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e01820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_32) == 88, "");

struct s_140e01820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_33) == 492, "");

struct s_140e01820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_34) == 68, "");

struct s_140e01820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_35) == 48, "");

struct s_140e01820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01820_36) == 56, "");

// 0x140e01820 sub_140e01820 (446 bytes)
// likely: that there is no result (heuristic)
void sub_140e01820(uint64_t a1, struct s_140e01820_1 *a2, struct s_140e01820_2 *a3)
{
    void *v1, *v2;
    struct s_140e01820_32 *v3;
    uint64_t v4, v5, v6, v7, v9;
    struct s_140e01820_34 *v8;
    struct s_140e01820_35 *v10;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_78;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_140e01820_32 *)a2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x80000) == 0) {
        return;
    }
    sub_140e0e020(&local_e8, a2, v3);
    local_b8 = (uint64_t)&g_141e5e910;
    local_b0 = (uint64_t)v3;
    v4 = local_e8;
    sub_1404a7e50(&local_a8, 0);
    local_a8 = (uint64_t)&local_b8;
    sub_1404c15c0(&local_a8, v3, v4) /* likely */;
    sub_1404bec80(&local_a8, &local_f8);
    shadow_1 = 1;
    sub_140324820(local_40) /* likely */;
    sub_14038f780();
    sub_140324820(local_78) /* likely */;
    sub_14038f780();
    local_98 = 0;
    v5 = local_a0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_a0 = 0;
    }
    if ((void *)a3 == &local_f8) {
        v6 = local_f8;
    } else {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_f8;
        local_f8 = 0;
        a3->f0x8_32 = *(uint32_u *)local_f0;
        a3->f0xc_32 = *(uint32_u *)&local_f0[4];
        v6 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v8 = (struct s_140e01820_34 *)local_e0;
    if (v8 == NULL) {
        return;
    }
    if (local_c8 == 0) {
        local_c8 = 1;
        v8->f0x40_32 = v8->f0x40_32 - 1;
        v9 = local_d0;
        v10 = (struct s_140e01820_35 *)local_e0;
        if (v9 != v10->f0x28_64) {
            sub_1403933c0(v10, v9);
            v10 = (struct s_140e01820_35 *)local_e0;
        }
        v10->f0x10_64 = local_d8;
        *(uint64_u *)(local_e0 + 48) = local_c0;
    }
    return;
}
