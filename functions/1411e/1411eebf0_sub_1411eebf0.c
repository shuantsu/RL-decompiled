/* sub_1411eebf0 @ 0x1411eebf0
 * 111 bytes, 4 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a128 g_14251a128 read 8
 *   0x14251a130 g_14251a130 read 8
 * interface:
 *   signature: i64@rax sub_1411eebf0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411eebf0 sub_1411eebf0 (111 bytes)
// likely: the result (heuristic)
void *sub_1411eebf0(void *a1, uint8_t a2)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4, v5;

    v1 = a2 & 0x3f;
    v2 = lshr64(*(uint64_u *)&g_14251a108, v1);
    v3 = shl64(1, v1);
    v4 = (v3 + ((uint64_t)a1 - *(uint64_u *)&g_14251a100) / v2) ^ 1;
    v5 = v4 >> 3;
    v6 = (uint64_t)1 << ((uint8_t)v4 & 7);
    if ((*(uint8_t *)(v5 + *(uint64_u *)&g_14251a128) & v6) == 0 || (*(uint8_t *)(v5 + *(uint64_u *)&g_14251a130) & v6) != 0) {
        return NULL;
    }
    return (void *)(((v3 - 1) & v4) * v2 + *(uint64_u *)&g_14251a100);
}
