/* sub_141168b60 @ 0x141168b60
 * 162 bytes, 6 blocks, 49 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141168b60(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141168b60 sub_141168b60 (162 bytes)
// likely: the result (heuristic)
void *sub_141168b60(void *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v8;
    uint64_t v2, v3, v5, v7, v9, v11, v12;
    uint16_t v4, v6;
    void *v10;

    v1 = a3 & 0x3f;
    v2 = shl64(1, v1);
    v3 = 0x10000 - v2;
    if (a2 < v3) {
        v4 = (uint16_t)a2 + (uint16_t)v2;
        *(uint8_t *)a1 = (uint8_t)(v4 >> 8);
        *(uint8_t *)(a1 + 1) = v4;
        return a1 + 2;
    }
    v5 = a2 - v3;
    v6 = (v2 - 1) & v5;
    *(uint8_t *)(a1 + 1) = v6;
    v7 = lshr64(v5, v1);
    *(uint8_t *)a1 = (uint8_t)(v6 >> 8);
    v8 = a4 & 0x3f;
    v9 = shl64(1, v8);
    v10 = a1 + 2;
    v11 = 256 - v9;
    while (v7 >= v11) {
        v12 = v7 - v11;
        v7 = lshr64(v12, v8);
        *(uint8_t *)v10 = (uint8_t)(v9 - 1) & (uint8_t)v12;
        v10 = v10 + 1;
    }
    *(uint8_t *)v10 = (uint8_t)v9 + (uint8_t)v7;
    return v10 + 1;
}
