/* sub_141575b30 @ 0x141575b30
 * 199 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575b47 sub_14157e0f0
 *   0x141575b5b floor (import)
 *   0x141575b77 floor (import)
 *   0x141575bab floor (import)
 *   0x141575bc8 floor (import)
 * tail calls:
 *   sub_141575c00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141575b30(v128 a0@xmm0)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141575b30 sub_141575b30 (199 bytes)
// likely: the result (heuristic)
int32_t sub_141575b30(uint128_t a1)
{
    uint128_t v1, v2, v3;
    double v4, v5;
    int32_t v6;

    sub_14157e0f0(a1, /*out xmm0*/ &v1);
    v2 = floor(insert128(a1, as_u64(as_f64((uint64_t)a1) / 86400000.0), 0, 64)) /* likely */;
    v3 = floor(insert128(v1, as_u64((as_f64((uint64_t)v1) - 1969.0) * 0.25), 0, 64)) /* likely */;
    v4 = (as_f64((uint64_t)v1) - 1970.0) * 365.0;
    v5 = as_f64((uint64_t)v3) + v4 - as_f64((uint64_t)floor(insert128(v1, as_u64((as_f64((uint64_t)v1) - 1901.0) / 100.0), 0, 64), insert128(v1, as_u64(v4), 0, 64)) /* likely */);
    v6 = f64_to_i32_trunc(as_f64((uint64_t)v2) - (v5 + as_f64((uint64_t)floor(insert128(v1, as_u64((as_f64((uint64_t)v1) - 1601.0) / 400.0), 0, 64)) /* likely */)));
    return sub_141575c00(f64_to_i32_trunc(as_f64((uint64_t)v1)), (uint32_t)v6);
}
