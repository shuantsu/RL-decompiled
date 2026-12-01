/* sub_1405c7b20 @ 0x1405c7b20
 * 488 bytes, 1 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c7be9 sub_1402f60d0
 *   0x1405c7cef (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x141befee8 g_141befee8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_1405c7b20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405c7b20 sub_1405c7b20 (488 bytes)
// likely: that there is no result (heuristic)
void sub_1405c7b20(uint64_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[8];
    uint8_t local_104[8];
    uint8_t local_fc[8];
    uint8_t local_f4[8];
    uint8_t local_ec[8];
    uint8_t local_e4[8];
    uint8_t local_dc[8];
    uint8_t local_d4[8];
    uint8_t local_cc[8];
    uint8_t local_c4[8];
    uint32_t local_b8;
    uint64_t local_b0;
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
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_140 = *(uint32_u *)&g_1422b5170;
    local_13c = 0;
    local_138 = *(uint32_u *)&g_1422b5178;
    local_134 = *(uint32_u *)&g_1424f20d8;
    local_130 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)local_120 = 0;
    *(uint64_u *)local_10c = 0;
    local_118 = 1;
    local_114 = 1;
    local_110 = 1;
    *(uint64_u *)local_104 = 0;
    *(uint64_u *)local_fc = 0;
    *(uint64_u *)local_f4 = 0;
    *(uint64_u *)local_ec = 0;
    *(uint64_u *)local_e4 = 1;
    *(uint64_u *)local_dc = 0;
    *(uint64_u *)local_d4 = 0;
    *(uint64_u *)local_cc = 0;
    *(uint64_u *)local_c4 = 0;
    local_b8 = 0;
    local_b0 = a3;
    local_148 = (uint64_t)&g_141a8c588;
    local_12c = 1;
    shadow_3 = a4;
    sub_1402f60d0(&local_148, &shadow_3, 4);
    local_64 = 0;
    local_18 = (uint64_t)&local_148;
    local_a0 = local_140;
    local_9c = local_13c & 0x7fffffff;
    local_98 = local_138;
    local_94 = local_134;
    local_90 = local_130;
    local_8c = local_12c;
    local_88 = *(uint32_u *)local_128;
    local_84 = *(uint32_u *)&local_128[4];
    local_80 = *(uint32_u *)local_120;
    local_7c = *(uint32_u *)&local_120[4];
    local_6c = *(uint32_u *)local_10c;
    local_68 = *(uint32_u *)&local_10c[4];
    local_78 = local_118;
    local_74 = local_114;
    local_70 = local_110;
    local_60 = *(uint32_u *)&local_104[4];
    local_5c = *(uint32_u *)local_fc;
    local_58 = *(uint32_u *)&local_fc[4];
    local_54 = *(int32_u *)local_f4 > 0;
    local_50 = *(uint32_u *)&local_f4[4];
    local_4c = *(uint32_u *)local_ec;
    local_48 = *(uint32_u *)&local_ec[4];
    local_44 = *(int32_u *)local_e4 > 0;
    local_40 = *(uint32_u *)&local_e4[4];
    local_3c = *(uint32_u *)local_dc;
    local_38 = *(uint32_u *)&local_dc[4];
    local_34 = *(uint32_u *)local_d4;
    local_30 = *(uint32_u *)&local_d4[4];
    local_2c = *(uint32_u *)local_cc;
    local_28 = *(uint32_u *)&local_cc[4];
    local_24 = *(uint32_u *)local_c4;
    local_20 = 0;
    local_a8 = (uint64_t)&g_141befee8;
    VCALL(a2, 13)(a2, &local_a8) /* likely */;
    return;
}
