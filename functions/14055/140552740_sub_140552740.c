/* sub_140552740 @ 0x140552740
 * 755 bytes, 16 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405527c0 sub_140551900
 *   0x140552877 class_141b559f0::vf1
 *   0x1405528a0 sub_1403963c0
 *   0x1405529b0 sub_1403ada40
 *   0x1405529d5 sub_1403b9410
 *   0x1405529e7 (indirect)
 *   0x140552a0d sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141befb00 u"Load failed: Cloud document was saved with an incompatibly v..."
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b559f0 g_141b559f0 stored
 *   0x141befee8 g_141befee8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_140552740(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140552740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140552740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552740_0) == 156, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140552740 sub_140552740 (755 bytes)
// likely: the result (heuristic)
uint64_t sub_140552740(struct s_140552740_0 *a1, int32_t a2, struct s_1403b9410_0 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v4, v6;
    void *v2;
    uint32_t v5;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_13c[8];
    uint8_t local_134[8];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint8_t local_114[8];
    uint8_t local_10c[8];
    uint8_t local_104[8];
    uint8_t local_fc[8];
    uint8_t local_f4[8];
    uint8_t local_ec[8];
    uint8_t local_e4[8];
    uint8_t local_dc[8];
    uint8_t local_d4[8];
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_18;

    local_168 = 0;
    *(uint64_u *)local_160 = 0;
    if (a5 != 0) {
        v1 = 0;
        v2 = NULL;
    } else if (a2 < 0) {
        v1 = 0;
        v2 = NULL;
    } else if (a2 >= (int32_t)a1->f0x98_32) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a1->f0x90_64 + ((int64_t)a2 << 4);
        if (*(uint32_u *)(v3 + 8) == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = *(uint64_u *)v3;
        }
        sub_140551900(&local_168, v4);
        if (*(uint32_u *)local_160 == 0) {
            v1 = local_168;
            v2 = NULL;
        } else {
            local_150 = *(uint32_u *)&g_1422b5170;
            local_14c = 0;
            local_148 = *(uint32_u *)&g_1422b5178;
            local_144 = *(uint32_u *)&g_1424f20d8;
            *(uint64_u *)local_13c = 0;
            *(uint64_u *)local_134 = 0;
            *(uint64_u *)local_11c = 0;
            local_128 = 1;
            local_124 = 1;
            local_120 = 1;
            *(uint64_u *)local_114 = 0;
            *(uint64_u *)local_10c = 0;
            *(uint64_u *)local_104 = 0;
            *(uint64_u *)local_fc = 0;
            *(uint64_u *)local_f4 = 1;
            *(uint64_u *)local_ec = 0;
            *(uint64_u *)local_e4 = 0;
            *(uint64_u *)local_dc = 0;
            *(uint64_u *)local_d4 = 0;
            local_c8 = 0;
            local_c0 = (uint64_t)&local_168;
            local_158 = (uint64_t)&g_141b559f0;
            local_140 = 1;
            local_12c = 1;
            class_141b559f0__vf1((struct class_141b559f0 *)&local_158, &a5, 4);
            v5 = a5;
            if (v5 == a4) {
                local_64 = 0;
                local_18 = (uint64_t)&local_158;
                local_a0 = local_150;
                local_9c = local_14c & 0x7fffffff;
                local_98 = local_148;
                local_94 = local_144;
                local_90 = local_140;
                local_8c = *(uint32_u *)local_13c;
                local_88 = *(uint32_u *)&local_13c[4];
                local_84 = *(uint32_u *)local_134;
                local_80 = *(uint32_u *)&local_134[4];
                local_7c = local_12c;
                local_6c = *(uint32_u *)local_11c;
                local_68 = *(uint32_u *)&local_11c[4];
                local_78 = local_128;
                local_74 = local_124;
                local_70 = local_120;
                local_60 = *(uint32_u *)&local_114[4];
                local_5c = *(uint32_u *)local_10c;
                local_58 = *(uint32_u *)&local_10c[4];
                local_54 = *(int32_u *)local_104 > 0;
                local_50 = *(uint32_u *)&local_104[4];
                local_4c = *(uint32_u *)local_fc;
                local_48 = *(uint32_u *)&local_fc[4];
                local_44 = *(int32_u *)local_f4 > 0;
                local_40 = *(uint32_u *)&local_f4[4];
                local_3c = *(uint32_u *)local_ec;
                local_38 = *(uint32_u *)&local_ec[4];
                local_34 = *(uint32_u *)local_e4;
                local_30 = *(uint32_u *)&local_e4[4];
                local_2c = *(uint32_u *)local_dc;
                local_28 = *(uint32_u *)&local_dc[4];
                local_24 = *(uint32_u *)local_d4;
                local_20 = 0;
                local_a8 = (uint64_t)&g_141befee8;
                v6 = *(uint64_u *)&g_1423b8e68;
                local_b8 = 0;
                v2 = (void *)sub_1403b9410(a3, sub_1403ada40(), 0, 0, 0, v6, 0, 0);
                VCALL(v2, 13)(v2, &local_a8) /* likely */;
                local_a8 = (uint64_t)&g_141a681c8;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Load failed: Cloud document was saved with an incompatibly version (%d, expected %d).", v5, a4) /* likely */;
                v2 = NULL;
            }
            local_158 = (uint64_t)&g_141a681c8;
            v1 = local_168;
        }
    }
    *(uint64_u *)local_160 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return (uint64_t)v2;
}
