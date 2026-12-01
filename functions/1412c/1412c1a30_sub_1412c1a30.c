/* sub_1412c1a30 @ 0x1412c1a30
 * 70 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c1a35 __chkstk
 *   0x1412c1a6c RSA_padding_check_PKCS1_OAEP_mgf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1412c1a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c1a30 sub_1412c1a30 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1412c1a30(uint64_t a1, uint64_t a2, void *a3, int64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    return RSA_padding_check_PKCS1_OAEP_mgf1(a1, a2, a3, a4, v1, v2, v3, 0, 0);
}
