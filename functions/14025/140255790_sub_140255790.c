/* sub_140255790 @ 0x140255790
 * 213 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7f30
 * calls:
 *   0x1402557fd sub_140f3c270
 *   0x14025582b atexit
 *   0x14025583b __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x14238ebd0 g_14238ebd0 read|arg 8
 * interface:
 *   signature: void sub_140255790()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140255790 sub_140255790 (213 bytes)
// likely: that there is no result (heuristic)
void sub_140255790(void)
{
    void *v1;

    sub_140f3c270(&g_14238ebd0, 8, 0);
    v1 = *(ptr_u *)&g_14238ebd0;
    *(uint64_u *)v1 = 0x3f8000003f800000;
    *(uint64_u *)(v1 + 8) = 0x3f8000003f800000;
    *(uint64_u *)(v1 + 16) = 0xbf8000003f800000;
    *(uint64_u *)(v1 + 24) = 0xbf8000003f800000;
    *(uint64_u *)(v1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(v1 + 40) = 0xbf800000bf800000;
    *(uint64_u *)(v1 + 48) = 0x3f800000bf800000;
    *(uint64_u *)(v1 + 56) = 0xbf8000003f800000;
    *(uint64_u *)(v1 + 64) = 0xbf8000003f800000;
    *(uint64_u *)(v1 + 72) = 0xbf800000bf800000;
    *(uint64_u *)(v1 + 80) = 0xbf8000003f800000;
    *(uint64_u *)(v1 + 88) = 0xbf800000bf800000;
    atexit(sub_141a49b50);
    return;
}
