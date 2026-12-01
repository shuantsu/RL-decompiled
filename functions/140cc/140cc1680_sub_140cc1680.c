/* sub_140cc1680 @ 0x140cc1680
 * 135 bytes, 12 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140cc1680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cc1680 sub_140cc1680 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140cc1680(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v4, v6, v9;
    float v3, v5, v8;
    uint128_t v7;

    v1 = (void *)a5;
    v2 = *(uint8_t *)(a1 + 2);
    if (v2 != 0) {
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2)) / 255.0f;
    } else {
        v3 = 0.0f;
    }
    *(float_u *)a2 = v3;
    v4 = *(uint8_t *)(a1 + 1);
    if (v4 != 0) {
        v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) / 255.0f;
    } else {
        v5 = 0.0f;
    }
    *(float_u *)a3 = v5;
    v6 = *(uint8_t *)a1;
    if (v6 != 0) {
        v7 = v_sitof32x4((uint128_t)v6);
        v8 = as_f32((uint32_t)v7) / 255.0f;
    } else {
        v8 = 0.0f;
    }
    *(float_u *)a4 = v8;
    v9 = *(uint8_t *)(a1 + 3);
    if (v9 != 0) {
        *(float_u *)v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) / 255.0f;
        return;
    }
    *(uint32_u *)v1 = 0;
    return;
}
