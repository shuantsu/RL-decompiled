/* sub_14170e840 @ 0x14170e840
 * 77 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e860 floor (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14170e840(i32 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170e840 sub_14170e840 (77 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t sub_14170e840(uint32_t a1)
{
    uint128_t v1;
    double v2;

    v1 = v_sitof32to64x2((uint64_t)a1);
    v2 = as_f64((uint64_t)floor(insert128(0x4202a05f20000000, as_u64(10000000000.0 / as_f64((uint64_t)v1) + 0.5), 0, 64), v1) /* likely */);
    if (!(2147483647.0 >= v2) || !(v2 >= -2147483648.0)) {
        return 0;
    }
    return f64_to_i32_trunc(v2);
}
