/* sub_140e71930 @ 0x140e71930
 * 527 bytes, 5 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e71959 sub_1404c3830
 *   0x140e71abc sub_14062e1e0
 *   0x140e71ad8 sub_1403a9c70
 *   0x140e71aeb (indirect)
 *   0x140e71af5 sub_14062e1e0
 *   0x140e71b0a sub_140324820
 *   0x140e71b20 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 read 16
 *   0x142513030 g_142513030 read 8
 * interface:
 *   signature: void sub_140e71930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062e1e0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e620f0; /* likely: a class, its layout is in types.h */

// 0x140e71930 sub_140e71930 (527 bytes)
// likely: that there is no result (heuristic)
void sub_140e71930(struct class_141e620f0 *a1, struct s_14062e1e0_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144;
    uint64_t local_140;
    uint32_t local_12c;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    sub_1404c3830(&local_a8);
    local_44 = local_44 & 0xfffffe00;
    local_40 = 0x41800000;
    local_3c = 0x3f800000;
    local_38 = 0x3f000000;
    local_34 = 0x3f400000;
    local_30 = *(uint128_u *)&g_1422b1520;
    local_20 = 0x44bb8000;
    local_1c = 0x44160000;
    local_18 = 0x44960000;
    local_14 = 0x3f800000;
    local_178 = 0x203f7fff;
    local_174 = (local_174 & 0xffffbade) | 0x3ade;
    local_170 = 0x3f800000;
    local_16c = 0x3f800000;
    *(uint16_u *)&shadow_0[1] = 0xffff;
    *(uint8_t *)shadow_0 = 255;
    *(uint8_t *)&shadow_0[3] = 255;
    local_168 = *(uint32_u *)shadow_0;
    local_164 = 0x41200000;
    local_160 = 0x3f800000;
    local_158 = 0x40800000;
    local_154 = 0x41800000;
    local_15c = 0x41800000;
    local_150 = 0x3f800000;
    local_148 = 0x3f800000;
    local_144 = 0;
    local_140 = 0x44fa0000;
    local_12c = 0x3f800000;
    local_120 = 0x3f800000;
    local_11c = 0x3f000000;
    local_118 = local_118 | 1;
    local_114 = 0x42b40000;
    local_110 = 0x461c4000;
    local_10c = 0x3f800000;
    local_108 = u128(0x3f8000003f800000, 0x3f80000000000000);
    local_f8 = u128(0x3f8000003f800000, 0x3f800000);
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_d8 = u128(0x3f80000000000000, 0x0);
    local_c8 = u128(0x3f8000003f53e5da, 0x3f1602543ef0dd83);
    local_b8 = 0x3f800000;
    sub_14062e1e0(&local_178, a2);
    v1 = (uint64_t)a1->vt->vf67;
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142513030, 0), &local_178, 0) /* likely */;
    sub_14062e1e0(a2, &local_178);
    local_90 = 0;
    v2 = local_98;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_98 = 0;
    }
    local_a0 = 0;
    v3 = local_a8;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
