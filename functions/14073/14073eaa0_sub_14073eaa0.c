/* sub_14073eaa0 @ 0x14073eaa0
 * 848 bytes, 42 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccbe0
 * calls:
 *   0x14073eafc sub_140324c10
 *   0x14073eb19 memcpy (import)
 *   0x14073eb6e sub_1402d7bd0
 *   0x14073eb8d sub_140324c10
 *   0x14073ebd9 sub_1402d7bd0
 *   0x14073ebf8 sub_140324c10
 *   0x14073ec15 memcpy (import)
 *   0x14073ec42 sub_14094bd50
 *   0x14073ec8f sub_1402d3fe0
 *   0x14073ecc5 wcslen (import)
 *   0x14073ecf1 sub_140324c10
 *   0x14073ed0a memcpy (import)
 *   0x14073ed24 sub_140747640
 *   0x14073ed35 sub_140324820
 *   0x14073ed60 sub_140396550
 *   0x14073ed78 sub_1405ca930
 *   0x14073ed90 sub_14094bd50
 *   0x14073edb3 sub_1403a9c70
 *   0x14073edc5 (indirect)
 *   0x14073edd3 sub_140324820
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c8fba0 u"Login failed: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c8fb98 g_141c8fb98 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc3a0 g_1424fc3a0 read 8
 * interface:
 *   signature: i64@rax sub_14073eaa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073eaa0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_3) == 68, "");

struct s_14073eaa0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_32) == 16, "");

struct s_14073eaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_33) == 64, "");

struct s_14073eaa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_34) == 68, "");

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

struct s_140747640_0; /* likely: accessed elsewhere (types.h) */

struct s_14073eaa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_35) == 66, "");

struct s_14073eaa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_36) == 84, "");

struct s_14073eaa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[993];
    uint8_t f0x4ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_37) == 1198, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ca930_1; /* likely: accessed elsewhere (types.h) */

struct s_14073eaa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073eaa0_38) == 8, "");

