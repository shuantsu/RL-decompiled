/* sub_141776e10 @ 0x141776e10
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776e30 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141776e10(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141776e10 sub_141776e10 (46 bytes)
// likely: the result (heuristic)
int8_t sub_141776e10(void *a1, float a2)
{
    bool v1;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    shadow_1 = shadow_1;
    v1 = (uint32_t)VCALL(a1, 3)(a1, &shadow_1, 4) /* likely */ == 4;
    return v1;
}
