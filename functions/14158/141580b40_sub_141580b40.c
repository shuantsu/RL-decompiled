/* sub_141580b40 @ 0x141580b40
 * 128 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580b9c NaN
 *   0x141580bb1 pow (import)
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141580b40(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141580b40 sub_141580b40 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_141580b40(uint64_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    uint128_t v2, v4;

    if (!f64_unordered(as_f64((uint64_t)a4), 0.0) && !f64_lessgreater(as_f64((uint64_t)a4), 0.0)) {
        *(uint64_u *)a2 = 0x3ff0000000000000;
        return 0x3ff0000000000000;
    }
    if (f64_unordered(as_f64((uint64_t)a3), 1.0) || f64_lessgreater(as_f64((uint64_t)a3), 1.0)) {
        if (f64_unordered(as_f64((uint64_t)a3), -1.0) || f64_lessgreater(as_f64((uint64_t)a3), -1.0)) goto L_b9;
    }
    if (((uint64_t)a4 & 0x7ff0000000000000) == 0x7ff0000000000000) {
        v1 = NaN(/*out xmm0*/ &v2);
        *(uint64_u *)a2 = v2;
        return v1;
    }
L_b9:
    v3 = pow(a3, a4, /*out xmm0*/ &v4) /* likely */;
    *(uint64_u *)a2 = v4;
    return v3;
}
