/* sub_14060e1e0 @ 0x14060e1e0
 * 441 bytes, 27 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060e25c logf (import)
 *   0x14060e276 logf (import)
 *   0x14060e2fd logf (import)
 *   0x14060e32a logf (import)
 *   0x14060e375 powf (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14060e1e0(i8 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14060e1e0 sub_14060e1e0 (441 bytes)
// likely: the result (heuristic)
uint128_t sub_14060e1e0(uint8_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    uint64_t rdx; // = rdx at entry
    float v1, v3, v5, v7, v8;
    uint128_t v2, v4, v6, v9;

    v1 = as_f32(a5);
    if (as_f32((uint32_t)a2) >= a4) {
        return 0;
    }
    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a3))) {
        return 0x3f800000;
    }
    if (a1 == 0) {
        return insert128(0x3f800000, as_u32(1.0f - (as_f32((uint32_t)a2) - as_f32((uint32_t)a3)) / (a4 - as_f32((uint32_t)a3))), 0, 32);
    }
    if (a1 == 1) {
        if (f32_unordered(as_f32((uint32_t)a3), 0.0f) || f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
            v2 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a4), 0, 32);
            v3 = -1.0f / as_f32((uint32_t)logf(v2, rdx) /* likely */);
        } else {
            v3 = 0.25f;
        }
        v4 = logf(insert128(a2, as_u32(as_f32((uint32_t)a2) / a4), 0, 32)) /* likely */ ^ u128(0x8000000080000000, 0x8000000080000000);
        return insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4) * v3, 1.0f)), 0, 32);
    }
    if (a1 == 2) {
        if (f32_unordered(as_f32((uint32_t)a3), 0.0f) || f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
            v5 = a4 / as_f32((uint32_t)a3);
        } else {
            v5 = 1.0f;
        }
        return insert128(0x3ca3d70a, as_u32(f32_min_x86(0.02f / (as_f32((uint32_t)a2) / a4) * v5, 1.0f)), 0, 32);
    }
    if (a1 == 3) {
        if (f32_unordered(as_f32((uint32_t)a3), 0.0f) || f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
            v6 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a4), 0, 32);
            v7 = -1.0f / as_f32((uint32_t)logf(v6, rdx) /* likely */);
        } else {
            v7 = 0.25f;
        }
        v8 = 1.0f - as_f32((uint32_t)a2) / a4;
        v9 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - as_f32((uint32_t)logf(insert128(0x3f800000, as_u32(1.0f / v8), 0, 32), insert128(0x3f800000, as_u32(v8), 0, 32)) /* likely */) * v7, 0.0f)), 0, 32);
        return v9;
    }
    if (a1 == 4) {
        v9 = powf(10.0f, insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)a3)) / (a4 - as_f32((uint32_t)a3)) * v1 / 20.0f), 0, 32)) /* likely */;
        return v9;
    }
    return 0x3f800000;
}
