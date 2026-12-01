/* sub_140d0b650 @ 0x140d0b650
 * 588 bytes, 20 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0b6a9 (indirect)
 *   0x140d0b6e3 (indirect)
 *   0x140d0b718 (indirect)
 *   0x140d0b743 (indirect)
 *   0x140d0b784 sub_1402d3fe0
 *   0x140d0b7dd (indirect)
 *   0x140d0b7f8 (indirect)
 *   0x140d0b80c sub_140324820
 *   0x140d0b82f sub_140396550
 *   0x140d0b842 sub_140324820
 *   0x140d0b85c sub_140324820
 *   0x140d0b873 sub_140324820
 *   0x140d0b880 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0fc58 "steamid"
 *   0x141e0fc60 u"Invalid or not logged in player specified (%d)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i64@rax sub_140d0b650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0b650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0b650_1) == 48, "");

struct s_140d0b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1049];
    uint8_t f0x419_8;
    uint8_t _pad_0x41a[118];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0b650_0) == 1172, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0b650 sub_140d0b650 (588 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0b650(struct s_140d0b650_0 *a1, struct s_140d0b650_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v14, *v15;
    uint64_t v2, v4, v6, v13, v16, v17, v18, v19, v20;
    uint8_t v9, v11, v12;
    uint32_t v10;
    uint8_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint128_t local_d0;
    uint128_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_f8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    local_f0 = 0;
    local_e8 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_e0 = (uint64_t)&local_d8;
    local_a8 = 0;
    *(uint128_u *)local_a0 = 0;
    local_d8 = *(uint64_u *)local_88;
    local_d0 = *(uint128_u *)&local_88[8];
    local_c0 = *(uint128_u *)&local_88[24];
    local_b0 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_a8, local_58);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)local_48;
    *(uint8_t *)&local_a0[9] = *(uint8_t *)&local_48[1];
    local_e0 = (uint64_t)&local_d8;
    v9 = local_f8;
    if (*(uint32_u *)&g_14250dd18 != 0) {
        v10 = a1->f0x490_32;
        if (v9 == v10) {
            v11 = a1->f0x419_8;
            if ((uint8_t)v10 == 0) {
                v12 = v11;
            } else {
                v12 = v11 != 0;
            }
            if (v12 != 0) {
                v13 = local_d8;
                v14 = *(ptr_u *)&g_14250dd38;
                if ((uint32_t)VCALL(v14, 5)(v14, v13) /* likely */ == 0) {
                    v15 = *(ptr_u *)&g_14250dd38;
                    VCALL(v15, 29)(v15, "steamid", v13) /* likely */;
                }
                *(uint64_u *)local_a0 = 0;
                v16 = local_a8;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
                v17 = 1;
                goto L_b15;
            }
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid or not logged in player specified (%d)", v9) /* likely */;
    *(uint64_u *)local_a0 = 0;
    v18 = local_a8;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    v17 = 0;
L_b15:
    *(uint32_u *)a3 = v17;
    local_e8 = 0;
    v19 = local_f0;
    if (v19 != 0) {
        v17 = sub_140324820(v19) /* likely */;
        local_f0 = 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v20 = *(uint64_u *)local_58;
    if (v20 != 0) {
        v17 = sub_140324820(v20) /* likely */;
    }
    return v17;
}
