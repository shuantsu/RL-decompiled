/* sub_141114330 @ 0x141114330
 * 517 bytes, 13 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114401 tanf (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_141114330(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141114330 sub_141114330 (517 bytes)
// likely: that there is no result (heuristic)
void sub_141114330(void *a1, float a2, float a3)
{
    void *v1, *v3;
    int32_t v2, v18;
    float v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v5;

    if (*(int32_u *)a1 < 1) {
        return;
    }
    v1 = a1 + 56;
    v2 = 0;
    do {
        v3 = v1 + 8;
        if (!f32_lessgreater(a2, *(float_u *)v3) && !f32_lessgreater(a3, *(float_u *)(v1 + 12))) goto continue_b10;
        v4 = *(float_u *)v1;
        if (!(a2 >= v4)) {
            v5 = (uint128_t)as_u32(v4);
        } else {
            v5 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v1 + 4), a2));
        }
        *(uint32_u *)v3 = v5;
        if (a3 >= 0.0f) {
            v6 = f32_min_x86(a3, 1.0f);
        } else {
            v6 = 0.0f;
        }
        v7 = *(float_u *)(v1 - 44);
        v8 = as_f32((uint32_t)tanf(insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v1 - 40)), 0, 32)) /* likely */) * v7;
        v9 = 1.0f / v8;
        v10 = 1.0f / (v8 * v8);
        v11 = 1.0f / (v6 * 6.0f + 1.0f);
        v12 = 2.0f - v10 * *(float_u *)(v1 - 48);
        v13 = v10 * *(float_u *)(v1 - 52) + 1.0f;
        v14 = v11 * 1.847759f * v9 * v7;
        v15 = v11 * 0.765367f * v9 * v7;
        v16 = v15 + v13;
        *(float_u *)(v1 - 36) = v12 / v16;
        *(float_u *)(v1 - 32) = (v13 - v15) / v16;
        v17 = 1.0f / (v14 + v13);
        *(float_u *)(v1 - 28) = v12 * v17;
        *(float_u *)(v1 - 24) = (v13 - v14) * v17;
        *(float_u *)(v1 - 4) = v17 / v16 * 0.5f;
    continue_b10:
        v18 = v2 + 1;
        v1 = v1 + 68;
        v2 = v18;
    } while (v2 < *(int32_u *)a1);
    return;
}
