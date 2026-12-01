/* sub_1418aca60 @ 0x1418aca60
 * 49 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1418aca60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9f30_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1418aca60 sub_1418aca60 (49 bytes)
// likely: the result (heuristic)
int32_t sub_1418aca60(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 == 0xffff || a3 == 0xffff) {
        return 1;
    }
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 836) & ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
}
