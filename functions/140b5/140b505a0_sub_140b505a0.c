/* sub_140b505a0 @ 0x140b505a0
 * 348 bytes, 7 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b505d5 sub_140324c10
 *   0x140b505fd sub_1403a6150
 *   0x140b50632 sub_14032f7f0
 *   0x140b50645 sub_140324820
 *   0x140b50676 sub_140324c10
 *   0x140b5069e sub_1403a6150
 *   0x140b506d3 sub_14032f7f0
 *   0x140b506e6 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d516f8 u"XBOXTESSELLATION"
 *   0x141d51720 u"XBOXTESSELLATION"
 * interface:
 *   signature: void sub_140b505a0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b505a0 sub_140b505a0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140b505a0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    local_58 = 0;
    if (a1 != 2) {
        *(uint32_u *)local_50 = 2;
        *(uint32_u *)&local_50[4] = 2;
        v2 = sub_140324c10(0, 4, 8) /* likely */;
        local_58 = v2;
        *(uint32_u *)v2 = 48;
        sub_1403a6150(&shadow_2, u"XBOXTESSELLATION", 1);
        local_48 = shadow_2;
        local_40 = v2;
        local_58 = 0;
        *(uint32_u *)local_38 = 2;
        *(uint32_u *)&local_38[4] = 2;
        *(uint64_u *)local_50 = 0;
        sub_14032f7f0(v1, shadow_0, &local_48, 0);
        *(uint64_u *)local_38 = 0;
        v3 = local_40;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        return;
    }
    *(uint32_u *)local_50 = a1;
    *(uint32_u *)&local_50[4] = a1;
    v4 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v4;
    *(uint32_u *)v4 = 49;
    sub_1403a6150(&shadow_2, u"XBOXTESSELLATION", 1);
    local_48 = shadow_2;
    local_40 = v4;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v1, shadow_0, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v5 = local_40;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