// 0x14073eaa0 sub_14073eaa0 (848 bytes)
// likely: the result (heuristic)
uint64_t sub_14073eaa0(void *a1, void *a2, uint32_t a3, struct s_14073eaa0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14073eaa0_32 *v1;
    uint64_t v2, v3, v8, v12, v13, v18, v25, v26, v28, v30, v31, v32;
    int32_t v4, v9, v10, v11, v17, v19;
    int64_t v5;
    uint32_t v6, v15;
    void *v7, *v14, *v24;
    bool v16;
    struct s_14094bd50_0 *v20;
    struct s_140747640_0 *v21;
    struct s_14073eaa0_35 *v22;
    struct s_14073eaa0_36 *v23;
    struct s_14073eaa0_37 *v27;
    struct s_14073eaa0_38 *v29;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14073eaa0_32 *)a6;
    v2 = v1->f0x0_64;
    if (v2 != (uint64_t)&g_141c8fb98) {
        v1->f0x8_64 = 0;
        if (v2 != 0) {
            v3 = sub_140324c10(v2, 0, 8) /* likely */;
            v1->f0x0_64 = v3;
        } else {
            v3 = 0;
        }
        v4 = v1->f0x8_32;
        if (v4 != 0) {
            memcpy(v3, &g_141c8fb98, (int64_t)v4 << 1) /* likely */;
        }
    }
    local_a8 = 0;
    local_a0 = 0;
    local_9c = 0;
    if ((int32_t)a4->f0x40_32 >= 1) {
        local_b8 = 0;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = 0;
        v9 = 0;
        do {
            if ((int32_t)v5 > 0) {
                v10 = v5 - 1;
            } else {
                v10 = 0;
            }
            v11 = (uint32_t)v5 + ((uint32_t)((int32_t)v5 < 1) + 1);
            local_a0 = v11;
            if (v11 > (int32_t)v6) {
                v12 = sub_1402d7bd0((uint32_t)v11, v6, 2);
                v6 = v12;
                local_9c = v12;
                if (v7 != NULL || (int32_t)v12 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_a8 = (uint64_t)v7;
                }
            }
            *(uint32_u *)(v7 + ((int64_t)v10 << 1)) = 63;
            v13 = *(uint64_u *)(shadow_3 + 56) + v8;
            v14 = (void *)(v13 + 8);
            v15 = *(uint32_u *)v14;
            if (v15 == 0) {
                v5 = (uint32_t)v11;
                goto continue_b20;
            }
            v16 = v11 == 0;
            v17 = v11 + (v16 ? v15 : v15 - 1);
            local_a0 = v17;
            if (v17 > (int32_t)v6) {
                v18 = sub_1402d7bd0((uint32_t)v17, v6, 2);
                v6 = v18;
                local_9c = v18;
                if (v7 != NULL || (int32_t)v18 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_a8 = (uint64_t)v7;
                }
            }
            memcpy(v7 + ((int64_t)(v16 ? v11 : v11 - 1) << 1), *(uint64_u *)v13, (int64_t)*(int32_u *)v14 << 1) /* likely */;
            v8 = local_b8;
            v5 = (uint32_t)v17;
        continue_b20:
            v19 = v9 + 1;
            v8 = v8 + 16;
            local_b8 = v8;
            v9 = v19;
        } while (v9 < *(int32_u *)(shadow_3 + 64));
        v1 = (struct s_14073eaa0_32 *)a6;
    }
    v20 = (struct s_14094bd50_0 *)shadow_0;
    v21 = (struct s_140747640_0 *)sub_14094bd50(v20);
    a6 = (uint64_t)&local_98;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)local_60 = 0;
    v22 = (struct s_14073eaa0_35 *)a5;
    local_98 = v22->f0x0_64;
    local_90 = *(uint128_u *)((void *)v22 + 8);
    local_80 = *(uint128_u *)((void *)v22 + 24);
    *(uint64_u *)local_70 = v22->f0x28_64;
    sub_1402d3fe0(&local_70[8], (void *)v22 + 48);
    *(uint8_t *)&local_60[8] = v22->f0x40_8;
    *(uint8_t *)&local_60[9] = v22->f0x41_8;
    v23 = (struct s_14073eaa0_36 *)shadow_3;
    if (v23->f0x50_32 == 0) {
        v24 = (void *)&g_141a682c0;
        v25 = 0;
    } else {
        v24 = (void *)v23->f0x48_64;
        if (v24 == NULL) {
            v25 = 0;
        } else if (*(uint16_u *)v24 == 0) {
            v25 = 0;
        } else {
            v25 = (uint32_t)(wcslen(v24) /* likely */ + 1);
        }
    }
    local_b8 = 0;
    local_b0 = v25;
    local_ac = v25;
    if ((int32_t)v25 < 1) {
        v26 = 0;
    } else {
        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
        local_b8 = v26;
    }
    if ((uint32_t)v25 != 0) {
        memcpy(v26, v24, (int64_t)(int32_t)v25 << 1) /* likely */;
    }
    v27 = (struct s_14073eaa0_37 *)sub_140747640(v21, &local_b8, &local_a8, &local_98, v1);
    v28 = local_b8;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    if (v27 != NULL) {
        v27->f0x4ad_8 = a7;
        sub_1405ca930(v27, shadow_1);
        v27->f0xcb_8 = 3;
        v27->f0xca_8 = shadow_2;
        v29 = (struct s_14073eaa0_38 *)sub_14094bd50(v20);
        shadow_3 = (uint64_t)v27;
        v30 = *(uint64_u *)(v29->f0x0_64 + 536);
        ((fn_t)v30)(v29, sub_1403a9c70(v29, *(uint64_u *)&g_1424fc3a0, 0), &shadow_3, 0) /* likely */;
    } else {
        if (v1->f0x8_32 == (uint32_t)(uint64_t)v27) {
            v31 = (uint64_t)&g_141a682c0;
        } else {
            v31 = v1->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Login failed: %s", v31) /* likely */;
        v27 = NULL;
    }
    v32 = local_a8;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return (uint64_t)v27;
}
