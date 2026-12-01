/* sub_1415755d0 @ 0x1415755d0
 * 357 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575625 NaN
 *   0x141575653 floor (import)
 *   0x141575661 floor (import)
 *   0x141575678 floor (import)
 *   0x141575688 floor (import)
 *   0x14157569e floor (import)
 *   0x1415756b1 floor (import)
 *   0x1415756cf floor (import)
 *   0x1415756de floor (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1415755d0(f64 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415755d0 sub_1415755d0 (357 bytes)
// likely: the result (heuristic)
uint128_t sub_1415755d0(double a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    double v1, v3, v4;
    uint128_t v2, v5;

    if ((as_u64(a1 + as_f64((uint64_t)a2) + as_f64((uint64_t)a3) + as_f64((uint64_t)a4)) & 0x7ff0000000000000) != 0x7ff0000000000000) {
        if (!(a1 > 0.0)) {
            v1 = as_f64((uint64_t)floor(0x7ff0000000000000) /* likely */ ^ 0x8000000000000000);
        } else {
            v1 = as_f64((uint64_t)floor(0x7ff0000000000000) /* likely */);
        }
        if (!(as_f64((uint64_t)a2) > 0.0)) {
            v2 = floor(a2 ^ 0x8000000000000000) /* likely */ ^ 0x8000000000000000;
        } else {
            v2 = floor(a2) /* likely */;
        }
        if (!(as_f64((uint64_t)a3) > 0.0)) {
            v3 = as_f64((uint64_t)floor(a3 ^ 0x8000000000000000) /* likely */ ^ 0x8000000000000000);
        } else {
            v3 = as_f64((uint64_t)floor(a3) /* likely */);
        }
        if (!(as_f64((uint64_t)a4) > 0.0)) {
            v4 = as_f64((uint64_t)floor(a4 ^ 0x8000000000000000) /* likely */ ^ 0x8000000000000000);
        } else {
            v4 = as_f64((uint64_t)floor(a4) /* likely */);
        }
        v5 = insert128(v2, as_u64(as_f64((uint64_t)v2) * 60000.0 + v1 * 3600000.0 + v3 * 1000.0 + v4), 0, 64);
    } else {
        NaN(/*out xmm0*/ &v5);
    }
    return v5;
}
