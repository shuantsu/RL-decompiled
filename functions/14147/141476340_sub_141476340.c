/* sub_141476340 @ 0x141476340
 * 136 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414763ab sub_141476b90
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141476340(i64 a0@rcx, i16 a1@rdx, f32 a2@xmm2, i8 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141476340 sub_141476340 (136 bytes)
// likely: that there is no result (heuristic)
void sub_141476340(void *a1, uint16_t a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    bool v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t local_18;
    uint8_t local_17;
    uint16_t local_16;
    uint32_t local_14;

    local_14 = as_u32(a3);
    local_18 = 0;
    v1 = a4 != 0;
    local_16 = a2;
    v2 = a5 == 0 ? (uint32_t)v1 : (uint32_t)(v1 | 2);
    local_17 = a6 == 0 ? v2 : (uint32_t)((uint8_t)v2 | 4);
    v3 = (uint64_t)&local_18;
    v4 = 8;
    do {
        sub_141476b90(a1 + 96, v3);
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
