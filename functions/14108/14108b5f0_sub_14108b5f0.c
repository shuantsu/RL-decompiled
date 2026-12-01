/* sub_14108b5f0 @ 0x14108b5f0
 * 34 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14108b5f0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108b5f0 sub_14108b5f0 (34 bytes)
// likely: the result (heuristic)
void *sub_14108b5f0(int32_t a1, void *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 & *(uint64_u *)(g_142518f48 + (int64_t)a1 * 1592);
    if (v1 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v1 + 64);
}
