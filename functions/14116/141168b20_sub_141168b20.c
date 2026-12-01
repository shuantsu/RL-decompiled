/* sub_141168b20 @ 0x141168b20
 * 41 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141168b36 sub_141168a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141168b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141168b20 sub_141168b20 (41 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141168b20(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    void *v1;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)sub_141168a40(a1, a2, &shadow_2, a4, a5);
    *(uint64_u *)a3 = shadow_2;
    return v1;
}
