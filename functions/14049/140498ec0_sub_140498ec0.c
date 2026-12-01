/* sub_140498ec0 @ 0x140498ec0
 * 78 bytes, 5 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f4d00 g_1424f4d00 read 8
 *   0x1424f4d08 g_1424f4d08 read 4
 *   0x1424f4d10 g_1424f4d10 addr
 *   0x1424f4d20 g_1424f4d20 read 8
 * interface:
 *   signature: i64@rax sub_140498ec0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498ec0 sub_140498ec0 (78 bytes)
// likely: the result (heuristic)
void *sub_140498ec0(int32_t a1)
{
    uint64_t v1;

    if (a1 < 0 || a1 >= *(int32_u *)&g_1424f4d08 || (v1 = *(uint64_u *)&g_1424f4d20, !((*(uint32_u *)(((v1 == 0 ? (uint64_t)&g_1424f4d10 : 0) | v1) + ((uint64_t)(uint32_t)a1 >> 5 << 2)) >> ((uint32_t)a1 & 0x1f)) & 1))) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_1424f4d00 + ((int64_t)a1 << 3));
}
