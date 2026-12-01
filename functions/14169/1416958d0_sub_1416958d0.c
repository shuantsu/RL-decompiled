/* sub_1416958d0 @ 0x1416958d0
 * 48 bytes, 8 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416958d0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416958d0 sub_1416958d0 (48 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416958d0(void *a1, int32_t a2)
{
    void *v1, *v4;
    int32_t v2, v5;
    uint64_t v3;

    if (a2 < 1) {
        return NULL;
    }
    v1 = a1 + 28;
    v2 = 0;
    v3 = (uint32_t)a2;
    v4 = NULL;
    do {
        v5 = *(uint32_u *)v1;
        if (v5 > v2 && *(int32_u *)(v1 - 4) >= 1) {
            v2 = v5;
            v4 = v1 - 28;
        }
        v1 = v1 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v4;
}
