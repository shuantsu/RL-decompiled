/* sub_14157c520 @ 0x14157c520
 * 78 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   floor
 *   ceil
 *   NaN
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14157c520(v128 a0@xmm0)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14157c520 sub_14157c520 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_14157c520(uint128_t a1)
{
    uint128_t v1;

    if (((uint64_t)a1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
        return NaN();
    }
    v1 = a1 & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
    if (!(as_f64((uint64_t)v1) > 8640000000000000.0)) {
        if (as_f64((uint64_t)a1) > 0.0) {
            return floor(0x7ff0000000000000, v1) /* likely */;
        }
        return ceil(0x7ff0000000000000, v1) /* likely */;
    }
    return NaN();
}
