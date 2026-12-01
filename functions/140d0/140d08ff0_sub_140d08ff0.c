/* sub_140d08ff0 @ 0x140d08ff0
 * 554 bytes, 30 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d09059 (indirect)
 *   0x140d09084 (indirect)
 *   0x140d090c7 sub_1402d3fe0
 *   0x140d09130 sub_1402d4070
 *   0x140d091a9 sub_140324820
 *   0x140d091c2 sub_140324820
 *   0x140d091cf __security_check_cookie
 *   0x140d09212 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d08ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d08ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d08ff0_1) == 48, "");

struct s_140d08ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d08ff0_0) == 1772, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d08ff0 sub_140d08ff0 (554 bytes)
// likely: the result (heuristic)
uint64_t sub_140d08ff0(struct s_140d08ff0_0 *a1, struct s_140d08ff0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v8, v11, v12, v14, v16, v18, v20, v21;
    struct s_1402d3fe0_0 *v5;
    uint8_t v6, v7, v9, v10, v15;
    int32_t v13, v19;
    uint32_t v17;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint128_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_90 = (uint64_t)&local_d8;
    local_a8 = 0;
    *(uint128_u *)local_a0 = 0;
    local_d8 = *(uint64_u *)local_88;
    *(uint128_u *)local_d0 = *(uint128_u *)&local_88[8];
    local_c0 = *(uint128_u *)&local_88[24];
    local_b0 = *(uint64_u *)&local_88[40];
    v5 = (struct s_1402d3fe0_0 *)sub_1402d3fe0(&local_a8, local_58);
    v6 = *(uint8_t *)local_48;
    *(uint8_t *)&local_a0[8] = v6;
    v7 = *(uint8_t *)&local_48[1];
    *(uint8_t *)&local_a0[9] = v7;
    if ((int32_t)a1->f0x6e8_32 >= 1) {
        v8 = 0;
        v9 = v6;
        v10 = v7;
        v11 = *(uint64_u *)local_d0;
        v12 = local_d8;
        v13 = 0;
        do {
            v14 = a1->f0x6e0_64 + v8;
            v15 = *(uint8_t *)(v14 + 64);
            if (v15 != v9 || *(uint8_t *)(v14 + 65) != v10) {
                v5 = (struct s_1402d3fe0_0 *)(uint64_t)v15;
                goto continue_b20;
            }
            if (v15 == 2 || v15 == 3) {
                if (*(uint64_u *)v14 == 0 || v12 == 0) {
                    v16 = *(uint64_u *)(v14 + 8);
                    if (v16 == 0) {
                        v5 = (struct s_1402d3fe0_0 *)(uint64_t)(*(uint64_u *)v14 == v12);
                    } else if (v11 == 0) {
                        v5 = (struct s_1402d3fe0_0 *)(uint64_t)(*(uint64_u *)v14 == v12);
                    } else if (v16 != v11 || *(uint64_u *)(v14 + 16) != *(uint64_u *)&local_d0[8]) {
                        v5 = NULL;
                    } else {
                        v5 = (struct s_1402d3fe0_0 *)1;
                    }
                } else {
                    v5 = (struct s_1402d3fe0_0 *)(uint64_t)(*(uint64_u *)v14 == v12);
                }
            } else if (v15 != 11) {
                v5 = (struct s_1402d3fe0_0 *)(uint64_t)(*(uint64_u *)v14 == v12);
            } else {
                v5 = (struct s_1402d3fe0_0 *)sub_1402d4070(v14 + 48, &local_a8);
                v11 = *(uint64_u *)local_d0;
                v12 = local_d8;
                v9 = *(uint8_t *)&local_a0[8];
                v10 = *(uint8_t *)&local_a0[9];
            }
            if ((uint32_t)(uint64_t)v5 == 0) goto continue_b20;
            v5 = (struct s_1402d3fe0_0 *)a1->f0x6e0_64;
            v17 = (*(uint32_u *)((void *)v5 + (int64_t)v13 * 80 + 76) >> 1) & 1;
            *(uint64_u *)local_a0 = 0;
            v18 = local_a8;
            if (v18 != 0) {
                v5 = (struct s_1402d3fe0_0 *)sub_140324820(v18) /* likely */;
            }
            goto L_b24;
        continue_b20:
            v19 = v13 + 1;
            v8 = v8 + 80;
            v13 = v19;
        } while (v13 < (int32_t)a1->f0x6e8_32);
    }
    *(uint64_u *)local_a0 = 0;
    v20 = local_a8;
    if (v20 == 0) {
        v17 = 0;
    } else {
        v5 = (struct s_1402d3fe0_0 *)sub_140324820(v20) /* likely */;
        v17 = 0;
    }
L_b24:
    *(uint32_u *)a3 = v17;
    *(uint64_u *)&local_58[8] = 0;
    v21 = *(uint64_u *)local_58;
    if (v21 != 0) {
        v5 = (struct s_1402d3fe0_0 *)sub_140324820(v21) /* likely */;
    }
    return (uint64_t)v5;
}
