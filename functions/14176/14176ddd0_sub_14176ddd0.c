/* sub_14176ddd0 @ 0x14176ddd0
 * 64 bytes, 4 blocks, 19 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ab9c0 g_1423ab9c0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14176ddd0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14176ddd0 sub_14176ddd0 (64 bytes)
// likely: the result (heuristic)
int32_t sub_14176ddd0(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = 0;
    v2 = a2;
    while (v2 != 0) {
        v1 = *(uint32_u *)(g_1423ab9c0 + (((uint8_t)v1 ^ (uint64_t)*(uint8_t *)a1) << 2)) ^ (v1 >> 8);
        a1 = a1 + 1;
        v2 = v2 - 1;
    }
    return v1;
}
