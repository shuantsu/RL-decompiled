/* sub_1410762a0 @ 0x1410762a0
 * 75 bytes, 5 blocks, 19 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1410760a0
 *   sub_141076150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1410762a0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h}; preserves {r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410762a0 sub_1410762a0 (75 bytes)
// likely: the result (heuristic)
uint128_t sub_1410762a0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    if (as_f32((uint32_t)a4 & 0x7fffffff) >= 1.1920929e-7f) {
        return sub_141076150(a2, a1, a3, a4, a5);
    }
    v2 = a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v2) >= 1.1920929e-7f)) {
        return v2;
    }
    return sub_1410760a0(a2, a1, a3, v1);
}
