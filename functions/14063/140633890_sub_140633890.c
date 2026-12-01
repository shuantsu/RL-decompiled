/* sub_140633890 @ 0x140633890
 * 322 bytes, 5 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406338c5 (indirect)
 *   0x1406338d8 (indirect)
 *   0x1406338ec (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140633890(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140633890 sub_140633890 (322 bytes)
// likely: that there is no result (heuristic)
void sub_140633890(void *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    float v5, v6, v10, v11, v12, v13, v14, v16, v17, v19;
    uint128_t v7;
    uint32_t v8, v9, v15, v18;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(ptr_u *)a1;
    v4 = *(uint64_u *)(v3 + 312);
    v5 = (float)(int64_t)(uint64_t)(uint32_t)VTCALL(v3, 2)(a1) /* likely */;
    v6 = v5 / (float)(int64_t)(uint64_t)(uint32_t)VCALL(a1, 3)(a1) /* likely */;
    v7 = ((fn_t)v4)(a1) /* likely */;
    v8 = *(uint32_u *)v2;
    v9 = *(uint32_u *)v1;
    v10 = (float)(int64_t)(uint64_t)v8;
    v11 = as_f32((uint32_t)a2) / (as_f32((uint32_t)v7) / v6);
    v12 = (float)(int64_t)(uint64_t)v9;
    v13 = v11 - v10 / v12;
    if (as_f32((uint32_t)(insert128(a2, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f) {
        if (!(v13 > 0.0f)) {
            v14 = v12 * v11;
            v15 = (int32_t)f32_to_i32_nearest(v14 + v14 + 0.5f) >> 1;
            v16 = (float)(int64_t)(uint64_t)(v8 - v15) * 0.5f;
            *(uint32_u *)a3 = (int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1;
            *(uint32_u *)v2 = v15;
        } else {
            v17 = v10 / v11;
            v18 = (int32_t)f32_to_i32_nearest(v17 + v17 + 0.5f) >> 1;
            v19 = (float)(int64_t)(uint64_t)(v9 - v18) * 0.5f;
            *(uint32_u *)a4 = (int32_t)f32_to_i32_nearest(v19 + v19 + 0.5f) >> 1;
            *(uint32_u *)v1 = v18;
        }
    }
    return;
}
