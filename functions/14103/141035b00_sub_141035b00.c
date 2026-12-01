/* sub_141035b00 @ 0x141035b00
 * 505 bytes, 11 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035c7d memset (import)
 *   0x141035caf sub_141035910
 *   0x141035cc6 sub_141035800
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_141035b00(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141035b00 sub_141035b00 (505 bytes)
// likely: that there is no result (heuristic)
void sub_141035b00(void *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    float v1, v2, v3, v4, v6, v7, v9, v10, v12, v13;
    uint128_t v5, v8, v11;
    void *v14;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    if (!(as_f32((uint32_t)a3) > 1.5707964f)) {
        v1 = 1.5707964f;
    } else {
        v1 = -4.712389f;
    }
    v2 = v1 + as_f32((uint32_t)a3);
    v3 = v2 * 1.2732395f - as_f32(as_u32(v2) & 0x7fffffff) * v2 * 0.4052847f;
    v4 = (as_f32(as_u32(v3) & 0x7fffffff) * v3 - v3) * 0.225f + v3;
    if (as_f32((uint32_t)a2) > 1.5707964f) {
        v5 = 0xc096cbe4;
    } else {
        v5 = 0x3fc90fdb;
    }
    v6 = as_f32((uint32_t)v5) + as_f32((uint32_t)a2);
    v7 = v6 * 1.2732395f - as_f32(as_u32(v6) & 0x7fffffff) * v6 * 0.4052847f;
    v8 = insert128(v5, as_u32(v7), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = ((as_f32((uint32_t)v8) * v7 - v7) * 0.225f + v7) * v4;
    v10 = as_f32((uint32_t)a2) * 1.2732395f - as_f32((uint32_t)a2 & 0x7fffffff) * (as_f32((uint32_t)a2) * 0.4052847f);
    v11 = insert128(a2, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = ((as_f32((uint32_t)v11) * v10 - v10) * 0.225f + v10) * v4;
    v13 = as_f32((uint32_t)a3) * 1.2732395f - as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * (as_f32((uint32_t)a3) * 0.4052847f);
    if (a4 != 0) {
        memset(a5, 0, (uint64_t)a4 << 2, 0.4052847f) /* likely */;
    }
    v14 = (void *)a5;
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        sub_141035800(a1 + 24, (uint64_t)v_shuffle32x4(insert128(v8, as_u32(v9), 0, 32), insert128(v11, as_u32(v12), 0, 32), 0, 4, 1, 5), v14);
    } else {
        local_78 = as_u32(v9);
        local_74 = as_u32(v12);
        local_70 = as_u32((as_f32(as_u32(v13) & 0x7fffffff) * v13 - v13) * 0.225f + v13);
        sub_141035910(a1 + 8, &local_78, v14);
    }
    return;
}
