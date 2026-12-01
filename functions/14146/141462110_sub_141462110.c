/* sub_141462110 @ 0x141462110
 * 562 bytes, 9 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141462294 sub_141462110
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141462110(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141462110 sub_141462110 (562 bytes)
// likely: that there is no result (heuristic)
void sub_141462110(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v12;
    float v2, v3, v4, v5, v6, v10, v11, v13, v14, v15, v17, v19, v21;
    int32_t v7;
    uint128_t v8, v9, v16, v18, v20, v22;

    v1 = a9;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = as_f32(a7);
    v5 = as_f32(a8);
    v6 = as_f32(as_u32((v5 - as_f32((uint32_t)a4)) * (v3 - v4) - (v4 - as_f32((uint32_t)a3)) * (v2 - v5)) & 0x7fffffff);
    if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
        VCALL(a1, 4)(a1, v4, v5) /* likely */; return;
    }
    v7 = v1;
    v8 = (uint128_t)as_u32(v3);
    v9 = (uint128_t)as_u32(v2);
    do {
        v10 = v4 - as_f32((uint32_t)a3);
        v11 = v5 - as_f32((uint32_t)a4);
        if ((v11 * v11 + v10 * v10) * as_f32((uint32_t)a2) >= v6 * v6) break;
        if (v7 > 11) break;
        v12 = v7 + 1;
        v13 = (as_f32((uint32_t)a3) + as_f32((uint32_t)v8)) * 0.5f;
        v14 = (as_f32((uint32_t)a4) + as_f32((uint32_t)v9)) * 0.5f;
        v15 = (as_f32((uint32_t)v9) + v5) * 0.5f;
        v16 = insert128(v9, as_u32(v15), 0, 32);
        v17 = (as_f32((uint32_t)v8) + v4) * 0.5f;
        v18 = insert128(v8, as_u32(v17), 0, 32);
        v19 = (v15 + v14) * 0.5f;
        v20 = insert128(v9, as_u32(v19), 0, 32);
        v21 = (v17 + v13) * 0.5f;
        v22 = insert128(v8, as_u32(v21), 0, 32);
        sub_141462110(a1, a2, a3, a4, v13, v14, v21, v19, v12) /* likely */;
        v6 = as_f32(as_u32((v5 - v19) * (v17 - v4) - (v4 - v21) * (v15 - v5)) & 0x7fffffff);
        a3 = v22;
        a4 = v20;
        v7 = v12;
        v8 = v18;
        v9 = v16;
    } while (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f));
    VCALL(a1, 4)(a1, v4, v5) /* likely */; return;
}
