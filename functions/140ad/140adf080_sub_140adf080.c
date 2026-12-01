/* sub_140adf080 @ 0x140adf080
 * 138 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adf089 sub_140adf110
 *   0x140adf0b4 sub_140324c10
 *   0x140adf0db sub_1403a6150
 *   0x140adf0ee sub_140421440
 *   0x140adf0fe sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d38c40 u"USE_DYNAMIC_PARAMETERS"
 * interface:
 *   signature: void sub_140adf080(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140adf080 sub_140adf080 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140adf080(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140adf110(a1, a2);
    local_18 = 0;
    local_10 = 2;
    local_c = 2;
    v1 = sub_140324c10(0, 4, 8) /* likely */;
    local_18 = v1;
    *(uint32_u *)v1 = 49;
    sub_1403a6150(shadow_1, u"USE_DYNAMIC_PARAMETERS", 1);
    sub_140421440(a2 + 96, shadow_1, &local_18);
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
