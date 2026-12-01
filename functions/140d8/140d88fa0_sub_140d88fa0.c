/* sub_140d88fa0 @ 0x140d88fa0
 * 506 bytes, 26 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89034 sub_1402d3fe0
 *   0x140d8907d sub_140324c10
 *   0x140d890a5 memcpy (import)
 *   0x140d890d8 sub_140324c10
 *   0x140d890fd memcpy (import)
 *   0x140d8911f (indirect)
 *   0x140d89133 sub_140324820
 *   0x140d89149 sub_140324820
 *   0x140d8915f sub_140324820
 *   0x140d89174 sub_140324820
 *   0x140d89183 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f3d0 g_14250f3d0 read 8
 * interface:
 *   signature: i64@rax sub_140d88fa0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d88fa0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88fa0_3) == 12, "");

struct s_140d88fa0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88fa0_2) == 66, "");

struct s_140d88fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88fa0_32) == 12, "");

// 0x140d88fa0 sub_140d88fa0 (506 bytes)
// likely: the result (heuristic)
uint64_t sub_140d88fa0(void *a1, uint8_t a2, struct s_140d88fa0_2 *a3, struct s_140d88fa0_3 *a4, uint64_t a5)
{
    struct s_140d88fa0_32 *v1;
    int32_t v2, v5, v9, v12;
    uint64_t v3, v6, v8, v10, v13, v15, v16, v17, v18, v19, v20;
    bool v4, v11;
    uint32_t v7, v14;
    uint64_t local_c8;
    uint8_t local_b8;
    uint8_t local_b0[48];
    uint8_t local_80[16];
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];

    local_c8 = (uint64_t)a3;
    v1 = (struct s_140d88fa0_32 *)a5;
    *(uint128_u *)local_b0 = 0;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint128_u *)&local_b0[32] = 0;
    *(uint128_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_b8 = a2;
    *(uint64_u *)local_b0 = a3->f0x0_64;
    *(uint128_u *)&local_b0[8] = *(uint128_u *)((void *)a3 + 8);
    *(uint128_u *)&local_b0[24] = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)&local_b0[40] = a3->f0x28_64;
    sub_1402d3fe0(local_80, (void *)a3 + 48);
    *(uint8_t *)local_70 = a3->f0x40_8;
    *(uint8_t *)&local_70[1] = a3->f0x41_8;
    if ((void *)&local_68 != a4) {
        v2 = a4->f0x8_32;
        *(uint32_u *)&local_60[4] = v2;
        *(uint32_u *)local_60 = v2;
        v3 = local_68;
        if (v3 == 0) {
            if (v2 < 1) {
                v4 = v2 == 0;
                v5 = v2;
                v6 = 0;
                goto L_b4;
            }
        }
        v6 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        local_68 = v6;
        v7 = *(uint32_u *)local_60;
        v4 = v7 == 0;
        v5 = v7;
    L_b4:
        if (!v4) {
            if (a4->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = a4->f0x0_64;
            }
            memcpy(v6, v8, (int64_t)v5 << 1) /* likely */;
        }
    }
    if ((void *)&local_58 != v1) {
        v9 = v1->f0x8_32;
        *(uint32_u *)&local_50[4] = v9;
        *(uint32_u *)local_50 = v9;
        v10 = local_58;
        if (v10 == 0) {
            if (v9 < 1) {
                v11 = v9 == 0;
                v12 = v9;
                v13 = 0;
                goto L_b13;
            }
        }
        v13 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        local_58 = v13;
        v14 = *(uint32_u *)local_50;
        v11 = v14 == 0;
        v12 = v14;
    L_b13:
        if (!v11) {
            if (v1->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v1->f0x0_64;
            }
            memcpy(v13, v15, (int64_t)v12 << 1) /* likely */;
        }
    }
    v16 = VCALL(a1, 69)(a1, *(uint64_u *)&g_14250f3d0, a1 + 1224, &local_b8, 0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        v16 = sub_140324820(v17) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v18 = local_68;
    if (v18 != 0) {
        v16 = sub_140324820(v18) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)&local_80[8] = 0;
    v19 = *(uint64_u *)local_80;
    if (v19 != 0) {
        v16 = sub_140324820(v19) /* likely */;
        *(uint64_u *)local_80 = 0;
    }
    a3->f0x38_64 = 0;
    v20 = a3->f0x30_64;
    if (v20 != 0) {
        v16 = sub_140324820(v20) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v16;
}
