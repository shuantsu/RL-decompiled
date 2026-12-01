/* sub_140df14a0 @ 0x140df14a0
 * 359 bytes, 9 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df14de (indirect)
 *   0x140df1509 (indirect)
 *   0x140df1535 (indirect)
 *   0x140df1560 (indirect)
 *   0x140df1587 sub_140e3bf50
 *   0x140df15c1 sub_140324820
 *   0x140df15f6 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df14a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3bf50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140df14a0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df14a0_2) == 40, "");

struct s_140df14a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df14a0_1) == 48, "");

struct s_140e3bf50_0; /* likely: accessed elsewhere (types.h) */

struct s_140df14a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df14a0_32) == 40, "");

// 0x140df14a0 sub_140df14a0 (359 bytes)
// likely: that there is no result (heuristic)
void sub_140df14a0(struct s_140e3bf50_0 *a1, struct s_140df14a0_1 *a2, struct s_140df14a0_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10, v11;
    struct s_140df14a0_32 *v9;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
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
    shadow_2 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_140df14a0_32 *)sub_140e3bf50(a1, local_58, shadow_3, shadow_1, shadow_2);
    a3->f0x0_8 = v9->f0x0_8;
    a3->f0x4_32 = a3->f0x4_32 ^ ((a3->f0x4_32 ^ v9->f0x4_32) & 1);
    a3->f0x8_32 = v9->f0x8_32;
    a3->f0xc_32 = v9->f0xc_32;
    if ((void *)&a3->f0x10_64 != &v9->f0x10_64) {
        v10 = a3->f0x10_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        a3->f0x10_64 = v9->f0x10_64;
        v9->f0x10_64 = 0;
        a3->f0x18_32 = v9->f0x18_32;
        a3->f0x1c_32 = v9->f0x1c_32;
        v9->f0x18_64 = 0;
    }
    a3->f0x20_64 = v9->f0x20_64;
    local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
