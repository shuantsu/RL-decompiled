/* sub_141626ae0 @ 0x141626ae0
 * 237 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141626b0d sub_1413c9200
 *   0x141626b1d sub_1413c9220
 *   0x141626b42 floor (import)
 *   0x141626b59 fmod (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141626ae0(f64 a0@xmm0)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141626ae0 sub_141626ae0 (237 bytes)
// likely: the result (heuristic)
int32_t sub_141626ae0(uint128_t a1)
{
    bool v1;
    uint128_t v2;
    int32_t v3;

    if (((uint64_t)a1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
        return 0;
    }
    if ((uint8_t)sub_1413c9200(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413c9220(a1) != 0) {
        return 0;
    }
    v1 = !(0.0 > as_f64((uint64_t)a1));
    v2 = floor() /* likely */;
    if (as_f64((uint64_t)v2) > 4294967295.0) {
        v2 = fmod(__noarg, 4294967296.0) /* likely */;
    }
    if (!(as_f64((uint64_t)v2) >= 2147483648.0)) {
        if (!v1) {
            v2 = v2 ^ u128(0x8000000000000000, 0x8000000000000000);
        }
        return f64_to_i32_trunc(as_f64((uint64_t)v2));
    }
    v3 = f64_to_i32_trunc(as_f64((uint64_t)v2) - 2147483648.0);
    if (v1) {
        return v3 + INT32_MIN;
    }
    return INT32_MIN - v3;
}
