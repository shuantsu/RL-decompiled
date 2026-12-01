/* sub_141463730 @ 0x141463730
 * 163 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414637b5 sub_1414634c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141463730(i32 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141463730 sub_141463730 (163 bytes)
// likely: the result (heuristic)
int32_t sub_141463730(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v8;
    float v5;
    uint128_t v6, v7;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a6;
    v5 = as_f32(a7);
    if (as_f32((uint32_t)a3) > v5) {
        v6 = v4;
        v4 = a2;
        a2 = v6;
        v7 = (uint128_t)as_u32(v5);
        v5 = as_f32((uint32_t)a3);
        a3 = v7;
    }
    if ((uint8_t)sub_1414634c0(a2, a3, a4, v1, v4, v5, v2, v3) == 0) {
        v8 = a1;
    } else {
        v8 = a1 ^ 1;
    }
    return v8;
}
