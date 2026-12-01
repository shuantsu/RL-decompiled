/* sub_1411a7150 @ 0x1411a7150
 * 125 bytes, 12 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a7150(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a7150 sub_1411a7150 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1411a7150(void *a1, uint32_t a2)
{
    int32_t v1, v2;
    int64_t v3;
    void *v4;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 != 1) {
        if (a2 != 2) {
            return 0;
        }
        v1 = (uint32_t)((int64_t)(*(uint64_u *)a1 - (uint64_t)a1 - 32) / 40) + 1;
        if (v1 > 8) {
            return 0;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    v3 = v2;
    if (v2 > 8) {
        return 0;
    }
    v4 = a1 + ((v3 + ((v3 + 1) << 2)) << 3);
    while (*(uint64_u *)v4 == 0 || *(uint64_u *)(v4 + 8) == 0) {
        v3 = v3 + 1;
        if (v3 >= 9) {
            return 0;
        }
        v4 = v4 + 40;
    }
    *(ptr_u *)a1 = v4;
    return 1;
}
