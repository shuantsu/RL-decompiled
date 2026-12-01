/* sub_1405796b0 @ 0x1405796b0
 * 459 bytes, 19 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405796dd sub_140398300
 *   0x1405796fb wcslen (import)
 *   0x14057972b sub_140324c10
 *   0x140579744 memcpy (import)
 *   0x14057975e sub_1403a6150
 *   0x14057976e sub_140421440
 *   0x14057977d sub_140324820
 *   0x140579790 sub_140324820
 *   0x1405797b5 sub_140324c10
 *   0x1405797da sub_1403a6150
 *   0x1405797ea sub_140421440
 *   0x1405797f9 sub_140324820
 *   0x14057981e sub_140324c10
 *   0x140579843 sub_1403a6150
 *   0x140579853 sub_140421440
 *   0x140579862 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141b94698 u"PER_FRAGMENT"
 *   0x141c02920 u"NUM_SAMPLE_PAIRS"
 *   0x141c02948 u"MSAA_ENABLED"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1405796b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405796b0 sub_1405796b0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_1405796b0(uint64_t a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2 + 96;
    sub_140398300(&local_28, u"%u", 9) /* likely */;
    if (*(uint32_u *)local_20 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)local_28;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
    }
    local_38 = 0;
    local_30 = v3;
    local_2c = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_38 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    sub_1403a6150(shadow_1, u"NUM_SAMPLE_PAIRS", 1);
    sub_140421440(v1, shadow_1, &local_38);
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = 2;
    *(uint32_u *)&local_20[4] = 2;
    v7 = sub_140324c10(0, 4, 8) /* likely */;
    local_28 = v7;
    *(uint32_u *)v7 = 48;
    sub_1403a6150(shadow_1, u"MSAA_ENABLED", 1);
    sub_140421440(v1, shadow_1, &local_28);
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = 2;
    *(uint32_u *)&local_20[4] = 2;
    v9 = sub_140324c10(0, 4, 8) /* likely */;
    local_28 = v9;
    *(uint32_u *)v9 = 48;
    sub_1403a6150(shadow_1, u"PER_FRAGMENT", 1);
    sub_140421440(v1, shadow_1, &local_28);
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
