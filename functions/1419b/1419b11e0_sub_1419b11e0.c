/* sub_1419b11e0 @ 0x1419b11e0
 * 288 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1419b11e0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b11e0 sub_1419b11e0 (288 bytes)
// likely: the result (heuristic)
int32_t sub_1419b11e0(void *a1, uint64_t a2, float a3, float a4)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    float v5, v6, v8;
    bool v7;

    v1 = a1 + (uint64_t)(uint32_t)(a2 - 1) * 12;
    v2 = !(a4 > *(float_u *)(v1 + 4));
    if ((uint32_t)a2 == 0) {
        return (uint32_t)0 & 1;
    }
    v3 = a2;
    v4 = 0;
    do {
        v5 = *(float_u *)v1;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v5 - a3) & 0x7fffffff)) > 1e-6f)) {
            if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v1 + 4) - a4) & 0x7fffffff)) > 1e-6f)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        v6 = *(float_u *)(a1 + 4);
        v7 = v6 >= a4;
        if ((uint32_t)v2 == v7) goto continue_b8;
        v8 = *(float_u *)a1;
        if (((v5 - v8) * (v6 - a4) > (*(float_u *)(v1 + 4) - v6) * (v8 - a3)) ^ v7) goto continue_b8;
        if (v4 == 1) {
            return 0;
        }
        v4 = v4 + 1;
    continue_b8:
        v1 = a1;
        v3 = v3 - 1;
        v2 = v7;
        a1 = a1 + 12;
    } while (v3 != 0);
    return v4 & 1;
}
