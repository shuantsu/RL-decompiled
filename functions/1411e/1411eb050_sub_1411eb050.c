/* sub_1411eb050 @ 0x1411eb050
 * 189 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411eb050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eb050 sub_1411eb050 (189 bytes)
// likely: the result (heuristic)
int32_t sub_1411eb050(void *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v5;
    uint8_t v4, v6, v7;

    v1 = a5;
    if ((v1 >> 15) & 1) {
        v2 = a2;
        for (v3 = (uint64_t)a1; v2 > a4; v2 = v2 - 1, v3 = (uint64_t)v3 + 1) {
            v4 = *(uint8_t *)v3;
            if (v4 == 0 || (((uint8_t)v1 & 0x10) != 0 && v4 == 46)) break;
        }
        if (v2 == a4) {
            a2 = v2;
            a1 = v3;
        }
    }
    if (a2 != a4) {
        return 0;
    }
    if (a2 == 0) {
        return 1;
    }
    v5 = a3;
    do {
        v6 = *(uint8_t *)(a1 - (uint64_t)a3 + (uint64_t)v5);
        v7 = *(uint8_t *)v5;
        if (v6 == 0 || (v6 != v7 && (uint8_t)((uint8_t)(v6 - 65) > 25 ? (uint32_t)v6 : (uint32_t)(uint8_t)(v6 + 32)) != (uint8_t)((uint8_t)(v7 - 65) > 25 ? (uint32_t)v7 : (uint32_t)(uint8_t)(v7 + 32)))) {
            return 0;
        }
        v5 = v5 + 1;
        a2 = a2 - 1;
    } while (a2 != 0);
    return 1;
}
