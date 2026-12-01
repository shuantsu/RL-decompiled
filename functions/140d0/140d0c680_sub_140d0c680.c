/* sub_140d0c680 @ 0x140d0c680
 * 632 bytes, 15 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0c6d9 (indirect)
 *   0x140d0c71a (indirect)
 *   0x140d0c76a sub_1402d3fe0
 *   0x140d0c7ab (indirect)
 *   0x140d0c7d6 (indirect)
 *   0x140d0c819 sub_1402d3fe0
 *   0x140d0c868 (indirect)
 *   0x140d0c886 sub_140396550
 *   0x140d0c8a0 sub_140324820
 *   0x140d0c8b8 sub_140324820
 *   0x140d0c8cf sub_140324820
 *   0x140d0c8dc __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e11df0 "steamid"
 *   0x141e11e00 u"Invalid player index (%i) specified to ShowGamerCardUI()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: void sub_140d0c680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0c680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0c680_1) == 48, "");

struct s_140d0c680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0c680_0) == 1172, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0c680 sub_140d0c680 (632 bytes)
// likely: that there is no result (heuristic)
void sub_140d0c680(struct s_140d0c680_0 *a1, struct s_140d0c680_1 *a2, void *a3)
{
    void *v1, *v3, *v7, *v9, *v10, *v13;
    uint64_t v2, v4, v8, v14, v15, v16;
    uint32_t v5, v6, v12;
    uint8_t v11;
    uint8_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[24];
    uint64_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_108 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v5 & 2) == 0) {
        v6 = v5;
    } else {
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint128_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)local_88 = 0;
        *(uint128_u *)&local_88[8] = *(uint128_u *)&local_e8[8];
        *(uint128_u *)&local_88[24] = *(uint128_u *)&local_e8[24];
        *(uint64_u *)&local_88[40] = 0;
        sub_1402d3fe0(local_58, local_b8);
        *(uint16_u *)local_48 = 0;
        v6 = *(uint32_u *)&g_1423b0d1c;
    }
    local_100 = 0;
    local_f8 = 0;
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_98 = (uint64_t)local_e8;
    *(uint64_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[8] = 0;
    *(uint64_u *)local_e8 = *(uint64_u *)local_88;
    *(uint128_u *)&local_e8[8] = *(uint128_u *)&local_88[8];
    *(uint128_u *)&local_e8[24] = *(uint128_u *)&local_88[24];
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(local_b8, local_58);
    *(uint8_t *)&local_b8[16] = *(uint8_t *)local_48;
    *(uint8_t *)&local_b8[17] = *(uint8_t *)&local_48[1];
    local_98 = (uint64_t)local_e8;
    v11 = local_108;
    if (*(uint32_u *)&g_14250dd18 == 0 || v11 != a1->f0x490_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid player index (%i) specified to ShowGamerCardUI()", v11) /* likely */;
        v12 = 0x80004005;
    } else {
        v13 = *(ptr_u *)&g_14250dd38;
        VCALL(v13, 29)(v13, "steamid", *(uint64_u *)local_e8, v11) /* likely */;
        v12 = 0;
    }
    *(uint64_u *)&local_b8[8] = 0;
    v14 = *(uint64_u *)local_b8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    *(uint32_u *)a3 = v12 == 0;
    local_f8 = 0;
    v15 = local_100;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_100 = 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v16 = *(uint64_u *)local_58;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
