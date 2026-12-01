/* sub_14157e0f0 @ 0x14157e0f0
 * 579 bytes, 13 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157e112 floor (import)
 *   0x14157e12d floor (import)
 *   0x14157e1f1 floor (import)
 *   0x14157e217 floor (import)
 *   0x14157e230 floor (import)
 *   0x14157e265 floor (import)
 *   0x14157e28b floor (import)
 *   0x14157e2a4 floor (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_14157e0f0(v128 a0@xmm0)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14157e0f0 sub_14157e0f0 (579 bytes)
// likely: that there is no result (heuristic)
void sub_14157e0f0(uint128_t a1)
{
    int32_t v1, v2, v6;
    uint64_t v3, v4;
    bool v5;
    uint32_t v7, v8;
    uint128_t v9, v10, v13, v14;
    double v11, v12, v15, v16;

    v1 = f64_to_i32_trunc(as_f64((uint64_t)floor(insert128(a1, as_u64(as_f64((uint64_t)a1) / 31536000000.0), 0, 64)) /* likely */)) + 1970;
    v2 = f64_to_i32_trunc(as_f64((uint64_t)floor(insert128(a1, as_u64(as_f64((uint64_t)a1) / 31622400000.0), 0, 64)) /* likely */)) + 1970;
    if (v1 >= v2) {
        v3 = (uint32_t)v2;
        v4 = (uint32_t)v1;
        v5 = v1 <= v2;
    } else {
        v3 = (uint32_t)v1;
        v4 = (uint32_t)v2;
        v5 = v2 <= v1;
    }
    if (!v5) {
        for (;;) {
            v6 = v3 + v4;
            v7 = v6 >> 31;
            v8 = (int32_t)(v6 - v7) >> 1;
            v9 = v_sitof32to64x2((uint64_t)v8);
            v10 = floor(insert128(v9, as_u64((as_f64((uint64_t)v9) - 1969.0) * 0.25), 0, 64), v7) /* likely */;
            v11 = (as_f64((uint64_t)v9) - 1970.0) * 365.0;
            v12 = as_f64((uint64_t)v10) + v11 - as_f64((uint64_t)floor(insert128(v9, as_u64((as_f64((uint64_t)v9) - 1901.0) / 100.0), 0, 64), insert128(v9, as_u64(v11), 0, 64)) /* likely */);
            if (!((v12 + as_f64((uint64_t)floor(insert128(v9, as_u64((as_f64((uint64_t)v9) - 1601.0) / 400.0), 0, 64)) /* likely */)) * 86400000.0 > as_f64((uint64_t)a1))) {
                v3 = v8 + 1;
                v13 = v_sitof32to64x2(v3);
                v14 = floor(insert128(v13, as_u64((as_f64((uint64_t)v13) - 1969.0) * 0.25), 0, 64)) /* likely */;
                v15 = (as_f64((uint64_t)v13) - 1970.0) * 365.0;
                v16 = as_f64((uint64_t)v14) + v15 - as_f64((uint64_t)floor(insert128(v13, as_u64((as_f64((uint64_t)v13) - 1901.0) / 100.0), 0, 64), insert128(v13, as_u64(v15), 0, 64)) /* likely */);
                if ((v16 + as_f64((uint64_t)floor(insert128(v13, as_u64((as_f64((uint64_t)v13) - 1601.0) / 400.0), 0, 64)) /* likely */)) * 86400000.0 > as_f64((uint64_t)a1)) break;
            } else {
                v4 = v8 - 1;
            }
            if ((int32_t)v4 <= (int32_t)v3) break;
        }
    }
    return;
}
