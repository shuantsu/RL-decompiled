/* sub_140e9a020 @ 0x140e9a020
 * 460 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9a070 (indirect)
 *   0x140e9a09b (indirect)
 *   0x140e9a0c7 (indirect)
 *   0x140e9a0f2 (indirect)
 *   0x140e9a113 sub_140f058d0
 *   0x140e9a142 sub_140324820
 *   0x140e9a15b sub_140324820
 *   0x140e9a177 sub_140324820
 *   0x140e9a19e sub_140ea2770
 *   0x140e9a1b3 sub_140324820
 *   0x140e9a1cc sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9a020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9a020_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a020_2) == 16, "");

struct s_140e9a020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a020_1) == 48, "");

struct s_140e9a020_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e9a020_32) == 16, "");

// 0x140e9a020 sub_140e9a020 (460 bytes)
// likely: that there is no result (heuristic)
void sub_140e9a020(uint64_t a1, struct s_140e9a020_1 *a2, struct s_140e9a020_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v14, *v16;
    uint64_t v2, v4, v6, v11, v12, v13, v15, v17, v18, v19, v20;
    struct s_140e9a020_32 *v9;
    int32_t v10;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_140e9a020_32 *)sub_140f058d0(a1, local_28, &local_38, &local_48, shadow_1);
    if ((void *)a3 != v9) {
        v10 = a3->f0x8_32;
        if (v10 >= 1) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = v11 + a3->f0x0_64;
                *(uint64_u *)(v13 + 40) = 0;
                v14 = (void *)(v13 + 32);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                *(uint64_u *)(v13 + 16) = 0;
                v16 = (void *)(v13 + 8);
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    *(uint64_u *)v16 = 0;
                }
                v11 = v11 + 56;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v18 = a3->f0x0_64;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        a3->f0x0_64 = v9->f0x0_64;
        v9->f0x0_64 = 0;
        a3->f0x8_32 = v9->f0x8_32;
        a3->f0xc_32 = v9->f0xc_32;
        v9->f0x8_64 = 0;
    }
    sub_140ea2770(local_28);
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v20 = local_38;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
