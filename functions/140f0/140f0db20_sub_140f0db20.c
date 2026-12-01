/* sub_140f0db20 @ 0x140f0db20
 * 1275 bytes, 46 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0db9f sub_1402d3fe0
 *   0x140f0dbbb sub_140f05f60
 *   0x140f0dc17 sub_1402d3fe0
 *   0x140f0dc84 sub_1402d3fe0
 *   0x140f0dcb0 sub_1403a9c70
 *   0x140f0dcc2 (indirect)
 *   0x140f0dcd7 sub_140324820
 *   0x140f0dcef sub_140324820
 *   0x140f0dd0f sub_140324820
 *   0x140f0dd37 sub_140f304f0
 *   0x140f0dd59 sub_140f304f0
 *   0x140f0dd80 sub_140f304f0
 *   0x140f0dd9f sub_1405b0530
 *   0x140f0de27 _wcsicmp (import)
 *   0x140f0de38 _wcsicmp (import)
 *   0x140f0deb3 (indirect)
 *   0x140f0df02 sub_1402d3fe0
 *   0x140f0df6b sub_1402d3fe0
 *   0x140f0df9c sub_1403a9c70
 *   0x140f0dfae (indirect)
 *   0x140f0dfbe sub_140324820
 *   0x140f0dfd6 sub_140324820
 *   0x140f0dff2 sub_140324820
 *   0x140f0e002 __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e7e358 u"Net metrics violation"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516f40 g_142516f40 read 8
 *   0x142517200 g_142517200 read 8
 * interface:
 *   signature: void sub_140f0db20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0db20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0db20_1) == 66, "");

struct s_140f0db20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0db20_0) == 8, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0db20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0db20_32) == 204, "");

struct s_140f0db20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[24];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0db20_33) == 386, "");

struct s_140f0db20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0db20_34) == 8, "");

// 0x140f0db20 sub_140f0db20 (1275 bytes)
// likely: that there is no result (heuristic)
void sub_140f0db20(struct s_140f0db20_0 *a1, struct s_140f0db20_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v7, *v11, *v12;
    uint64_t v2, v3, v4, v5, v6, v8, v15, v18, v22, v26, v27, v28, v29;
    uint32_t v9, v17;
    struct s_140f0db20_32 *v10;
    struct s_140f0db20_33 *v13;
    uint8_t v14;
    bool v16, v19, v20, v21, v23, v24;
    struct s_140f0db20_34 *v25;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[72];

    local_108 = (uint64_t)a1;
    local_100 = (uint64_t)a2;
    local_158 = (uint64_t)local_a8;
    *(uint128_u *)&local_a8[40] = 0;
    *(uint128_u *)&local_a8[56] = 0;
    *(uint64_u *)local_a8 = a2->f0x0_64;
    *(uint128_u *)&local_a8[8] = *(uint128_u *)&a2->f0x8_64;
    v1 = (void *)a2 + 24;
    *(uint128_u *)&local_a8[24] = *(uint128_u *)v1;
    *(uint64_u *)&local_a8[40] = a2->f0x28_64;
    sub_1402d3fe0(&local_a8[48], (void *)a2 + 48);
    *(uint8_t *)&local_a8[64] = a2->f0x40_8;
    *(uint8_t *)&local_a8[65] = a2->f0x41_8;
    v2 = sub_140f05f60(a1, local_a8);
    if (v2 == 0) {
        local_158 = (uint64_t)&local_150;
        local_120 = 0;
        *(uint128_u *)local_118 = 0;
        local_150 = a2->f0x0_64;
        local_148 = *(uint128_u *)&a2->f0x8_64;
        local_138 = *(uint128_u *)v1;
        local_128 = a2->f0x28_64;
        sub_1402d3fe0(&local_120, (void *)a2 + 48);
        *(uint8_t *)&local_118[8] = a2->f0x40_8;
        *(uint8_t *)&local_118[9] = a2->f0x41_8;
        local_158 = (uint64_t)&local_150;
        *(uint128_u *)local_f8 = 0;
        *(uint128_u *)&local_f8[16] = 0;
        *(uint128_u *)&local_f8[32] = 0;
        *(uint128_u *)local_c8 = 0;
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0;
        *(uint64_u *)local_f8 = local_150;
        *(uint128_u *)&local_f8[8] = local_148;
        *(uint128_u *)&local_f8[24] = local_138;
        *(uint64_u *)&local_f8[40] = local_128;
        sub_1402d3fe0(local_c8, &local_120);
        *(uint8_t *)local_b8 = *(uint8_t *)&local_118[8];
        *(uint8_t *)&local_b8[1] = *(uint8_t *)&local_118[9];
        v3 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142517200, 0), local_f8, 0) /* likely */;
        v2 = local_b0;
        *(uint64_u *)&local_c8[8] = 0;
        v4 = *(uint64_u *)local_c8;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            *(uint64_u *)local_c8 = 0;
        }
        *(uint64_u *)local_118 = 0;
        v5 = local_120;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_120 = 0;
        }
        if (v2 == 0) {
            a2->f0x38_64 = 0;
            v6 = a2->f0x30_64;
            if (v6 == 0) {
                return;
            }
            sub_140324820(v6) /* likely */;
            a2->f0x30_64 = 0;
            return;
        }
    }
    v7 = (void *)(v2 + 96);
    v8 = sub_140f304f0(v2 + 168, v7, v_sitof32x4((uint128_t)a3), a6);
    v9 = (uint32_t)sub_140f304f0(v2 + 216, v7, v_sitof32x4((uint128_t)a4), a6) | (uint32_t)v8;
    if (((uint32_t)sub_140f304f0(v2 + 264, v7, v_sitof32x4((uint128_t)a5), a6) | v9) != 0) {
        local_158 = 0;
        v10 = (struct s_140f0db20_32 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
        if (v10 != NULL) {
            v11 = (void *)v10->f0xc0_64;
            v12 = v11 + ((int64_t)(int32_t)v10->f0xc8_32 << 3);
            while (v11 != v12) {
                v13 = *(ptr_u *)v11;
                v14 = v13->f0x180_8;
                if (v14 != a2->f0x40_8 || v13->f0x181_8 != a2->f0x41_8) goto continue_b34;
                if (v14 == 2 || v14 == 3) {
                    if (v13->f0x140_64 == 0 || a2->f0x0_64 == 0) {
                        v15 = v13->f0x148_64;
                        if (v15 == 0) {
                            v16 = v13->f0x140_64 == a2->f0x0_64;
                            v17 = v16;
                        } else {
                            v18 = a2->f0x8_64;
                            if (v18 == 0) {
                                v19 = v13->f0x140_64 == a2->f0x0_64;
                                v17 = v19;
                            } else if (v15 != v18 || v13->f0x150_64 != a2->f0x10_64) {
                                v17 = 0;
                            } else {
                                v17 = 1;
                            }
                        }
                    } else {
                        v20 = v13->f0x140_64 == a2->f0x0_64;
                        v17 = v20;
                    }
                } else if (v14 != 11) {
                    v21 = v13->f0x140_64 == a2->f0x0_64;
                    v17 = v21;
                } else {
                    if (a2->f0x38_32 == 0) {
                        v22 = (uint64_t)&g_141a682c0;
                    } else {
                        v22 = a2->f0x30_64;
                    }
                    if (v13->f0x178_32 == 0) {
                        v23 = (uint32_t)_wcsicmp(&g_141a682c0, v22) /* likely */ == 0;
                        v17 = v23;
                    } else {
                        v24 = (uint32_t)_wcsicmp(v13->f0x170_64, v22) /* likely */ == 0;
                        v17 = v24;
                    }
                }
                if (v17 != 0) {
                    VCALL(v13, 93)(v13, u"Net metrics violation") /* likely */;
                    break;
                }
            continue_b34:
                v11 = v11 + 8;
            }
        }
        local_158 = (uint64_t)&local_150;
        local_120 = 0;
        *(uint128_u *)local_118 = 0;
        local_150 = a2->f0x0_64;
        local_148 = *(uint128_u *)&a2->f0x8_64;
        local_138 = *(uint128_u *)v1;
        local_128 = a2->f0x28_64;
        sub_1402d3fe0(&local_120, (void *)a2 + 48);
        *(uint8_t *)&local_118[8] = a2->f0x40_8;
        *(uint8_t *)&local_118[9] = a2->f0x41_8;
        local_158 = (uint64_t)&local_150;
        *(uint128_u *)local_a8 = 0;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint128_u *)&local_a8[32] = 0;
        *(uint128_u *)&local_a8[48] = 0;
        *(uint64_u *)&local_a8[64] = 0;
        *(uint64_u *)local_a8 = local_150;
        *(uint128_u *)&local_a8[8] = local_148;
        *(uint128_u *)&local_a8[24] = local_138;
        *(uint64_u *)&local_a8[40] = local_128;
        sub_1402d3fe0(&local_a8[48], &local_120);
        *(uint8_t *)&local_a8[64] = *(uint8_t *)&local_118[8];
        *(uint8_t *)&local_a8[65] = *(uint8_t *)&local_118[9];
        v25 = (struct s_140f0db20_34 *)local_108;
        v26 = *(uint64_u *)(v25->f0x0_64 + 536);
        ((fn_t)v26)(v25, sub_1403a9c70(v25, *(uint64_u *)&g_142516f40, 0), local_a8, 0) /* likely */;
        *(uint64_u *)&local_a8[56] = 0;
        v27 = *(uint64_u *)&local_a8[48];
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            *(uint64_u *)&local_a8[48] = 0;
        }
        *(uint64_u *)local_118 = 0;
        v28 = local_120;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
    }
    a2->f0x38_64 = 0;
    v29 = a2->f0x30_64;
    if (v29 == 0) {
        return;
    }
    sub_140324820(v29) /* likely */;
    a2->f0x30_64 = 0;
    return;
}
