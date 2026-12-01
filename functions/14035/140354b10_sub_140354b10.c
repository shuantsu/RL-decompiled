/* sub_140354b10 @ 0x140354b10
 * 339 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b99b0, unwind sub_1419b99e0
 * calls:
 *   0x140354b4f (indirect)
 *   0x140354b7a (indirect)
 *   0x140354b8e sub_1403ad960
 *   0x140354bc3 sub_140324c10
 *   0x140354c02 sub_140324820
 *   0x140354c36 sub_140324820
 *   0x140354c50 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140354b10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140354b10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354b10_2) == 16, "");

struct s_140354b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354b10_1) == 48, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad960_1; /* likely: accessed elsewhere (types.h) */

struct s_140354b10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354b10_32) == 10, "");

// 0x140354b10 sub_140354b10 (339 bytes)
// likely: the result (heuristic)
uint64_t sub_140354b10(uint64_t a1, struct s_140354b10_1 *a2, struct s_140354b10_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v8, v10, v11, v14;
    struct s_1403ad810_0 *v5;
    struct s_140354b10_32 *v6;
    uint32_t v7, v12, v13;
    struct s_1403ad960_1 *v9;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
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
    v5 = (struct s_1403ad810_0 *)shadow_2;
    if (v5 == NULL) {
        local_38 = 0;
        local_30 = 5;
        local_2c = 5;
        v6 = (struct s_140354b10_32 *)sub_140324c10(0, 10, 8) /* likely */;
        local_38 = (uint64_t)v6;
        v6->f0x0_64 = 0x65006e006f004e;
        v6->f0x8_16 = 0;
        v7 = 2;
        v8 = (uint64_t)&local_38;
        v9 = NULL;
    } else {
        v9 = (struct s_1403ad960_1 *)sub_1403ad960(v5, &local_28, 0);
        v7 = 5;
        v8 = (uint64_t)&local_28;
        v6 = (struct s_140354b10_32 *)local_38;
    }
    shadow_1 = v7;
    if ((uint64_t)a3 != v8) {
        v10 = a3->f0x0_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        a3->f0x0_64 = *(uint64_u *)v8;
        *(uint64_u *)v8 = 0;
        v11 = v8 + 8;
        a3->f0x8_32 = *(uint32_u *)v11;
        v12 = *(uint32_u *)(v8 + 12);
        a3->f0xc_32 = v12;
        *(uint64_u *)v11 = 0;
        v6 = (struct s_140354b10_32 *)local_38;
        v9 = (struct s_1403ad960_1 *)(uint64_t)v12;
    }
    if (((uint8_t)v7 & 2) != 0) {
        v13 = v7 & 0xfffffffd;
        shadow_1 = v13;
        if (v6 == NULL) {
            v7 = v13;
        } else {
            v9 = (struct s_1403ad960_1 *)sub_140324820(v6) /* likely */;
            v7 = v13;
        }
    }
    if (((uint8_t)v7 & 1) != 0) {
        local_20 = 0;
        v14 = local_28;
        if (v14 != 0) {
            v9 = (struct s_1403ad960_1 *)sub_140324820(v14) /* likely */;
        }
    }
    return (uint64_t)v9;
}
