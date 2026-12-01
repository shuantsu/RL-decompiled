/* sub_140d0bf40 @ 0x140d0bf40
 * 684 bytes, 18 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0bf95 (indirect)
 *   0x140d0bfcf (indirect)
 *   0x140d0c004 (indirect)
 *   0x140d0c02f (indirect)
 *   0x140d0c072 sub_1402d3fe0
 *   0x140d0c0b1 sub_1402d7bd0
 *   0x140d0c0cc sub_140324c10
 *   0x140d0c120 sub_1402d3fe0
 *   0x140d0c144 sub_140d3fe90
 *   0x140d0c16c sub_140324820
 *   0x140d0c186 sub_140324820
 *   0x140d0c199 sub_140324820
 *   0x140d0c1b1 sub_140324820
 *   0x140d0c1c8 sub_140324820
 *   0x140d0c1d5 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0bf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3fe90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d0bf40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0bf40_1) == 48, "");

struct s_140d3fe90_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0bf40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0bf40_32) == 72, "");

// 0x140d0bf40 sub_140d0bf40 (684 bytes)
// likely: that there is no result (heuristic)
void sub_140d0bf40(struct s_140d3fe90_0 *a1, struct s_140d0bf40_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v12, *v15, *v16;
    uint64_t v2, v4, v6, v10, v13, v17, v18, v19, v20, v21;
    uint8_t v9;
    struct s_140d0bf40_32 *v11;
    int32_t v14;
    uint8_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    local_118 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    local_110 = 0;
    local_108 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_a8 = (uint64_t)&local_f0;
    local_c0 = 0;
    *(uint128_u *)local_b8 = 0;
    local_f0 = *(uint64_u *)local_98;
    local_e8 = *(uint128_u *)&local_98[8];
    local_d8 = *(uint128_u *)&local_98[24];
    local_c8 = *(uint64_u *)&local_98[40];
    sub_1402d3fe0(&local_c0, local_68);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)local_58;
    *(uint8_t *)&local_b8[9] = *(uint8_t *)&local_58[1];
    local_a8 = (uint64_t)&local_f0;
    v9 = local_118;
    local_100 = 0;
    *(uint64_u *)local_f8 = 1;
    v10 = sub_1402d7bd0(1, 0, 72);
    *(uint32_u *)&local_f8[4] = v10;
    if ((int32_t)v10 < 1) {
        v11 = NULL;
    } else {
        v11 = (struct s_140d0bf40_32 *)sub_140324c10(0, (uint32_t)(v10 * 9) << 3, 8) /* likely */;
        local_100 = (uint64_t)v11;
    }
    local_a0 = (uint64_t)v11;
    *(uint128_u *)v11 = 0;
    *(uint128_u *)((void *)v11 + 16) = 0;
    *(uint128_u *)((void *)v11 + 32) = 0;
    v12 = (void *)v11 + 48;
    *(uint128_u *)v12 = 0;
    v11->f0x40_64 = 0;
    v11->f0x0_64 = local_f0;
    *(uint128_u *)((void *)v11 + 8) = local_e8;
    *(uint128_u *)((void *)v11 + 24) = local_d8;
    v11->f0x28_64 = local_c8;
    sub_1402d3fe0(v12, &local_c0);
    v11->f0x40_8 = *(uint8_t *)&local_b8[8];
    v11->f0x41_8 = *(uint8_t *)&local_b8[9];
    v13 = sub_140d3fe90(a1, v9, &local_100, &local_110);
    v14 = *(uint32_u *)local_f8;
    v15 = (void *)local_100;
    if (v14 >= 1) {
        v16 = v15 + 48;
        v17 = v14;
        do {
            *(uint64_u *)(v16 + 8) = 0;
            v18 = *(uint64_u *)v16;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v16 = v16 + 72;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    *(uint64_u *)local_b8 = 0;
    v19 = local_c0;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    *(uint32_u *)a3 = v13;
    local_108 = 0;
    v20 = local_110;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_110 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v21 = *(uint64_u *)local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
