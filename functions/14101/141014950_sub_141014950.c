/* sub_141014950 @ 0x141014950
 * 102 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141014995 sub_141010250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141014950(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141014950 sub_141014950 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141014950(void *a1, void *a2, float a3, float a4)
{
    void *v1, *v3;
    uint8_t v2, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1 + 64;
    v2 = *(uint8_t *)v1;
    v3 = a1 + 65;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    local_28 = (uint64_t)a1;
    local_20 = (uint64_t)a2;
    local_18 = as_u32(a3);
    v4 = (uint64_t)v2 + 4;
    local_14 = as_u32(a4);
    *(uint8_t *)v1 = ((v4 ^ v2) & 3) ^ v4;
    sub_141010250(a1 + 48, &local_28);
    v5 = *(uint8_t *)v1;
    *(uint8_t *)v1 = (((v5 >> 2) - 1) << 2) | (v5 & 3);
    return;
}
