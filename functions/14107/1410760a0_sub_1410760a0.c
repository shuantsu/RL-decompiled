/* sub_1410760a0 @ 0x1410760a0
 * 161 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410760a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h}; preserves {rcx, rdx, r8, r9, r11, xmm5, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410760a0 sub_1410760a0 (161 bytes)
// likely: the result (heuristic)
int32_t sub_1410760a0(void *a1, void *a2, float a3, uint32_t a4)
{
    v256_t v1, v2, v10, v12, v14;
    uint32_t v3, v15, v18;
    uint64_t v4, v5, v6, v16;
    void *v7, *v8, *v9, *v11, *v13, *v17;

    v1 = zext256_32(as_u32(a3));
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = a4 & 0xffffffe0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 2;
            v7 = a2 + v6;
            v8 = a1 + v6;
            v9 = v8 + 32;
            v10 = v_fmuladd32x8(v2, *(v256_t *)(v7 + 32), *(v256_t *)v9);
            v11 = v8 + 64;
            v12 = v_fmuladd32x8(v2, *(v256_t *)(v7 + 64), *(v256_t *)v11);
            v13 = v8 + 96;
            v14 = v_fmuladd32x8(v2, *(v256_t *)(v7 + 96), *(v256_t *)v13);
            *(v256_t *)v8 = v_fmuladd32x8(v2, *(v256_t *)v7, *(v256_t *)v8);
            *(v256_t *)v9 = v10;
            *(v256_t *)v11 = v12;
            *(v256_t *)v13 = v14;
            v15 = (uint32_t)v5 + 32;
            v5 = v15;
        } while (v15 < v3);
        v4 = v15;
    }
    if ((uint32_t)v4 < a4) {
        for (;;) {
            v16 = v4 << 2;
            v17 = a1 + v16;
            *(v256_t *)v17 = v_fmuladd32x8(v2, *(v256_t *)(a2 + v16), *(v256_t *)v17);
            v18 = (uint32_t)v4 + 8;
            if (v18 < a4) {
                v4 = v18;
            } else {
                v4 = v18;
                break;
            }
        }
    }
    return v4;
}
