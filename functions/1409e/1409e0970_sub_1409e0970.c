/* sub_1409e0970 @ 0x1409e0970
 * 114 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e09c2 sub_1409cb3e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409e0970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409e0970 sub_1409e0970 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1409e0970(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t local_38[16];
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_20 = (uint64_t)a1;
    local_28 = 0x3f800000;
    local_24 = 0x3f800000;
    local_18 = 0;
    local_10 = 0;
    *(uint128_u *)local_38 = 0;
    sub_1409cb3e0(local_38, a4, 0, 1);
    *(uint32_u *)a2 = f32_to_i32_trunc(*(float_u *)&local_38[8]);
    *(uint32_u *)a3 = f32_to_i32_trunc(*(float_u *)&local_38[12]);
    return;
}
