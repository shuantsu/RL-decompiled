/* sub_140e92350 @ 0x140e92350
 * 395 bytes, 15 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e923b4 (indirect)
 *   0x140e923df (indirect)
 *   0x140e92422 sub_1402d3fe0
 *   0x140e92441 sub_140e33680
 *   0x140e92457 sub_140e33680
 *   0x140e9248d sub_140324820
 *   0x140e924a2 sub_140324820
 *   0x140e924bb sub_140324820
 *   0x140e924c8 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e92350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e92350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92350_1) == 48, "");

struct s_140e92350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92350_0) == 112, "");

// 0x140e92350 sub_140e92350 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140e92350(struct s_140e92350_0 *a1, struct s_140e92350_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6, v8, v9, v10;
    int32_t v7;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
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
    *(ptr_u *)local_d8 = &local_d0;
    local_a0 = 0;
    *(uint128_u *)local_98 = 0;
    local_d0 = *(uint64_u *)local_88;
    local_c8 = *(uint128_u *)&local_88[8];
    local_b8 = *(uint128_u *)&local_88[24];
    local_a8 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_a0, local_58);
    *(uint8_t *)&local_98[8] = *(uint8_t *)local_48;
    *(uint8_t *)&local_98[9] = *(uint8_t *)&local_48[1];
    if (*(uint32_u *)sub_140e33680((void *)a1 + 104, local_d8, &local_d0) == -1) {
        *(uint64_u *)local_98 = 0;
        v5 = local_a0;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = 0;
    } else {
        sub_140e33680((void *)a1 + 104, local_d8, &local_d0);
        v7 = *(uint32_u *)local_d8;
        if (v7 == -1) {
            v8 = 0;
        } else {
            v8 = (int64_t)v7 * 88 + a1->f0x68_64;
        }
        v6 = *(uint64_u *)(v8 == 0 ? 0 : v8 + 72);
        *(uint64_u *)local_98 = 0;
        v9 = local_a0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    *(uint64_u *)a3 = v6;
    *(uint64_u *)&local_58[8] = 0;
    v10 = *(uint64_u *)local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
