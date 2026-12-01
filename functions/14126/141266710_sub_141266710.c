/* sub_141266710 @ 0x141266710
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266715 __chkstk
 *   0x14126672f ossl_pw_get_passphrase
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141266710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141266710 sub_141266710 (41 bytes)
// likely: that there is no result (heuristic)
void sub_141266710(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    ossl_pw_get_passphrase(a1, a2, a3, a4, 0, v1);
    return;
}
