/* sub_140fcd5e0 @ 0x140fcd5e0
 * 229 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fcd5e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fcd5e0 sub_140fcd5e0 (229 bytes)
// likely: the result (heuristic)
int32_t sub_140fcd5e0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v5;
    uint32_t v2, v3, v10;
    float v4, v7, v8, v9, v11;
    uint64_t v6;

    if (a2 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            if (!(180.0f > *(float_u *)v1)) {
                return 2;
            }
            v3 = v2 + 1;
            v1 = v1 + 4;
            v2 = v3;
        } while (v2 < a2);
    }
    v4 = *(float_u *)a1;
    if (v4 >= 90.0f) {
        return 2;
    }
    if (a2 >= 2) {
        v5 = a1 + 4;
        v6 = 1;
        do {
            v7 = *(float_u *)v5;
            v8 = *(float_u *)(a1 + ((uint64_t)(uint32_t)(v6 - 1) << 2));
            if (!(v7 >= v8)) {
                return 2;
            }
            v9 = v7 - v8;
            if (!f32_lessgreater(v9, 0.0f) || v9 >= 180.0f) {
                return 2;
            }
            v4 = f32_min_x86(v9, v4);
            v10 = (uint32_t)v6 + 1;
            v5 = v5 + 4;
            v6 = v10;
        } while (v10 < a2);
        v11 = *(float_u *)(a1 + ((uint64_t)(a2 - 1) << 2));
        v4 = f32_min_x86(360.0f - (v11 + v11), v4);
    }
    if (!(v4 >= 5.0f)) {
        return 31;
    }
    if (a3 != NULL) {
        *(float_u *)a3 = v4;
    }
    return 1;
}
