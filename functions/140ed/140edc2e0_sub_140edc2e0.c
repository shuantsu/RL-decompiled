/* sub_140edc2e0 @ 0x140edc2e0
 * 391 bytes, 12 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc3ca (indirect)
 *   0x140edc3da sub_140324820
 *   0x140edc400 sub_140324c10
 *   0x140edc41f sub_1402dae00
 *   0x140edc42e sub_140324820
 *   0x140edc444 sub_140324820
 *   0x140edc451 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5f048 g_141b5f048 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140edc2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f11e10_34 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140edc2e0 sub_140edc2e0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140edc2e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint64_t local_d4;
    uint64_t local_cc;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_110 = *(uint32_u *)&g_1422b5170;
    local_10c = 0;
    local_108 = *(uint32_u *)&g_1422b5178;
    local_104 = *(uint32_u *)&g_1424f20d8;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_dc = 0;
    local_e8 = 1;
    local_e4 = 1;
    local_e0 = 1;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    local_b4 = 1;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = a2;
    local_128 = (uint64_t)&local_80;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_ac = 1;
    local_c0 = 1;
    local_118 = (uint64_t)&g_141b5f048;
    VCALL(a1, 13)(a1, &local_118) /* likely */;
    local_38 = 0;
    v1 = local_40;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_40 = 0;
    }
    *(uint32_u *)local_78 = 0;
    if (*(uint32_u *)&local_78[4] != 0) {
        *(uint32_u *)&local_78[4] = 0;
        v2 = local_80;
        if (v2 != 0) {
            local_80 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    local_50 = 0;
    *(uint32_u *)local_58 = 0;
    if (*(uint32_u *)&local_58[4] != 0) {
        *(uint32_u *)&local_58[4] = 0;
        sub_1402dae00(local_70, 0);
    }
    v3 = local_60;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_78 = 0;
    v4 = local_80;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
