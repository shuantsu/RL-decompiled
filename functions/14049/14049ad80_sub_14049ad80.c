/* sub_14049ad80 @ 0x14049ad80
 * 492 bytes, 7 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049ad92 sub_14049b230
 *   0x14049adbc sub_140324c10
 *   0x14049ade4 sub_1403a6150
 *   0x14049ae19 sub_14032f7f0
 *   0x14049ae2c sub_140324820
 *   0x14049ae51 sub_140324c10
 *   0x14049ae79 sub_1403a6150
 *   0x14049aeae sub_14032f7f0
 *   0x14049aec1 sub_140324820
 *   0x14049aee6 sub_140324c10
 *   0x14049af0e sub_1403a6150
 *   0x14049af43 sub_14032f7f0
 *   0x14049af56 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141ba3708 u"GPUSKIN_DECAL"
 *   0x141ba3728 u"DECAL_FACTORY"
 *   0x141ba3748 u"WORLD_COORDS"
 * interface:
 *   signature: void sub_14049ad80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14049ad80 sub_14049ad80 (492 bytes)
// likely: that there is no result (heuristic)
void sub_14049ad80(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_14049b230(__noarg, a2);
    v1 = a2 + 96;
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v2 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v2;
    *(uint32_u *)v2 = 49;
    sub_1403a6150(&shadow_2, u"GPUSKIN_DECAL", 1);
    local_48 = shadow_2;
    local_40 = v2;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v1, shadow_1, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v3 = local_40;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v4 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v4;
    *(uint32_u *)v4 = 49;
    sub_1403a6150(&shadow_2, u"DECAL_FACTORY", 1);
    local_48 = shadow_2;
    local_40 = v4;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v1, shadow_1, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v5 = local_40;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v6 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v6;
    *(uint32_u *)v6 = 49;
    sub_1403a6150(&shadow_2, u"WORLD_COORDS", 1);
    local_48 = shadow_2;
    local_40 = v6;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v1, shadow_1, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v7 = local_40;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
