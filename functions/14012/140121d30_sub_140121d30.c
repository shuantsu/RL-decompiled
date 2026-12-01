/* sub_140121d30 @ 0x140121d30
 * 116 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140121d5d pow (import)
 *   0x140121d72 log (import)
 *   0x140121d7f pow (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140121d30(i32 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140121d30 sub_140121d30 (116 bytes)
// likely: the result (heuristic)
__regs_t sub_140121d30(uint32_t a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1;
    uint128_t v2, v4;
    double v3, v5;

    if (a1 < 5) {
        v1 = 0;
    } else {
        v2 = (uint128_t)as_u64((double)(int64_t)(uint64_t)a1);
        v3 = as_f64((uint64_t)pow(v2, 0.3333333333333333) /* likely */) * 2.4;
        log(v2) /* likely */;
        v4 = pow(__noarg, 0.6666666666666666) /* likely */;
        v5 = as_f64((uint64_t)v4) * v3 + -5.0;
        v1 = f64_to_i64_trunc(v5);
        xmm0 = insert128(v4, as_u64(v5), 0, 64);
    }
    return __regs(/*rax*/ v1, /*xmm0*/ xmm0);
}
