/* sub_140de59a0 @ 0x140de59a0
 * 716 bytes, 21 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de5a20 (indirect)
 *   0x140de5a59 (indirect)
 *   0x140de5a7f (indirect)
 *   0x140de5aaa (indirect)
 *   0x140de5b03 sub_1402d86e0
 *   0x140de5b84 sub_1402d3fe0
 *   0x140de5baf sub_1402d86e0
 *   0x140de5be3 (indirect)
 *   0x140de5c39 sub_140324820
 *   0x140de5c46 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140de59a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de59a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140de59a0_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140de59a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de59a0_1) == 48, "");

struct s_140de59a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de59a0_0) == 156, "");

struct s_140de59a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de59a0_32) == 2, "");

struct s_140de59a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de59a0_33) == 28, "");

struct s_140de59a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de59a0_34) == 160, "");

// 0x140de59a0 sub_140de59a0 (716 bytes)
// likely: the result (heuristic)
uint64_t sub_140de59a0(struct s_140de59a0_0 *a1, struct s_140de59a0_1 *a2)
{
    struct s_140de59a0_32 *v1, *v5, *v7, *v9, *v13, *v15, *v19, *v22;
    uint64_t v2, v3, v4, v6, v8, v14, v18, v23, v26, v27;
    int32_t v10, v12;
    uint8_t v11, v20, v21, v24, v25;
    uint32_t v16, v17;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_b8[128];

    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140de59a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_108;
    local_138 = 0;
    v5 = (struct s_140de59a0_32 *)a2->f0x28_64;
    v6 = v5->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v5->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    local_134 = 0;
    v7 = (struct s_140de59a0_32 *)a2->f0x28_64;
    v8 = v7->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v7->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_134) /* likely */;
    v9 = (struct s_140de59a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_130 = (uint64_t)a1 + 112;
    v10 = local_138;
    local_128 = v10 >> 5;
    v11 = (uint32_t)v10 & 0x1f;
    local_124 = shl32(1, v11);
    local_120 = (uint64_t)a1 + 128;
    local_118 = shl32(0xffffffff, v11);
    local_114 = v10;
    local_110 = (uint32_t)v10 & 0xffffffe0;
    if ((uint32_t)v10 == a1->f0x98_32) {
        v12 = v10;
    } else {
        sub_1402d86e0(&local_128);
        v12 = local_114;
    }
    v13 = (struct s_140de59a0_32 *)a2->f0x28_64;
    v14 = v13->f0x0_16;
    v15 = (void *)v13 + 2;
    a2->f0x28_64 = (uint64_t)v15;
    v16 = 0;
    for (;;) {
        v17 = local_134;
        if (v17 == 0 || v16 != v17) {
            if (v12 >= 0 && v12 < *(int32_u *)(local_120 + 24)) {
                v18 = (int64_t)v12 * 152 + *(uint64_u *)local_130;
                *(uint64_u *)v4 = *(uint64_u *)(v18 + 72);
                *(uint128_u *)(v4 + 8) = *(uint128_u *)(v18 + 80);
                *(uint128_u *)(v4 + 24) = *(uint128_u *)(v18 + 96);
                *(uint64_u *)(v4 + 40) = *(uint64_u *)(v18 + 112);
                sub_1402d3fe0(v4 + 48, v18 + 120);
                *(uint8_t *)(v4 + 64) = *(uint8_t *)(v18 + 136);
                *(uint8_t *)(v4 + 65) = *(uint8_t *)(v18 + 137);
                local_118 = local_118 & ~local_124;
                sub_1402d86e0(&local_128);
                v19 = (struct s_140de59a0_32 *)a2->f0x28_64;
                v20 = v19->f0x0_8;
                if (v20 == 48) {
                    v21 = v20;
                } else {
                    v21 = v20;
                    v22 = v19;
                    for (;;) {
                        if (v21 == 49) {
                            v19 = v22;
                            break;
                        }
                        v23 = v19->f0x0_8;
                        a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                        v19 = (struct s_140de59a0_32 *)a2->f0x28_64;
                        v24 = v19->f0x0_8;
                        if (v24 == 48) {
                            v21 = v24;
                            break;
                        }
                        v21 = v24;
                        v22 = v19;
                    }
                }
                v25 = v19->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
                if (v25 == 49) {
                    a2->f0x28_64 = (uint64_t)v15;
                }
                if (v21 == 48) break;
                goto continue_140de5c0d;
            }
        }
        a2->f0x28_64 = v14 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
        break;
    continue_140de5c0d:
        v16 = v16 + 1;
        v12 = local_114;
    }
    *(uint64_u *)&local_d8[8] = 0;
    v26 = *(uint64_u *)local_d8;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v27 = sub_140324820(v26) /* likely */;
    }
    return v27;
}
