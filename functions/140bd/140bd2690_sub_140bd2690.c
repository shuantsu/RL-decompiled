/* sub_140bd2690 @ 0x140bd2690
 * 669 bytes, 17 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd26fb (indirect)
 *   0x140bd2721 (indirect)
 *   0x140bd274c (indirect)
 *   0x140bd2794 sub_1402d3fe0
 *   0x140bd27c7 (indirect)
 *   0x140bd27e0 sub_14039fd60
 *   0x140bd27e7 sub_1403a02e0
 *   0x140bd2803 sub_140398300
 *   0x140bd2818 sub_140324820
 *   0x140bd2842 (indirect)
 *   0x140bd2893 sub_1402d3fe0
 *   0x140bd28b4 (indirect)
 *   0x140bd28c7 sub_140324820
 *   0x140bd28e0 sub_140324820
 *   0x140bd28f3 sub_140324820
 *   0x140bd2909 sub_140324820
 *   0x140bd2916 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d82810 u"TitleId=\"%d\" PlatformId=\"%d\" %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bd2690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd2690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2690_1) == 48, "");

struct s_140bd2690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2690_32) == 12, "");

// 0x140bd2690 sub_140bd2690 (669 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd2690(void *a1, struct s_140bd2690_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint64_t v2, v4, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v8;
    struct s_140bd2690_32 *v10;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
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
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    *(uint128_u *)local_98 = 0;
    *(uint128_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    local_158 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_158) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (void *)local_158;
    local_e8 = (uint64_t)&local_130;
    local_100 = 0;
    *(uint128_u *)local_f8 = 0;
    local_130 = *(uint64_u *)local_98;
    local_128 = *(uint128_u *)&local_98[8];
    local_118 = *(uint128_u *)&local_98[24];
    local_108 = *(uint64_u *)&local_98[40];
    sub_1402d3fe0(&local_100, local_68);
    *(uint8_t *)&local_f8[8] = *(uint8_t *)local_58;
    *(uint8_t *)&local_f8[9] = *(uint8_t *)&local_58[1];
    local_e8 = (uint64_t)&local_130;
    if (v7 == NULL) {
        v8 = 0;
        v9 = (uint64_t)&local_130;
    } else {
        v10 = (struct s_140bd2690_32 *)VCALL(a1, 86)(a1, &local_150) /* likely */;
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = sub_14039fd60();
        sub_140398300(&local_140, u"TitleId=\"%d\" PlatformId=\"%d\" %s", (uint32_t)sub_1403a02e0(), (uint32_t)v12, v11) /* likely */;
        local_148 = 0;
        v13 = local_150;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        local_168 = 0;
        local_160 = 0;
        VCALL(v7, 78)(v7, &local_168, &local_130, &local_140, 0) /* likely */;
        v14 = *(uint64_u *)(*(uint64_u *)a1 + 624);
        local_150 = (uint64_t)&local_e0;
        local_b0 = 0;
        *(uint64_u *)local_a0 = 0;
        local_e0 = local_130;
        local_d8 = local_128;
        local_c8 = local_118;
        local_b8 = local_108;
        sub_1402d3fe0(&local_b0, &local_100);
        *(uint8_t *)local_a0 = *(uint8_t *)&local_f8[8];
        *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_f8[9];
        v9 = ((fn_t)v14)(a1, 2, &local_168, &local_e0) /* likely */;
        v8 = v9;
        local_160 = 0;
        v15 = local_168;
        if (v15 != 0) {
            v9 = sub_140324820(v15) /* likely */;
            local_168 = 0;
        }
        local_138 = 0;
        v16 = local_140;
        if (v16 != 0) {
            v9 = sub_140324820(v16) /* likely */;
        }
    }
    *(uint64_u *)local_f8 = 0;
    v17 = local_100;
    if (v17 != 0) {
        v9 = sub_140324820(v17) /* likely */;
    }
    *(uint32_u *)a3 = v8;
    *(uint64_u *)&local_68[8] = 0;
    v18 = *(uint64_u *)local_68;
    if (v18 != 0) {
        v9 = sub_140324820(v18) /* likely */;
    }
    return v9;
}
