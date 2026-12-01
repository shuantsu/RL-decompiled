/* sub_1403c7bb0 @ 0x1403c7bb0
 * 583 bytes, 22 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7cb8 (indirect)
 *   0x1403c7d17 sub_1402e5da0
 *   0x1403c7d37 sub_140324820
 *   0x1403c7d5f sub_140324c10
 *   0x1403c7d80 sub_1402dae00
 *   0x1403c7d8f sub_140324820
 *   0x1403c7da5 sub_140324820
 *   0x1403c7dc9 sub_140324820
 *   0x1403c7dd6 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141b5f048 g_141b5f048 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f1f00 g_1424f1f00 read 8
 *   0x1424f1f08 g_1424f1f08 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_1403c7bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b56258; /* likely: a class, its layout is in types.h */

struct s_1403c7bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7bb0_32) == 24, "");

// 0x1403c7bb0 sub_1403c7bb0 (583 bytes)
// likely: the result (heuristic)
uint64_t sub_1403c7bb0(struct class_141b56258 *a1, struct s_1402e5da0_0 *a2)
{
    int32_t v1, v3, v4, v6;
    uint64_t v2, v7, v8, v9, v10, v11, v12;
    struct s_1403c7bb0_32 *v5;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    local_130 = *(uint32_u *)&g_1422b5170;
    local_12c = 0;
    local_128 = *(uint32_u *)&g_1422b5178;
    local_124 = *(uint32_u *)&g_1424f20d8;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_fc = 0;
    local_108 = 1;
    local_104 = 1;
    local_100 = 1;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 1;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = (uint64_t)&local_158;
    local_148 = (uint64_t)&local_a0;
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 1;
    local_cc = 1;
    local_138 = (uint64_t)&g_141b5f048;
    a1->vt->vf13(a1, &local_138) /* likely */;
    v1 = *(uint32_u *)local_150;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + local_158);
            local_148 = (uint64_t)v5;
            if (v5 == NULL || ((uint64_t)v5 >= *(uint64_u *)&g_1424f1f00 && (uint64_t)v5 < *(uint64_u *)&g_1424f1f08)) goto continue_b7;
            if ((v5->f0x10_64 & 0x200000000) != 0) {
                v5->f0x10_64 = v5->f0x10_64 & 0xfffffffdffffffff;
                sub_1402e5da0(a2, &local_148);
                v4 = *(uint32_u *)local_150;
            }
        continue_b7:
            v6 = v3 + 1;
            v2 = v2 + 8;
            v3 = v6;
        } while (v3 < v4);
    }
    local_58 = 0;
    v7 = local_60;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_60 = 0;
    }
    *(uint32_u *)local_98 = 0;
    if (*(uint32_u *)&local_98[4] != 0) {
        *(uint32_u *)&local_98[4] = 0;
        v8 = local_a0;
        if (v8 != 0) {
            local_a0 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    local_70 = 0;
    *(uint32_u *)local_78 = 0;
    if (*(uint32_u *)&local_78[4] != 0) {
        *(uint32_u *)&local_78[4] = 0;
        sub_1402dae00(local_90, 0);
    }
    v9 = local_80;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_80 = 0;
    }
    *(uint64_u *)local_98 = 0;
    v10 = local_a0;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_a0 = 0;
    }
    local_138 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_150 = 0;
    v11 = local_158;
    if (v11 == 0) {
        v12 = (uint64_t)&g_141a681c8;
    } else {
        v12 = sub_140324820(v11) /* likely */;
    }
    return v12;
}
