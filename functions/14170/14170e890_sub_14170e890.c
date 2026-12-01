/* sub_14170e890 @ 0x14170e890
 * 89 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e8bc floor (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14170e890(i32 a0@rcx (likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170e890 sub_14170e890 (89 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int32_t sub_14170e890(uint32_t a1, uint32_t a2)
{
    uint128_t v1, v2;
    double v3;

    v1 = v_sitof32to64x2((uint64_t)a1);
    v2 = v_sitof32to64x2((uint64_t)a2);
    v3 = as_f64((uint64_t)floor(insert128(0x430c6bf526340000, as_u64(1000000000000000.0 / as_f64((uint64_t)v1) / as_f64((uint64_t)v2) + 0.5), 0, 64), v1, v2) /* likely */);
    if (!(2147483647.0 >= v3) || !(v3 >= -2147483648.0)) {
        return 0;
    }
    return f64_to_i32_trunc(v3);
}
