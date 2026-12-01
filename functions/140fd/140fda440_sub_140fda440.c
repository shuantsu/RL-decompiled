/* sub_140fda440 @ 0x140fda440
 * 103 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda47f CoCreateInstance (import)
 *   0x140fda494 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fda440(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fda440 sub_140fda440 (103 bytes)
// likely: the result (heuristic)
void *sub_140fda440(void *a1)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    *(uint64_u *)a1 = 0;
    local_18 = u128(0x2e69919257c43d8e, 0x467ce52fbcde0395);
    local_28 = u128(0xe61736b68dde46a7, 0x4f359614a95664d2);
    if ((int32_t)CoCreateInstance(&local_18, 0, 23, &local_28, a1) /* likely */ <= -1) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1) /* likely */;
            *(uint64_u *)a1 = 0;
        }
    }
    return a1;
}
