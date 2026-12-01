/* sub_1411e91c0 @ 0x1411e91c0
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h
 * 142 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e91d0 __chkstk
 *   0x1411e91de sub_1411e9250
 *   0x1411e9211 sub_1411e1720
 *   0x1411e9231 sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: void sub_1411e91c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e91c0 sub_1411e91c0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1411e91c0(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;

    __chkstk();
    sub_1411e9250(a1, a2, a3);
    v1 = a1 + (a2 << 2);
    *(uint32_u *)(v1 + 640) = 0xffffffff;
    *(uint32_u *)(v1 + 64) = 0;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)(v1 + 128) = 0;
    v2 = a1 + (a2 << 3);
    sub_1411e1720();
    *(uint64_u *)(v2 + 512) = 0;
    sub_1411e1720();
    *(uint64_u *)(v2 + 704) = 0;
    return;
}
