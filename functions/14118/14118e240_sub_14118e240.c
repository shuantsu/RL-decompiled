/* sub_14118e240 @ 0x14118e240
 * 75 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14118e240(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118e240 sub_14118e240 (75 bytes)
// likely: the result (heuristic)
int32_t sub_14118e240(void *a1, int32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;

    if (a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(uint32_u *)a1;
            if (v3 != 0) {
                v4 = v2 >> ((uint8_t)a3 & 0x1f);
                v1 = v1 + (uint32_t)((uint32_t)(a3 + 1) + ((v4 == -1 ? (uint64_t)(uint32_t)a3 : (uint64_t)(31 - clz32(v4 + 1))) << 1)) * v3;
            }
            v5 = v2 + 1;
            a1 = a1 + 4;
            v2 = v5;
        } while ((int32_t)v2 < a2);
    }
    return v1;
}
