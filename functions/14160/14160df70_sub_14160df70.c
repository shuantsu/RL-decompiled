/* sub_14160df70 @ 0x14160df70
 * 55 bytes, 3 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14160df70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160df70 sub_14160df70 (55 bytes)
// likely: the result (heuristic)
int32_t sub_14160df70(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    int8_t v3;
    uint32_t v4, v5, v6, v7;

    v1 = *(uint64_u *)a2;
    v2 = v1 + a1;
    v3 = *(uint8_t *)(v2 + 2);
    v4 = *(uint8_t *)v2;
    v5 = *(uint8_t *)(v2 + 1);
    *(uint64_u *)a2 = v1 + 3;
    v6 = ((((uint32_t)(uint8_t)v3 << 8) | v5) << 8) | v4;
    if (v3 > -1) {
        v7 = v6;
    } else {
        v7 = v6 ^ 0xff000000;
    }
    return v7;
}
