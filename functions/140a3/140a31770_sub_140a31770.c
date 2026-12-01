/* sub_140a31770 @ 0x140a31770
 * 223 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a317a5 sub_140324c10
 *   0x140a317d2 sub_1403a6150
 *   0x140a31814 sub_14032f7f0
 *   0x140a31829 sub_140324820
 *   0x140a31834 sub_140a32150
 * tail calls:
 *   sub_1404b71b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b911b0 u"STATICLIGHTING_SIGNEDDISTANCEFIELD"
 * interface:
 *   signature: void sub_140a31770(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a31770 sub_140a31770 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140a31770(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_48 = 0;
    *(uint32_u *)local_40 = 2;
    *(uint32_u *)&local_40[4] = 2;
    v1 = sub_140324c10(0, 4, 8) /* likely */;
    local_48 = v1;
    *(uint32_u *)v1 = 49;
    sub_1403a6150(&shadow_2, u"STATICLIGHTING_SIGNEDDISTANCEFIELD", 1);
    local_38 = shadow_2;
    local_30 = v1;
    local_48 = 0;
    *(uint32_u *)local_28 = 2;
    *(uint32_u *)&local_28[4] = 2;
    *(uint64_u *)local_40 = 0;
    sub_14032f7f0(a2 + 96, shadow_1, &local_38, 0);
    *(uint64_u *)local_28 = 0;
    v2 = local_30;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    sub_140a32150((uint8_t)a1, a2);
    sub_1404b71b0(__noarg, a2); return;
}
