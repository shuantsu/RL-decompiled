/* sub_140650bb0 @ 0x140650bb0
 * 212 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140650be7 sub_140650350
 *   0x140650bf9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140650bb0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140650bb0 sub_140650bb0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140650bb0(void *a1, int32_t a2, uint128_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_38[24];
    uint128_t local_20;
    uint64_t local_10;

    local_10 = 0;
    local_20 = 0;
    sub_140650350(a1 + 16, local_38, a3, &local_20, 0);
    v1 = a1 - 112;
    VCALL(v1, 89)(v1, local_38) /* likely */;
    v2 = (a2 - (a2 >> 31)) >> 1;
    if (((uint8_t)a2 & 1) != 0) {
        if (v2 == 0) {
            return;
        }
        if (v2 != 1) {
            return;
        }
        return;
    }
    if (v2 == 0) {
        return;
    }
    if (v2 != 1) {
        return;
    }
    return;
}
