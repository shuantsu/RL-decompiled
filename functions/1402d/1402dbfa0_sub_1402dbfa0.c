/* sub_1402dbfa0 @ 0x1402dbfa0
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dbfba sub_1402d85e0
 *   0x1402dbfe3 sub_1402d85e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1178 g_1422b1178 write 8
 *   0x1423d18e0 g_1423d18e0 addr|arg|stored
 *   0x1423d19e0 g_1423d19e0 addr|arg
 * interface:
 *   signature: void sub_1402dbfa0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402dbfa0 sub_1402dbfa0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_1402dbfa0(void *a1)
{
    if (sub_1402d85e0(&g_1423d18e0, a1) == 0) {
        *(uint64_u *)&g_1422b1178 = sub_1402d85e0(&g_1423d19e0, a1) == 0 ? (uint64_t)&g_1423d18e0 : (uint64_t)&g_1423d19e0;
        return;
    }
    *(ptr_u *)&g_1422b1178 = (void *)&g_1423d18e0;
    return;
}
