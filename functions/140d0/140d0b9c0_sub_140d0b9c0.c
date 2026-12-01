/* sub_140d0b9c0 @ 0x140d0b9c0
 * 512 bytes, 18 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0ba19 (indirect)
 *   0x140d0ba53 (indirect)
 *   0x140d0ba7e (indirect)
 *   0x140d0bac1 sub_1402d3fe0
 *   0x140d0bb18 (indirect)
 *   0x140d0bb34 (indirect)
 *   0x140d0bb48 sub_140324820
 *   0x140d0bb6b sub_140396550
 *   0x140d0bb7e sub_140324820
 *   0x140d0bb96 sub_140324820
 *   0x140d0bba3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0fcc0 "steamid"
 *   0x141e0fcd0 u"Invalid or not logged in player specified (%d)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i64@rax sub_140d0b9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0b9c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0b9c0_1) == 48, "");

struct s_140d0b9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1049];
    uint8_t f0x419_8;
    uint8_t _pad_0x41a[118];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0b9c0_0) == 1172, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0b9c0 sub_140d0b9c0 (512 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0b9c0(struct s_140d0b9c0_0 *a1, struct s_140d0b9c0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v12, *v13;
    uint64_t v2, v4, v11, v14, v15, v16, v17;
    uint8_t v7, v9, v10;
    uint32_t v8;
    uint8_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint8_t local_38[8];

    local_d8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_d0 = (uint64_t)&local_c8;
    local_98 = 0;
    *(uint128_u *)local_90 = 0;
    local_c8 = *(uint64_u *)local_78;
    local_c0 = *(uint128_u *)&local_78[8];
    local_b0 = *(uint128_u *)&local_78[24];
    local_a0 = *(uint64_u *)&local_78[40];
    sub_1402d3fe0(&local_98, local_48);
    *(uint8_t *)&local_90[8] = *(uint8_t *)local_38;
    *(uint8_t *)&local_90[9] = *(uint8_t *)&local_38[1];
    local_d0 = (uint64_t)&local_c8;
    v7 = local_d8;
    if (*(uint32_u *)&g_14250dd18 != 0) {
        v8 = a1->f0x490_32;
        if (v7 == v8) {
            v9 = a1->f0x419_8;
            if ((uint8_t)v8 == 0) {
                v10 = v9;
            } else {
                v10 = v9 != 0;
            }
            if (v10 >= 2) {
                v11 = local_c8;
                v12 = *(ptr_u *)&g_14250dd38;
                if ((uint32_t)VCALL(v12, 5)(v12, v11) /* likely */ == 3) {
                    v13 = *(ptr_u *)&g_14250dd38;
                    VCALL(v13, 29)(v13, "steamid", v11) /* likely */;
                }
                *(uint64_u *)local_90 = 0;
                v14 = local_98;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                }
                v15 = 1;
                goto L_b15;
            }
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid or not logged in player specified (%d)", v7) /* likely */;
    *(uint64_u *)local_90 = 0;
    v16 = local_98;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    v15 = 0;
L_b15:
    *(uint32_u *)a3 = v15;
    *(uint64_u *)&local_48[8] = 0;
    v17 = *(uint64_u *)local_48;
    if (v17 != 0) {
        v15 = sub_140324820(v17) /* likely */;
    }
    return v15;
}
