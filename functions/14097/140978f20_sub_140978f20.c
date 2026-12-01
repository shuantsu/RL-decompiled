/* sub_140978f20 @ 0x140978f20
 * 123 bytes, 8 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140978f20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140983fa0_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140978f20 sub_140978f20 (123 bytes)
// likely: the result (heuristic)
int32_t sub_140978f20(uint64_t a1, void *a2, float a3)
{
    uint64_t v1;
    void *v2, *v4;
    int64_t v3, v5;

    v1 = a1 - (uint64_t)a2;
    v2 = a2 + 36;
    v3 = 0;
    do {
        v4 = a2;
        v5 = 0;
        do {
            if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v4 + v1) - *(float_u *)v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a3)) goto continue_140978f61;
            return 0;
        continue_140978f61:
            v5 = v5 + 1;
            v4 = v4 + 4;
        } while (v5 < 3);
        if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v2 + v1) - *(float_u *)v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a3) {
            return 0;
        }
        v3 = v3 + 1;
        a2 = a2 + 12;
        v2 = v2 + 4;
    } while (v3 < 3);
    return 1;
}
