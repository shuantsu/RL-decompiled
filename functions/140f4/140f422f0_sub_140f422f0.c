/* sub_140f422f0 @ 0x140f422f0
 * 27 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14073b150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f422f0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a tail call may also read xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14073b150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14073b150_0; /* likely: accessed elsewhere (types.h) */

// 0x140f422f0 sub_140f422f0 (27 bytes)
// likely: that there is no result (heuristic)
void sub_140f422f0(struct s_14073b150_0 *a1, int32_t a2, uint128_t a3)
{
    uint128_t v1;

    if (0.0f > as_f32((uint32_t)a3)) {
        v1 = 0;
    } else {
        v1 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 1.0f)), 0, 32);
    }
    sub_14073b150(a1, (uint32_t)a2, v1); return;
}
