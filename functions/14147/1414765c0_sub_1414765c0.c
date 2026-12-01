/* sub_1414765c0 @ 0x1414765c0
 * 113 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141476607 sub_141476b90
 *   0x14147661c __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1414765c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414765c0 sub_1414765c0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1414765c0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_28;
    uint32_t local_24;
    uint128_t local_20;

    v1 = *(uint128_u *)a2;
    local_28 = 5;
    local_24 = a3;
    local_20 = v1;
    v2 = (uint64_t)&local_28;
    v3 = 24;
    do {
        sub_141476b90(a1 + 96, v2);
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
