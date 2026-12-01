/* sub_1403dddb0 @ 0x1403dddb0
 * 37 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1403dddb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ca5d0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1403dddb0 sub_1403dddb0 (37 bytes)
// likely: the result (heuristic)
int32_t sub_1403dddb0(void *a1, int32_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)(v1 + ((int64_t)a2 << 2)) = (uint8_t)(*(uint32_u *)(v1 + ((int64_t)(int32_t)(a3 - 1) << 2)) - 1) | (((uint32_t)a3 - a2) << 8);
    return a2;
}
