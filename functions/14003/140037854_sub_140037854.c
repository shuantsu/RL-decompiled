/* sub_140037854 @ 0x140037854
 * 18 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140037854()  [parameters proven; result likely]
 *   summary: reads {rax, rbx, rdi}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140037854 sub_140037854 (18 bytes)
// likely: the result (heuristic)
int32_t sub_140037854(void)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    void *rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    void *v1;

    *(uint32_u *)rdi = *(uint32_u *)rdi ^ 0xd84d2e81;
    v1 = (void *)((uint64_t)rdi + 0xffffffffc51c4d34);
    *(uint32_u *)v1 = *(uint32_u *)v1 - (uint32_t)rbx;
    return (uint32_t)rax + 0x62463c53 + cf;
}
