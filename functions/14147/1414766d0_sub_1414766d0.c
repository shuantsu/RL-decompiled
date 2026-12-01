/* sub_1414766d0 @ 0x1414766d0
 * 83 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141476706 sub_141476b90
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414766d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414766d0 sub_1414766d0 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1414766d0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    shadow_2 = 1;
    shadow_2_4 = a2;
    v1 = (uint64_t)&shadow_2;
    v2 = 8;
    do {
        sub_141476b90(a1 + 96, v1);
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
