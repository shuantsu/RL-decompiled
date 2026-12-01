/* sub_14038b450 @ 0x14038b450
 * 286 bytes, 21 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038b503 sqrt (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14038b450(v128 a0@xmm0, v128 a1@xmm1, f32 a2@xmm2, i64 a3@r9)  [parameters likely, at least these (a call without a summary may also read rcx, rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14038b450 sub_14038b450 (286 bytes)
// likely: the result (heuristic)
int32_t sub_14038b450(uint128_t a1, uint128_t a2, float a3, void *a4)
{
    uint64_t r8; // = r8 at entry
    float v1, v3, v7, v8, v9, v10, v11;
    uint128_t v2, v5, v6;
    double v4;
    uint32_t v12;

    if (f32_unordered(as_f32((uint32_t)a1), 0.0f) || f32_lessgreater(as_f32((uint32_t)a1), 0.0f)) {
        if (f32_unordered(a3, 0.0f) || f32_lessgreater(a3, 0.0f)) {
            v1 = a3 * 0.5f;
            v2 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v3 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2) - v1 * 4.0f * as_f32((uint32_t)v2);
            if (0.0f > v3) {
                return 0;
            }
            v4 = (double)v3;
            v5 = insert128(a2, as_u64(v4), 0, 64);
            if (0.0 > v4) {
                v6 = sqrt(v5, v5, r8, v2) /* likely */;
            } else {
                v6 = (uint128_t)as_u64(f64_sqrt(v4));
            }
            v7 = (float)as_f64((uint64_t)v6);
            v8 = v1 + v1;
            v9 = (v7 - as_f32((uint32_t)a2)) / v8;
            v10 = (as_f32((uint32_t)a2 ^ 0x80000000) - v7) / v8;
            if (v9 >= 0.0f) {
                if (v10 >= 0.0f) {
                    v9 = f32_min_x86(v9, v10);
                }
                *(float_u *)a4 = v9;
                return 1;
            }
            if (v10 >= 0.0f) {
                *(float_u *)a4 = v10;
                return 1;
            }
        } else if (f32_unordered(as_f32((uint32_t)a2), 0.0f) || f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
            v11 = as_f32((uint32_t)a1) / as_f32((uint32_t)a2);
            if (v11 >= 0.0f) {
                *(float_u *)a4 = v11;
                return 1;
            }
        }
        v12 = 0;
    } else {
        *(uint32_u *)a4 = 0;
        v12 = 1;
    }
    return v12;
}
