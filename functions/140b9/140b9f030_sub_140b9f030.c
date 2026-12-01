/* sub_140b9f030 @ 0x140b9f030
 * 87 bytes, 8 blocks, 29 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250a6b8 g_14250a6b8 read 8
 *   0x14250a6c0 g_14250a6c0 read 4
 * interface:
 *   signature: i32@rax sub_140b9f030(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b9f030 sub_140b9f030 (87 bytes)
// likely: the result (heuristic)
int32_t sub_140b9f030(void *a1, void *a2)
{
    int32_t v1, v2, v4, v10;
    void *v3, *v5, *v6;
    uint32_t v7;
    uint8_t v8, v9;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&g_14250a6b8;
    v4 = *(uint32_u *)&g_14250a6c0 - (v1 >= v2 ? v1 : v2);
    v5 = v3 + v1;
    if (v4 < 1) {
        return v1 - v2;
    }
    v6 = v5;
    v7 = v4;
    for (;;) {
        v8 = *(uint8_t *)(v3 + (v2 - (uint64_t)v5) + (uint64_t)v6);
        v9 = *(uint8_t *)v6;
        if (v9 < v8) break;
        if (v9 > v8) {
            return 1;
        }
        v10 = v7 - 1;
        if (v10 <= 0) {
            return v1 - v2;
        }
        v6 = v6 + 1;
        v7 = v10;
    }
    return 0xffffffff;
}
