/* sub_140de9940 @ 0x140de9940
 * 396 bytes, 14 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de9979 (indirect)
 *   0x140de999d (indirect)
 *   0x140de99c8 (indirect)
 *   0x140de9a08 sub_1402d86e0
 *   0x140de9a5d sub_1403a9c70
 *   0x140de9a6e (indirect)
 *   0x140de9a7e (indirect)
 *   0x140de9a90 sub_1402d86e0
 *   0x140de9ab6 sub_1402ea0c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512bc8 g_142512bc8 read 8
 * interface:
 *   signature: void sub_140de9940(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de9940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9940_1) == 48, "");

struct s_140de9940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9940_32) == 128, "");

struct s_140de9940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140de9940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9940_33) == 104, "");

struct s_140de9940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9940_34) == 156, "");

struct s_140de9940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9940_35) == 28, "");

struct s_140de9940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9940_36) == 56, "");

// 0x140de9940 sub_140de9940 (396 bytes)
// likely: that there is no result (heuristic)
void sub_140de9940(uint64_t a1, struct s_140de9940_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v13;
    uint64_t v2, v4, v11, v12;
    struct s_140de9940_32 *v7;
    struct s_140de9940_34 *v8;
    int32_t v10;
    struct s_140de9940_36 *v14;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140de9940_32 *)shadow_1;
    v8 = *(ptr_u *)(shadow_3 + 96);
    v9 = (void *)v8 + 112;
    local_58 = (uint64_t)v9;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)v8 + 128;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (v8->f0x98_32 == 0) {
        v10 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v10 = local_3c;
    }
    local_30 = (uint64_t)v9;
    local_28 = (uint64_t)v9;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v10 < 0) break;
        if (v10 >= *(int32_u *)(local_48 + 24)) break;
        v11 = *(uint64_u *)local_58 + (int64_t)v10 * 40;
        if (v7->f0x78_64 == 0) {
            v12 = *(uint64_u *)(v7->f0x0_64 + 536);
            ((fn_t)v12)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_142512bc8, 0), 0, 0) /* likely */;
        }
        v13 = (void *)v7->f0x78_64;
        VCALL(v13, 90)(v13, v11, v11 + 16) /* likely */;
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v10 = local_3c;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v14 = (struct s_140de9940_36 *)local_28;
        sub_1402ea0c0(v14, v14->f0x8_32 - v14->f0x34_32, 1);
    }
    return;
}
