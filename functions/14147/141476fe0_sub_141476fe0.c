/* sub_141476fe0 @ 0x141476fe0
 * 112 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477026 sub_141476b90
 *   0x14147703b __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141476fe0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141476fe0 sub_141476fe0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_141476fe0(void *a1, float a2, float a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    local_24 = as_u32(a2);
    local_20 = as_u32(a3);
    local_28 = 3;
    v1 = (uint64_t)&local_28;
    v2 = 12;
    do {
        sub_141476b90(a1 + 96, v1);
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
