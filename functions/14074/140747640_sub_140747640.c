/* sub_140747640 @ 0x140747640
 * 741 bytes, 43 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407476e2 sub_140324c10
 *   0x140747711 memcpy (import)
 *   0x140747741 sub_140324c10
 *   0x14074776b memcpy (import)
 *   0x14074779c sub_1402d3fe0
 *   0x1407477df sub_140324c10
 *   0x140747806 memcpy (import)
 *   0x140747823 sub_1403a9c70
 *   0x140747836 (indirect)
 *   0x140747865 sub_140324c10
 *   0x140747889 memcpy (import)
 *   0x14074789f sub_140324820
 *   0x1407478b5 sub_140324820
 *   0x1407478cb sub_140324820
 *   0x1407478e2 sub_140324820
 *   0x1407478f9 sub_140324820
 *   0x14074790c __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbf90 g_1424fbf90 read 8
 * interface:
 *   signature: i64@rax sub_140747640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140747640_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747640_3) == 66, "");

struct s_140747640_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747640_2) == 12, "");

struct s_140747640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747640_1) == 12, "");

struct s_140747640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747640_0) == 8, "");

struct s_140747640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747640_32) == 16, "");

// 0x140747640 sub_140747640 (741 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140747640(struct s_140747640_0 *a1, struct s_140747640_1 *a2, struct s_140747640_2 *a3, struct s_140747640_3 *a4, uint64_t a5)
{
    struct s_140747640_32 *v1;
    uint64_t v2, v6, v8, v12, v14, v17, v20, v22, v23, v25, v26, v30, v31, v32, v33, v34;
    int32_t v3, v5, v9, v11, v16, v19, v24, v28;
    bool v4, v10, v15, v18;
    uint32_t v7, v13, v21, v27;
    void *v29;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = (struct s_140747640_32 *)a5;
    local_e8 = (uint64_t)a4;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_60 = 0;
    if ((void *)&local_d8 == a2) {
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        *(uint32_u *)&local_d0[4] = v3;
        *(uint32_u *)local_d0 = v3;
        if (v3 < 1) {
            v4 = v3 == 0;
            v5 = v3;
            v6 = 0;
            v2 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_d8 = v6;
            v7 = *(uint32_u *)local_d0;
            v4 = v7 == 0;
            v5 = v7;
            v2 = local_c8;
        }
        if (!v4) {
            if (a2->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = a2->f0x0_64;
            }
            memcpy(v6, v8, (int64_t)v5 << 1) /* likely */;
            v2 = local_c8;
        }
    }
    if ((void *)&local_c8 != a3) {
        v9 = a3->f0x8_32;
        *(uint32_u *)&local_c0[4] = v9;
        *(uint32_u *)local_c0 = v9;
        if (v2 == 0) {
            if (v9 < 1) {
                v10 = v9 == 0;
                v11 = v9;
                v12 = 0;
                goto L_b12;
            }
        }
        v12 = sub_140324c10(v2, (uint32_t)(v9 << 1), 8) /* likely */;
        local_c8 = v12;
        v13 = *(uint32_u *)local_c0;
        v10 = v13 == 0;
        v11 = v13;
    L_b12:
        if (!v10) {
            if (a3->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a3->f0x0_64;
            }
            memcpy(v12, v14, (int64_t)v11 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_b8 = a4->f0x0_64;
    *(uint128_u *)&local_b8[8] = *(uint128_u *)((void *)a4 + 8);
    *(uint128_u *)&local_b8[24] = *(uint128_u *)((void *)a4 + 24);
    *(uint64_u *)&local_b8[40] = a4->f0x28_64;
    sub_1402d3fe0(local_88, (void *)a4 + 48);
    *(uint8_t *)local_78 = a4->f0x40_8;
    *(uint8_t *)&local_78[1] = a4->f0x41_8;
    v15 = (void *)&local_70 == v1;
    if (!v15) {
        v16 = v1->f0x8_32;
        *(uint32_u *)&local_68[4] = v16;
        *(uint32_u *)local_68 = v16;
        v17 = local_70;
        if (v17 == 0) {
            if (v16 < 1) {
                v18 = v16 == 0;
                v19 = v16;
                v20 = 0;
                goto L_b21;
            }
        }
        v20 = sub_140324c10(v17, (uint32_t)(v16 << 1), 8) /* likely */;
        local_70 = v20;
        v21 = *(uint32_u *)local_68;
        v18 = v21 == 0;
        v19 = v21;
    L_b21:
        if (!v18) {
            if (v1->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = v1->f0x0_64;
            }
            memcpy(v20, v22, (int64_t)v19 << 1) /* likely */;
        }
    }
    v23 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v23)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbf90, 0), &local_d8, 0) /* likely */;
    if (!v15) {
        v24 = *(uint32_u *)local_68;
        v1->f0xc_32 = v24;
        v1->f0x8_32 = v24;
        v25 = v1->f0x0_64;
        if (v25 != 0 || v24 >= 1) {
            v26 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
            v1->f0x0_64 = v26;
            v27 = *(uint32_u *)local_68;
        } else {
            v27 = v24;
            v26 = 0;
        }
        v28 = v1->f0x8_32;
        if (v28 != 0) {
            memcpy(v26, v27 != 0 ? local_70 : (uint64_t)&g_141a682c0, (int64_t)v28 << 1) /* likely */;
        }
    }
    v29 = (void *)local_60;
    *(uint64_u *)local_68 = 0;
    v30 = local_70;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)&local_88[8] = 0;
    v31 = *(uint64_u *)local_88;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        *(uint64_u *)local_88 = 0;
    }
    *(uint64_u *)local_c0 = 0;
    v32 = local_c8;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_c8 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    v33 = local_d8;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        local_d8 = 0;
    }
    a4->f0x38_64 = 0;
    v34 = a4->f0x30_64;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        a4->f0x30_64 = 0;
    }
    return v29;
}
