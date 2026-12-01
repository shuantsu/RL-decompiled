/* sub_140a31850 @ 0x140a31850
 * 588 bytes, 19 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3188c sub_140324c10
 *   0x140a318b4 sub_1403a6150
 *   0x140a318e9 sub_14032f7f0
 *   0x140a318fc sub_140324820
 *   0x140a31921 sub_140324c10
 *   0x140a31949 sub_1403a6150
 *   0x140a3197e sub_14032f7f0
 *   0x140a31991 sub_140324820
 *   0x140a319a8 sub_140398300
 *   0x140a319c6 wcslen (import)
 *   0x140a319f6 sub_140324c10
 *   0x140a31a12 memcpy (import)
 *   0x140a31a2c sub_1403a6150
 *   0x140a31a59 sub_14032f7f0
 *   0x140a31a6c sub_140324820
 *   0x140a31a7f sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141bafd60 u"NUM_LIGHTMAP_COEFFICIENTS"
 *   0x141d22d20 u"DYNAMICALLY_SHADOWED_BASEPASS_LIGHT"
 *   0x141d22d70 u"ENABLE_MULTITYPE_BASEPASS_LIGHT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140a31850(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a31850 sub_140a31850 (588 bytes)
// likely: that there is no result (heuristic)
void sub_140a31850(uint64_t a1, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    local_88 = 0;
    *(uint32_u *)local_80 = 2;
    *(uint32_u *)&local_80[4] = 2;
    v2 = sub_140324c10(0, 4, 8) /* likely */;
    local_88 = v2;
    *(uint32_u *)v2 = 49;
    sub_1403a6150(&shadow_2, u"DYNAMICALLY_SHADOWED_BASEPASS_LIGHT", 1);
    local_78 = shadow_2;
    *(uint64_u *)local_70 = v2;
    local_88 = 0;
    *(uint32_u *)local_68 = 2;
    *(uint32_u *)&local_68[4] = 2;
    *(uint64_u *)local_80 = 0;
    sub_14032f7f0(v1, shadow_1, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v3 = *(uint64_u *)local_70;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_88 = 0;
    *(uint32_u *)local_80 = 2;
    *(uint32_u *)&local_80[4] = 2;
    v4 = sub_140324c10(0, 4, 8) /* likely */;
    local_88 = v4;
    *(uint32_u *)v4 = 49;
    sub_1403a6150(&shadow_2, u"ENABLE_MULTITYPE_BASEPASS_LIGHT", 1);
    local_78 = shadow_2;
    *(uint64_u *)local_70 = v4;
    local_88 = 0;
    *(uint32_u *)local_68 = 2;
    *(uint32_u *)&local_68[4] = 2;
    *(uint64_u *)local_80 = 0;
    sub_14032f7f0(v1, shadow_1, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v5 = *(uint64_u *)local_70;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    sub_140398300(&local_78, u"%u", 2) /* likely */;
    if (*(uint32_u *)local_70 == 0) {
        v6 = (void *)&g_141a682c0;
        v7 = 0;
    } else {
        v6 = (void *)local_78;
        if (v6 == NULL) {
            v7 = 0;
        } else if (*(uint16_u *)v6 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
        }
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v7;
    *(uint32_u *)&local_80[4] = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_88 = v8;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_LIGHTMAP_COEFFICIENTS", 1);
    local_60 = shadow_2;
    local_58 = v8;
    local_88 = 0;
    *(uint32_u *)local_50 = v7;
    *(uint32_u *)&local_50[4] = v7;
    *(uint64_u *)local_80 = 0;
    sub_14032f7f0(v1, shadow_1, &local_60, 0);
    *(uint64_u *)local_50 = 0;
    v9 = local_58;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v10 = local_78;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
