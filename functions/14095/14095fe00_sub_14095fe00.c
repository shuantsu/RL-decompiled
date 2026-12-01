/* sub_14095fe00 @ 0x14095fe00
 * 911 bytes, 48 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095fec9 sub_1402d3fe0
 *   0x14095ff11 sub_140324c10
 *   0x14095ff3a memcpy (import)
 *   0x14095ff6c sub_140324c10
 *   0x14095ff93 memcpy (import)
 *   0x14095ffc7 sub_1402d3fe0
 *   0x14096001d sub_140324c10
 *   0x140960044 memcpy (import)
 *   0x140960065 sub_1403a9c70
 *   0x140960078 (indirect)
 *   0x1409600a7 sub_140324c10
 *   0x1409600cd memcpy (import)
 *   0x1409600e0 sub_140324820
 *   0x1409600f6 sub_140324820
 *   0x14096010c sub_140324820
 *   0x140960122 sub_140324820
 *   0x14096013a sub_140324820
 *   0x140960152 sub_140324820
 *   0x140960167 sub_140324820
 *   0x140960176 __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc3f8 g_1424fc3f8 read 8
 * interface:
 *   signature: i64@rax sub_14095fe00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095fe00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095fe00_3) == 12, "");

struct s_14095fe00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095fe00_2) == 12, "");

struct s_14095fe00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095fe00_1) == 66, "");

struct s_14095fe00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095fe00_32) == 16, "");

struct s_14095fe00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095fe00_33) == 66, "");

struct s_14095fe00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095fe00_34) == 8, "");

// 0x14095fe00 sub_14095fe00 (911 bytes)
// likely: the result (heuristic)
uint64_t sub_14095fe00(uint64_t a1, struct s_14095fe00_1 *a2, struct s_14095fe00_2 *a3, struct s_14095fe00_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14095fe00_32 *v1;
    struct s_14095fe00_33 *v2;
    int32_t v3, v6, v10, v13, v18, v21, v28, v31;
    uint64_t v4, v7, v9, v11, v14, v16, v19, v22, v24, v26, v27, v29, v30, v32, v33, v34, v35, v36, v37,
        v38;
    bool v5, v12, v17, v20;
    uint32_t v8, v15, v23;
    struct s_14095fe00_34 *v25;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[48];
    uint8_t local_90[16];
    uint8_t local_80[8];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];

    local_148 = a1;
    v1 = (struct s_14095fe00_32 *)a7;
    local_140 = (uint64_t)a2;
    v2 = (struct s_14095fe00_33 *)a5;
    local_138 = (uint64_t)v2;
    *(uint128_u *)local_128 = 0;
    *(uint128_u *)&local_128[16] = 0;
    *(uint128_u *)&local_128[32] = 0;
    *(uint128_u *)local_f8 = 0;
    *(uint64_u *)local_e8 = 0;
    local_e0 = 0;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    *(uint128_u *)local_c0 = 0;
    *(uint128_u *)&local_c0[16] = 0;
    *(uint128_u *)&local_c0[32] = 0;
    *(uint128_u *)local_90 = 0;
    *(uint64_u *)local_80 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_128 = a2->f0x0_64;
    *(uint128_u *)&local_128[8] = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&local_128[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)&local_128[40] = a2->f0x28_64;
    sub_1402d3fe0(local_f8, (void *)a2 + 48);
    *(uint8_t *)local_e8 = a2->f0x40_8;
    *(uint8_t *)&local_e8[1] = a2->f0x41_8;
    if ((void *)&local_e0 != a3) {
        v3 = a3->f0x8_32;
        *(uint32_u *)&local_d8[4] = v3;
        *(uint32_u *)local_d8 = v3;
        v4 = local_e0;
        if (v4 == 0) {
            if (v3 < 1) {
                v5 = v3 == 0;
                v6 = v3;
                v7 = 0;
                goto L_b4;
            }
        }
        v7 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        local_e0 = v7;
        v8 = *(uint32_u *)local_d8;
        v5 = v8 == 0;
        v6 = v8;
    L_b4:
        if (!v5) {
            if (a3->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a3->f0x0_64;
            }
            memcpy(v7, v9, (int64_t)v6 << 1) /* likely */;
        }
    }
    if ((void *)&local_d0 != a4) {
        v10 = a4->f0x8_32;
        *(uint32_u *)&local_c8[4] = v10;
        *(uint32_u *)local_c8 = v10;
        v11 = local_d0;
        if (v11 == 0) {
            if (v10 < 1) {
                v12 = v10 == 0;
                v13 = v10;
                v14 = 0;
                goto L_b13;
            }
        }
        v14 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
        local_d0 = v14;
        v15 = *(uint32_u *)local_c8;
        v12 = v15 == 0;
        v13 = v15;
    L_b13:
        if (!v12) {
            if (a4->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = a4->f0x0_64;
            }
            memcpy(v14, v16, (int64_t)v13 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_c0 = v2->f0x0_64;
    *(uint128_u *)&local_c0[8] = *(uint128_u *)((void *)v2 + 8);
    *(uint128_u *)&local_c0[24] = *(uint128_u *)((void *)v2 + 24);
    *(uint64_u *)&local_c0[40] = v2->f0x28_64;
    sub_1402d3fe0(local_90, (void *)v2 + 48);
    *(uint8_t *)local_80 = v2->f0x40_8;
    *(uint8_t *)&local_80[1] = v2->f0x41_8;
    local_78 = a6 != 0;
    v17 = (void *)&local_70 == v1;
    if (!v17) {
        v18 = v1->f0x8_32;
        *(uint32_u *)&local_68[4] = v18;
        *(uint32_u *)local_68 = v18;
        v19 = local_70;
        if (v19 == 0) {
            if (v18 < 1) {
                v20 = v18 == 0;
                v21 = v18;
                v22 = 0;
                goto L_b22;
            }
        }
        v22 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
        local_70 = v22;
        v23 = *(uint32_u *)local_68;
        v20 = v23 == 0;
        v21 = v23;
    L_b22:
        if (!v20) {
            if (v1->f0x8_32 == 0) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = v1->f0x0_64;
            }
            memcpy(v22, v24, (int64_t)v21 << 1) /* likely */;
        }
    }
    v25 = (struct s_14095fe00_34 *)local_148;
    v26 = *(uint64_u *)(v25->f0x0_64 + 536);
    ((fn_t)v26)(v25, sub_1403a9c70(v25, *(uint64_u *)&g_1424fc3f8, 0), local_128, 0) /* likely */;
    if (v17) {
        v27 = (uint64_t)&local_70;
    } else {
        v28 = *(uint32_u *)local_68;
        v1->f0xc_32 = v28;
        v1->f0x8_32 = v28;
        v29 = v1->f0x0_64;
        if (v29 != 0 || v28 >= 1) {
            v30 = sub_140324c10(v29, (uint32_t)(v28 << 1), 8) /* likely */;
            v1->f0x0_64 = v30;
            v27 = *(uint32_u *)local_68;
        } else {
            v27 = (uint32_t)v28;
            v30 = 0;
        }
        v31 = v1->f0x8_32;
        if (v31 != 0) {
            v27 = memcpy(v30, (uint32_t)v27 != 0 ? local_70 : (uint64_t)&g_141a682c0, (int64_t)v31 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_68 = 0;
    v32 = local_70;
    if (v32 != 0) {
        v27 = sub_140324820(v32) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)&local_90[8] = 0;
    v33 = *(uint64_u *)local_90;
    if (v33 != 0) {
        v27 = sub_140324820(v33) /* likely */;
        *(uint64_u *)local_90 = 0;
    }
    *(uint64_u *)local_c8 = 0;
    v34 = local_d0;
    if (v34 != 0) {
        v27 = sub_140324820(v34) /* likely */;
        local_d0 = 0;
    }
    *(uint64_u *)local_d8 = 0;
    v35 = local_e0;
    if (v35 != 0) {
        v27 = sub_140324820(v35) /* likely */;
        local_e0 = 0;
    }
    *(uint64_u *)&local_f8[8] = 0;
    v36 = *(uint64_u *)local_f8;
    if (v36 != 0) {
        v27 = sub_140324820(v36) /* likely */;
        *(uint64_u *)local_f8 = 0;
    }
    a2->f0x38_64 = 0;
    v37 = a2->f0x30_64;
    if (v37 != 0) {
        v27 = sub_140324820(v37) /* likely */;
        a2->f0x30_64 = 0;
    }
    v2->f0x38_64 = 0;
    v38 = v2->f0x30_64;
    if (v38 != 0) {
        v27 = sub_140324820(v38) /* likely */;
        v2->f0x30_64 = 0;
    }
    return v27;
}
