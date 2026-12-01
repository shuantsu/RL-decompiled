/* sub_14037c870 @ 0x14037c870
 * 222 bytes, 11 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14037c870(i64 a0@rcx, i8 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037c870_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c870_0) == 12, "");

// 0x14037c870 sub_14037c870 (222 bytes)
// likely: that there is no result (heuristic)
void sub_14037c870(struct s_14037c870_0 *a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v5, v6, v9, v12;
    int32_t v4, v7, v10, v13;
    uint32_t v8, v11;

    v1 = as_f32(a5);
    if (!(0.0f > as_f32(a6))) {
        v2 = a3;
        v3 = a4;
    } else {
        v2 = a3 * -1.0f;
        v3 = a4 * -1.0f;
        v1 = v1 * -1.0f;
    }
    v4 = ((uint32_t)1 << (a2 & 0x1f)) - 1;
    v5 = (float)v4;
    v6 = (v2 * 1.4142135f * 0.5f + 0.5f) * v5;
    v7 = (int32_t)f32_to_i32_nearest(v6 + v6 + 0.5f) >> 1;
    if (v7 > -1) {
        v8 = v7 < v4 ? v7 : v4;
    } else {
        v8 = 0;
    }
    a1->f0x0_32 = v8;
    v9 = (v3 * 1.4142135f * 0.5f + 0.5f) * v5;
    v10 = (int32_t)f32_to_i32_nearest(v9 + v9 + 0.5f) >> 1;
    if (v10 > -1) {
        v11 = v10 < v4 ? v10 : v4;
    } else {
        v11 = 0;
    }
    a1->f0x4_32 = v11;
    v12 = (v1 * 1.4142135f * 0.5f + 0.5f) * v5;
    v13 = (int32_t)f32_to_i32_nearest(v12 + v12 + 0.5f) >> 1;
    if (v13 > -1) {
        a1->f0x8_32 = v13 < v4 ? v13 : v4;
        return;
    }
    a1->f0x8_32 = 0;
    return;
}
