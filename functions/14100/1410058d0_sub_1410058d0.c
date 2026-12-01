/* sub_1410058d0 @ 0x1410058d0
 * 89 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410058e7 sub_141033a90
 *   0x1410058fc sub_141034d50
 *   0x141005913 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410058d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14102c900_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1410058d0 sub_1410058d0 (89 bytes)
// likely: the result (heuristic)
int32_t sub_1410058d0(void *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_141033a90(a1 + 160, a2);
    if ((uint32_t)v1 == 1) {
        v1 = sub_141034d50(a1 + 176, a2);
        if ((uint32_t)v1 == 1) {
            VCALL(a1, 28)(a1, a2, 0) /* likely */;
            v1 = 1;
        }
    }
    return v1;
}
