/* sub_140579880 @ 0x140579880
 * 259 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405798ab sub_140398300
 *   0x1405798c9 wcslen (import)
 *   0x1405798fb sub_140324c10
 *   0x140579915 memcpy (import)
 *   0x140579930 sub_1403a6150
 *   0x140579943 sub_140421440
 *   0x140579953 sub_140324820
 *   0x140579968 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141bff600 u"NUM_COMPLEXITY_COLORS"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140579880(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140579880 sub_140579880 (259 bytes)
// likely: that there is no result (heuristic)
void sub_140579880(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140398300(&local_18, u"%u", 9) /* likely */;
    if (*(uint32_u *)local_10 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)local_18;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_28 = 0;
    local_20 = v2;
    local_1c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    sub_1403a6150(shadow_1, u"NUM_COMPLEXITY_COLORS", 1);
    sub_140421440(a2 + 96, shadow_1, &local_28);
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
