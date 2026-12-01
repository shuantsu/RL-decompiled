/* sub_14052fbd0 @ 0x14052fbd0
 * 378 bytes, 5 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052fc53 (indirect)
 *   0x14052fcf3 (indirect)
 *   0x14052fd0e sub_140412ca0
 *   0x14052fd3d sub_1405d5570
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14052fbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052fbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_32) == 40, "");

struct s_14052fbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_33) == 48, "");

struct s_14052fbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_34) == 48, "");

struct s_14052fbd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_35) == 48, "");

struct s_14052fbd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_36) == 48, "");

struct s_14052fbd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_37) == 48, "");

struct s_14052fbd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_38) == 48, "");

struct s_14052fbd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_39) == 40, "");

struct s_14052fbd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_40) == 48, "");

struct s_14052fbd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_41) == 48, "");

struct s_14052fbd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fbd0_42) == 48, "");

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

// 0x14052fbd0 sub_14052fbd0 (378 bytes)
// likely: that there is no result (heuristic)
void sub_14052fbd0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    local_48 = *(uint64_u *)(shadow_1 + 32);
    local_58 = *(uint8_t *)*(uint64_u *)(shadow_1 + 40);
    *(uint64_u *)(shadow_1 + 40) = *(uint64_u *)(shadow_1 + 40) + 1;
    local_54 = local_58;
    local_40 = *(uint64_u *)(g_1423de7b0 + ((int64_t)(int32_t)local_54 << 3));
    ((fn_t)local_40)(local_48, shadow_1, local_28) /* likely */;
    *(uint64_u *)(shadow_1 + 40) = *(uint64_u *)(shadow_1 + 40) + 1;
    if (*(uint8_t *)*(uint64_u *)(shadow_1 + 40) == 65) {
        local_38 = *(uint64_u *)(shadow_1 + 32);
        local_50 = *(uint8_t *)*(uint64_u *)(shadow_1 + 40);
        *(uint64_u *)(shadow_1 + 40) = *(uint64_u *)(shadow_1 + 40) + 1;
        local_4c = local_50;
        local_30 = *(uint64_u *)(g_1423de7b0 + ((int64_t)(int32_t)local_4c << 3));
        ((fn_t)local_30)(local_38, shadow_1, 0) /* likely */;
    }
    if ((uint32_t)sub_140412ca0(local_28, shadow_0 + 572) == 0) {
        return;
    }
    v1 = 12;
    v2 = (uint64_t)local_28;
    v3 = (void *)(shadow_0 + 572);
    while (v1 != 0) {
        *(uint8_t *)v3 = *(uint8_t *)v2;
        v1 = v1 - 1;
        v2 = v2 + 1;
        v3 = v3 + 1;
    }
    sub_1405d5570(shadow_0);
    return;
}
