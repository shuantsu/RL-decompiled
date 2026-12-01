/* sub_140e89b70 @ 0x140e89b70
 * 329 bytes, 11 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e89bc3 (indirect)
 *   0x140e89beb sub_140e9cb70
 *   0x140e89bf5 sub_1405d03b0
 *   0x140e89c22 (indirect)
 *   0x140e89c44 sub_140e9cb70
 *   0x140e89c55 sub_140f0a6f0
 *   0x140e89c6a sub_140324820
 *   0x140e89c95 sub_140324820
 *   0x140e89c9f sub_1405d03b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e89b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0a6f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e89b70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e89b70_2) == 16, "");

struct s_140e89b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e89b70_1) == 48, "");

struct s_140f0a6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e89b70_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e89b70_32) == 16, "");

// 0x140e89b70 sub_140e89b70 (329 bytes)
// likely: that there is no result (heuristic)
void sub_140e89b70(struct s_140f0a6f0_0 *a1, struct s_140e89b70_1 *a2, struct s_140e89b70_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7;
    struct s_140e89b70_32 *v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint128_u *)local_30 = 0;
    local_20 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_30) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        *(uint128_u *)local_48 = 0;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140e9cb70(&local_30[8], &local_48[8]);
        sub_1405d03b0(&local_48[8]);
    }
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint64_u *)local_48 = *(uint64_u *)local_30;
    shadow_1 = (uint64_t)&local_48[8];
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    sub_140e9cb70(&local_48[8], &local_30[8]);
    v5 = (struct s_140e89b70_32 *)sub_140f0a6f0(a1, &local_58, local_48);
    if ((void *)a3 != v5) {
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a3->f0x0_64 = v5->f0x0_64;
        v5->f0x0_64 = 0;
        a3->f0x8_32 = v5->f0x8_32;
        a3->f0xc_32 = v5->f0xc_32;
        v5->f0x8_64 = 0;
    }
    local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    sub_1405d03b0(&local_30[8]);
    return;
}
