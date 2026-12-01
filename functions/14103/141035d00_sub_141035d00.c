/* sub_141035d00 @ 0x141035d00
 * 251 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035d3f memset (import)
 *   0x141035dc1 sub_141035910
 *   0x141035de0 sub_141035800
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141035d00(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141035d00 sub_141035d00 (251 bytes)
// likely: that there is no result (heuristic)
void sub_141035d00(void *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6;
    void *v7;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = a5;
    if (v1 != 0) {
        memset(a6, 0, (uint64_t)v1 << 2) /* likely */;
    }
    if (!(a4 > 0.0f)) {
        sub_141035800(a1 + 24, (uint64_t)v_shuffle32x4(a2, a3, 0, 4, 1, 5), a6);
    } else {
        v2 = f32_sqrt(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) + as_f32((uint32_t)a3) * as_f32((uint32_t)a3) + a4 * a4);
        if (!f32_lessgreater(v2, 0.0f)) {
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
        } else {
            v6 = 1.0f / v2;
            v3 = v6 * as_f32((uint32_t)a2);
            v4 = v6 * as_f32((uint32_t)a3);
            v5 = v6 * a4;
        }
        v7 = (void *)a6;
        local_48 = as_u32(v3);
        local_44 = as_u32(v4);
        local_40 = as_u32(v5);
        sub_141035910(a1 + 8, &local_48, v7);
    }
    return;
}
