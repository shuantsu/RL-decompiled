/* sub_14147ef80 @ 0x14147ef80
 * 435 bytes, 1 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147f001 sqrtf (import)
 *   0x14147f036 sqrtf (import)
 *   0x14147f0f7 sub_141433b10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14147ef80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14147ef80 sub_14147ef80 (435 bytes)
// likely: that there is no result (heuristic)
void sub_14147ef80(uint64_t a1, uint64_t a2, uint64_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v7, v8, v9, v11, v12, v13, v14;
    uint128_t v6, v10;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = (void *)a6;
    v2 = (void *)a5;
    local_98 = a2;
    local_a0 = a1;
    v3 = as_f32((uint32_t)(a2 >> 32)) - as_f32((uint32_t)(a1 >> 32));
    v4 = as_f32((uint32_t)a2) - as_f32((uint32_t)a1);
    local_a8 = a3;
    v5 = v4 * v4;
    v6 = sqrtf(v3 * v3 + v5, v5) /* likely */;
    v7 = as_f32((uint32_t)(a3 >> 32)) - as_f32((uint32_t)(a2 >> 32));
    v8 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    v9 = v8 * v8;
    v10 = sqrtf(v7 * v7 + v9, v9) /* likely */;
    v11 = (as_f32((uint32_t)a1) - as_f32((uint32_t)a2)) * a4 / as_f32((uint32_t)v6);
    v12 = v7 * a4 / as_f32((uint32_t)v10);
    *(uint32_u *)v2 = a2;
    *(uint32_u *)v1 = (uint32_t)(a2 >> 32);
    v13 = v3 * a4 / as_f32((uint32_t)v6);
    v14 = (as_f32((uint32_t)a2) - as_f32((uint32_t)a3)) * a4 / as_f32((uint32_t)v10);
    sub_141433b10(as_f32((uint32_t)a1) + v13, v11 + as_f32((uint32_t)(a1 >> 32)), as_f32((uint32_t)a2) + v13, v11 + as_f32((uint32_t)(a2 >> 32)), v12 + as_f32((uint32_t)a2), v14 + as_f32((uint32_t)(a2 >> 32)), as_f32((uint32_t)a3) + v12, v14 + as_f32((uint32_t)(a3 >> 32)), v2, v1, 0x3a83126f);
    return;
}
