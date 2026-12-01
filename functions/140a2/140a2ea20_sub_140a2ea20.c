/* sub_140a2ea20 @ 0x140a2ea20
 * 229 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2ea34 sub_140a32150
 *   0x140a2ea3e sub_1404b71b0
 *   0x140a2ea48 sub_140a32080
 *   0x140a2ea71 sub_140324c10
 *   0x140a2ea9b sub_1403a6150
 *   0x140a2eada sub_14032f7f0
 *   0x140a2eaef sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d24490 u"ENABLE_PIXEL_VELOCITY"
 * interface:
 *   signature: void sub_140a2ea20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a2ea20 sub_140a2ea20 (229 bytes)
// likely: that there is no result (heuristic)
void sub_140a2ea20(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140a32150(__noarg, a2);
    sub_1404b71b0(__noarg, a2);
    sub_140a32080((uint8_t)a1, a2);
    local_38 = 0;
    *(uint32_u *)local_30 = 2;
    *(uint32_u *)&local_30[4] = 2;
    v1 = sub_140324c10(0, 4, 8) /* likely */;
    local_38 = v1;
    *(uint32_u *)v1 = 49;
    sub_1403a6150(&shadow_2, u"ENABLE_PIXEL_VELOCITY", 1);
    local_28 = shadow_2;
    local_20 = v1;
    local_38 = 0;
    *(uint32_u *)local_18 = 2;
    *(uint32_u *)&local_18[4] = 2;
    *(uint64_u *)local_30 = 0;
    sub_14032f7f0(a2 + 96, shadow_1, &local_28, 0);
    *(uint64_u *)local_18 = 0;
    v2 = local_20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
