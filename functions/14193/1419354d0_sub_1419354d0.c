/* sub_1419354d0 @ 0x1419354d0
 * 172 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1419354d0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419354d0 sub_1419354d0 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1419354d0(void *a1, uint64_t a2, float a3, float a4)
{
    void *v1;
    uint32_t v2, v3, v4;
    float v5, v7;
    bool v6;

    v1 = a1 + (int64_t)(int32_t)(a2 - 1) * 12;
    if ((uint32_t)a2 == 0) {
        return (uint32_t)0 & 1;
    }
    v2 = a2;
    v3 = !(a4 > *(float_u *)(v1 + 4));
    v4 = 0;
    do {
        v5 = *(float_u *)(a1 + 4);
        v6 = v5 >= a4;
        if (v3 == v6) goto continue_b5;
        v7 = *(float_u *)a1;
        if (((*(float_u *)v1 - v7) * (v5 - a4) > (*(float_u *)(v1 + 4) - v5) * (v7 - a3)) ^ v6) goto continue_b5;
        if (v4 == 1) {
            return 0;
        }
        v4 = v4 + 1;
    continue_b5:
        v2 = v2 - 1;
        v3 = v6;
        v1 = a1;
        a1 = a1 + 12;
    } while (v2 != 0);
    return v4 & 1;
}
