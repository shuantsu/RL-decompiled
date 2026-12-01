/* sub_140d09620 @ 0x140d09620
 * 690 bytes, 13 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d09679 (indirect)
 *   0x140d096b3 (indirect)
 *   0x140d096e3 (indirect)
 *   0x140d0971d (indirect)
 *   0x140d09766 sub_1402d3fe0
 *   0x140d097f0 sub_1402d3fe0
 *   0x140d0980d sub_140d2a510
 *   0x140d09823 sub_140d3f2c0
 *   0x140d09843 sub_140396550
 *   0x140d0985d sub_140396550
 *   0x140d09877 sub_140396550
 *   0x140d09893 sub_140324820
 *   0x140d098a9 sub_140324820
 *   0x140d098b6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0f700 u"Muted talker 0x%016I64X"
 *   0x141e0f730 u"Unknown remote talker specified to UnmuteRemoteTalker()"
 *   0x141e0f7a0 u"UnmuteRemoteTalker: Invalid LocalUserNum(%d) specified"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d09620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d09620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09620_1) == 48, "");

struct s_140d09620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[240];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09620_0) == 1172, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d09620 sub_140d09620 (690 bytes)
// likely: that there is no result (heuristic)
void sub_140d09620(struct s_140d09620_0 *a1, struct s_140d09620_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v11, v12;
    uint8_t v9;
    uint32_t v10;
    uint8_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_b0;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_138 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    local_134 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_134) /* likely */;
    local_134 = local_134 != 0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_e8 = (uint64_t)&local_130;
    local_100 = 0;
    *(uint128_u *)local_f8 = 0;
    local_130 = *(uint64_u *)local_88;
    local_128 = *(uint128_u *)&local_88[8];
    local_118 = *(uint128_u *)&local_88[24];
    local_108 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_100, local_58);
    *(uint8_t *)&local_f8[8] = *(uint8_t *)local_48;
    *(uint8_t *)&local_f8[9] = *(uint8_t *)&local_48[1];
    local_e8 = (uint64_t)&local_130;
    v9 = local_138;
    if (v9 != a1->f0x490_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"UnmuteRemoteTalker: Invalid LocalUserNum(%d) specified", v9) /* likely */;
        v10 = 0x80004005;
    } else if (a1->f0x398_64 == 0) {
        v10 = 0x80004005;
    } else {
        local_98 = (uint64_t)&local_e0;
        local_b0 = 0;
        *(uint64_u *)local_a0 = 0;
        local_e0 = local_130;
        local_d8 = local_128;
        local_c8 = local_118;
        local_b8 = local_108;
        sub_1402d3fe0(&local_b0, &local_100);
        *(uint8_t *)local_a0 = *(uint8_t *)&local_f8[8];
        *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_f8[9];
        if (sub_140d2a510(a1, &local_e0) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unknown remote talker specified to UnmuteRemoteTalker()") /* likely */;
            v10 = 0x80004005;
        } else {
            sub_140d3f2c0((void *)a1 + 2240, &local_130);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Muted talker 0x%016I64X", local_130) /* likely */;
            v10 = 0;
        }
    }
    *(uint64_u *)local_f8 = 0;
    v11 = local_100;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint32_u *)a3 = v10 == 0;
    *(uint64_u *)&local_58[8] = 0;
    v12 = *(uint64_u *)local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
