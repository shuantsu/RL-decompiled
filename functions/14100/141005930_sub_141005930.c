/* sub_141005930 @ 0x141005930
 * 106 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100594f sub_141033990
 *   0x141005966 sub_141034db0
 *   0x14100597f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141005930(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14102c900_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141005930 sub_141005930 (106 bytes)
// likely: the result (heuristic)
int32_t sub_141005930(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_141033990(a1 + 160, a2, a3);
    if ((uint32_t)v1 == 1) {
        v1 = sub_141034db0(a1 + 176, (uint8_t)a2, a3);
        if ((uint32_t)v1 == 1) {
            VCALL(a1, 30)(a1, (uint32_t)a2, a3, 0) /* likely */;
            v1 = 1;
        }
    }
    return v1;
}
