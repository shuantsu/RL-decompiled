/* sub_1413d8de0 @ 0x1413d8de0
 * 287 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d8e7f sqrtf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d8de0(f32 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413d8de0 sub_1413d8de0 (287 bytes)
// likely: that there is no result (heuristic)
void sub_1413d8de0(float a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7;
    uint128_t v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)v2 = 0xbf800000;
    *(uint32_u *)v1 = 0xbf800000;
    v3 = as_f32((uint32_t)a2) - a1;
    v4 = a4 - as_f32((uint32_t)a3) * 3.0f + as_f32((uint32_t)a2) * 3.0f - a1;
    v5 = as_f32((uint32_t)a3) - (as_f32((uint32_t)a2) + as_f32((uint32_t)a2)) + a1;
    if (!(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)v4) & 0x7fffffffffffffff)) > 0.001f)) {
        if (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)v5) & 0x7fffffffffffffff)) > 0.001f) {
            *(float_u *)v2 = v3 / (v5 * -2.0f);
        }
    } else {
        v6 = v3 * v4;
        v7 = v5 * v5 - v6;
        if (!(v7 > 0.0f)) {
            if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                *(uint32_u *)v2 = as_u32(v5 / v4) ^ 0x80000000;
            }
        } else {
            v8 = sqrtf(insert128(a3, as_u32(v7), 0, 32), 0.0, insert128(a2, as_u32(v6), 0, 32), 0.001f) /* likely */;
            *(uint32_u *)v2 = as_u32((v5 - as_f32((uint32_t)v8)) / v4) ^ 0x80000000;
            *(uint32_u *)v1 = insert128(v8, as_u32((as_f32((uint32_t)v8) + v5) / v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}
