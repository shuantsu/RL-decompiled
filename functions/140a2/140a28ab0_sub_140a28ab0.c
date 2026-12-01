/* sub_140a28ab0 @ 0x140a28ab0
 * 353 bytes, 5 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a28ac4 sub_140a32150
 *   0x140a28ace sub_1404b71b0
 *   0x140a28af4 sub_140324c10
 *   0x140a28b1c sub_1403a6150
 *   0x140a28b52 sub_14032f7f0
 *   0x140a28b65 sub_140324820
 *   0x140a28b8a sub_140324c10
 *   0x140a28bb2 sub_1403a6150
 *   0x140a28be8 sub_14032f7f0
 *   0x140a28bfb sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d24468 u"ENABLE_SKY_LIGHT"
 *   0x141d24490 u"ENABLE_PIXEL_VELOCITY"
 * interface:
 *   signature: void sub_140a28ab0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a28ab0 sub_140a28ab0 (353 bytes)
// likely: that there is no result (heuristic)
void sub_140a28ab0(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140a32150(__noarg, a2);
    sub_1404b71b0((uint8_t)a1, a2);
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v1 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v1;
    *(uint32_u *)v1 = 48;
    sub_1403a6150(&shadow_2, u"ENABLE_SKY_LIGHT", 1);
    local_48 = shadow_2;
    local_40 = v1;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    v2 = a2 + 96;
    sub_14032f7f0(v2, shadow_1, &local_48, 0);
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
    *(uint32_u *)v4 = 48;
    sub_1403a6150(&shadow_2, u"ENABLE_PIXEL_VELOCITY", 1);
    local_48 = shadow_2;
    local_40 = v4;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v2, shadow_1, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v5 = local_40;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
