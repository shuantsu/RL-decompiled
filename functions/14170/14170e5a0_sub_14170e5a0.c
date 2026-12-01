/* sub_14170e5a0 @ 0x14170e5a0
 * 92 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e5d0 pow (import)
 *   0x14170e5e5 floor (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14170e5a0(i32 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170e5a0 sub_14170e5a0 (92 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_14170e5a0(uint64_t a1, uint32_t a2)
{
    uint128_t v1, v2;

    if ((uint32_t)(a1 - 1) > 253) {
        return (uint8_t)a1;
    }
    v1 = v_sitof32to64x2((uint64_t)a2);
    v2 = pow((double)(int64_t)(uint64_t)(uint32_t)a1 / 255.0, insert128(v1, as_u64(as_f64((uint64_t)v1) * 1e-5), 0, 64)) /* likely */;
    return f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v2, as_u64(as_f64((uint64_t)v2) * 255.0 + 0.5), 0, 64)) /* likely */));
}
