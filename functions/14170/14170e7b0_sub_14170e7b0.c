/* sub_14170e7b0 @ 0x14170e7b0
 * 136 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e7f1 floor (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14170e7b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170e7b0 sub_14170e7b0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_14170e7b0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    double v4;

    if (a4 == 0) {
        return 0;
    }
    if (a2 == 0) {
        *(uint32_u *)a1 = 0;
        return 1;
    }
    if (a3 != 0) {
        v1 = v_sitof32to64x2((uint64_t)a2);
        v2 = v_sitof32to64x2((uint64_t)a3);
        v3 = v_sitof32to64x2((uint64_t)a4);
        v4 = as_f64((uint64_t)floor(insert128(v1, as_u64(as_f64((uint64_t)v1) * as_f64((uint64_t)v2) / as_f64((uint64_t)v3) + 0.5), 0, 64), v2, v3) /* likely */);
        if (!(2147483647.0 >= v4) || !(v4 >= -2147483648.0)) {
            return 0;
        }
        *(uint32_u *)a1 = f64_to_i32_trunc(v4);
        return 1;
    }
    *(uint32_u *)a1 = 0;
    return 1;
}
