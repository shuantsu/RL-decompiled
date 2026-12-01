/* sub_141476640 @ 0x141476640
 * 144 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414766a6 sub_141476b90
 *   0x1414766bb __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141476640(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i16 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141476640 sub_141476640 (144 bytes)
// likely: that there is no result (heuristic)
void sub_141476640(void *a1, float a2, float a3, float a4, uint16_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint16_t local_28;
    uint16_t local_26;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    local_26 = a5;
    local_18 = a6;
    local_24 = as_u32(a2);
    local_20 = as_u32(a3);
    local_1c = as_u32(a4);
    local_28 = 6;
    v1 = (uint64_t)&local_28;
    v2 = 20;
    do {
        sub_141476b90(a1 + 96, v1);
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
