/* sub_1404555e0 @ 0x1404555e0
 * 221 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140455629 sub_140324c10
 *   0x140455653 sub_1403a6150
 *   0x140455692 sub_14032f7f0
 *   0x1404556a7 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b92f00 u"ENABLE_DISTANCE_SHADOW_FADING"
 * interface:
 *   signature: i64@rax sub_1404555e0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404555e0 sub_1404555e0 (221 bytes)
// likely: the result (heuristic)
uint64_t sub_1404555e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1 <= 12) {
        if (((uint32_t)8086 >> (a1 & 0x1f)) & 1) {
            return 8086;
        }
    }
    local_38 = 0;
    *(uint32_u *)local_30 = 2;
    *(uint32_u *)&local_30[4] = 2;
    v1 = sub_140324c10(0, 4, 8) /* likely */;
    local_38 = v1;
    *(uint32_u *)v1 = 49;
    sub_1403a6150(&shadow_2, u"ENABLE_DISTANCE_SHADOW_FADING", 1);
    local_28 = shadow_2;
    local_20 = v1;
    local_38 = 0;
    *(uint32_u *)local_18 = 2;
    *(uint32_u *)&local_18[4] = 2;
    *(uint64_u *)local_30 = 0;
    v2 = sub_14032f7f0(a2 + 96, shadow_0, &local_28, 0);
    *(uint64_u *)local_18 = 0;
    v3 = local_20;
    if (v3 == 0) {
        return v2;
    }
    v2 = sub_140324820(v3) /* likely */;
    return v2;
}
