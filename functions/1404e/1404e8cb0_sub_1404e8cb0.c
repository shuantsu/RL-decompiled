/* sub_1404e8cb0 @ 0x1404e8cb0
 * 233 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e8cce wcslen (import)
 *   0x1404e8cf4 sub_140324c10
 *   0x1404e8d16 memcpy (import)
 *   0x1404e8d34 sub_1403a6150
 *   0x1404e8d71 sub_14032f7f0
 *   0x1404e8d86 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd2c30 u"BLENDCOUNT"
 * interface:
 *   signature: void sub_1404e8cb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404e8cb0 sub_1404e8cb0 (233 bytes)
// likely: that there is no result (heuristic)
void sub_1404e8cb0(uint64_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 52;
    v1 = (uint32_t)(wcslen(&shadow_2) /* likely */ + 1);
    local_48 = 0;
    *(uint32_u *)local_40 = v1;
    *(uint32_u *)&local_40[4] = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_48 = v2;
    }
    if (v1 != 0) {
        memcpy(v2, &shadow_2, (int64_t)v1 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_3, u"BLENDCOUNT", 1);
    local_38 = shadow_3;
    local_30 = v2;
    local_48 = 0;
    *(uint32_u *)local_28 = v1;
    *(uint32_u *)&local_28[4] = v1;
    *(uint64_u *)local_40 = 0;
    sub_14032f7f0(a2 + 96, &shadow_2, &local_38, 0);
    *(uint64_u *)local_28 = 0;
    v3 = local_30;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
