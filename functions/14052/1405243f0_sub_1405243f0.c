/* sub_1405243f0 @ 0x1405243f0
 * 796 bytes, 26 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140524427 sub_140398300
 *   0x140524445 wcslen (import)
 *   0x140524475 sub_140324c10
 *   0x140524491 memcpy (import)
 *   0x1405244ab sub_1403a6150
 *   0x1405244d8 sub_14032f7f0
 *   0x1405244eb sub_140324820
 *   0x1405244fe sub_140324820
 *   0x14052452d sub_140324c10
 *   0x140524555 sub_1403a6150
 *   0x14052458a sub_14032f7f0
 *   0x14052459d sub_140324820
 *   0x1405245e0 sub_140324c10
 *   0x140524608 sub_1403a6150
 *   0x14052463d sub_14032f7f0
 *   0x140524650 sub_140324820
 *   0x14052467a sub_140324c10
 *   0x1405246a2 sub_1403a6150
 *   0x1405246d7 sub_14032f7f0
 *   0x1405246ea sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141be3858 u"FXAA_PRESET"
 *   0x141be3870 u"FXAA_HLSL_3"
 *   0x141be3888 u"FXAA_HLSL_5"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1405243f0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405243f0 sub_1405243f0 (796 bytes)
// likely: that there is no result (heuristic)
void sub_1405243f0(uint32_t a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 + 96;
    sub_140398300(&local_78, u"%u", 1) /* likely */;
    if (*(uint32_u *)local_70 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)local_78;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v3;
    *(uint32_u *)&local_80[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_88 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"FXAA_PRESET", 1);
    local_68 = shadow_1;
    local_60 = v4;
    local_88 = 0;
    *(uint32_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = v3;
    *(uint64_u *)local_80 = 0;
    sub_14032f7f0(v1, shadow_0, &local_68, 0);
    *(uint64_u *)local_58 = 0;
    v5 = local_60;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v6 = local_78;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (a1 != 10) {
        if (a1 > 12 || !(((uint32_t)6928 >> (a1 & 0x1f)) & 1)) {
            local_88 = 0;
            *(uint32_u *)local_80 = 2;
            *(uint32_u *)&local_80[4] = 2;
            v7 = sub_140324c10(0, 4, 8) /* likely */;
            local_88 = v7;
            *(uint32_u *)v7 = 49;
            sub_1403a6150(&shadow_1, u"FXAA_HLSL_3", 1);
            local_68 = shadow_1;
            local_60 = v7;
            local_88 = 0;
            *(uint32_u *)local_58 = 2;
            *(uint32_u *)&local_58[4] = 2;
            *(uint64_u *)local_80 = 0;
            sub_14032f7f0(v1, shadow_0, &local_68, 0);
            *(uint64_u *)local_58 = 0;
            v8 = local_60;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 2;
            *(uint32_u *)&local_80[4] = 2;
            v9 = sub_140324c10(0, 4, 8) /* likely */;
            local_88 = v9;
            *(uint32_u *)v9 = 49;
            sub_1403a6150(&shadow_1, u"FXAA_HLSL_5", 1);
            local_68 = shadow_1;
            local_60 = v9;
            local_88 = 0;
            *(uint32_u *)local_58 = 2;
            *(uint32_u *)&local_58[4] = 2;
            *(uint64_u *)local_80 = 0;
            sub_14032f7f0(v1, shadow_0, &local_68, 0);
            *(uint64_u *)local_58 = 0;
            v10 = local_60;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 2;
        *(uint32_u *)&local_80[4] = 2;
        v11 = sub_140324c10(0, 4, 8) /* likely */;
        local_88 = v11;
        *(uint32_u *)v11 = 49;
        sub_1403a6150(&shadow_1, u"FXAA_HLSL_3", 1);
        local_68 = shadow_1;
        local_60 = v11;
        local_88 = 0;
        *(uint32_u *)local_58 = 2;
        *(uint32_u *)&local_58[4] = 2;
        *(uint64_u *)local_80 = 0;
        sub_14032f7f0(v1, shadow_0, &local_68, 0);
        *(uint64_u *)local_58 = 0;
        v12 = local_60;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    return;
}
