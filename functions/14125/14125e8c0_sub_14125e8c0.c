/* sub_14125e8c0 @ 0x14125e8c0
 * 24 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14125e8c0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14125e8c0 sub_14125e8c0 (24 bytes)
// likely: the result (heuristic)
int32_t sub_14125e8c0(uint64_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    if (a2 == 3) {
        *(uint32_u *)a4 = 0;
        return 2;
    }
    return 0xfffffffe;
}
