/* sub_140d0ce80 @ 0x140d0ce80
 * 455 bytes, 11 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0ced9 (indirect)
 *   0x140d0cf13 (indirect)
 *   0x140d0cf3e (indirect)
 *   0x140d0cf82 sub_1402d3fe0
 *   0x140d0cfd0 (indirect)
 *   0x140d0cfee sub_140396550
 *   0x140d0d008 sub_140324820
 *   0x140d0d01e sub_140324820
 *   0x140d0d02b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e11b80 "steamid"
 *   0x141e11b90 u"Invalid player index (%i) specified to ShowFriendsInviteUI()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: void sub_140d0ce80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0ce80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0ce80_1) == 48, "");

struct s_140d0ce80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0ce80_0) == 1172, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0ce80 sub_140d0ce80 (455 bytes)
// likely: that there is no result (heuristic)
void sub_140d0ce80(struct s_140d0ce80_0 *a1, struct s_140d0ce80_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v9;
    uint64_t v2, v4, v10, v11;
    uint8_t v7;
    uint32_t v8;
    uint8_t local_e8;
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

    local_e8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_e8) /* likely */;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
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
    v7 = local_e8;
    if (*(uint32_u *)&g_14250dd18 == 0 || v7 != a1->f0x490_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid player index (%i) specified to ShowFriendsInviteUI()", v7) /* likely */;
        v8 = 0x80004005;
    } else {
        v9 = *(ptr_u *)&g_14250dd38;
        VCALL(v9, 29)(v9, "steamid", local_d8, v7) /* likely */;
        v8 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v10 = local_a8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint32_u *)a3 = v8 == 0;
    *(uint64_u *)&local_58[8] = 0;
    v11 = *(uint64_u *)local_58;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
