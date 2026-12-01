/* sub_1404b7850 @ 0x1404b7850
 * 433 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b7889 sub_140324c10
 *   0x1404b78b1 sub_1403a6150
 *   0x1404b78e6 sub_14032f7f0
 *   0x1404b78f9 sub_140324820
 *   0x1404b7910 sub_140398300
 *   0x1404b792e wcslen (import)
 *   0x1404b795e sub_140324c10
 *   0x1404b797a memcpy (import)
 *   0x1404b7994 sub_1403a6150
 *   0x1404b79c1 sub_14032f7f0
 *   0x1404b79d4 sub_140324820
 *   0x1404b79e7 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141bafd60 u"NUM_LIGHTMAP_COEFFICIENTS"
 *   0x141bafe08 u"SIMPLE_TEXTURE_LIGHTMAP"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1404b7850(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b7850 sub_1404b7850 (433 bytes)
// likely: that there is no result (heuristic)
void sub_1404b7850(uint64_t a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6, v7, v8;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    local_78 = 0;
    *(uint32_u *)local_70 = 2;
    *(uint32_u *)&local_70[4] = 2;
    v2 = sub_140324c10(0, 4, 8) /* likely */;
    local_78 = v2;
    *(uint32_u *)v2 = 49;
    sub_1403a6150(&shadow_2, u"SIMPLE_TEXTURE_LIGHTMAP", 1);
    local_68 = shadow_2;
    *(uint64_u *)local_60 = v2;
    local_78 = 0;
    *(uint32_u *)local_58 = 2;
    *(uint32_u *)&local_58[4] = 2;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v1, shadow_1, &local_68, 0);
    *(uint64_u *)local_58 = 0;
    v3 = *(uint64_u *)local_60;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    sub_140398300(&local_68, u"%u", 1) /* likely */;
    if (*(uint32_u *)local_60 == 0) {
        v4 = (void *)&g_141a682c0;
        v5 = 0;
    } else {
        v4 = (void *)local_68;
        if (v4 == NULL) {
            v5 = 0;
        } else if (*(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v5;
    *(uint32_u *)&local_70[4] = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_78 = v6;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_LIGHTMAP_COEFFICIENTS", 1);
    local_50 = shadow_2;
    local_48 = v6;
    local_78 = 0;
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v5;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v1, shadow_1, &local_50, 0);
    *(uint64_u *)local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v8 = local_68;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
