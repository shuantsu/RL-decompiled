/* sub_141235190 @ 0x141235190
 * source (likely, from 1 reporter call): crypto\bio\bio_sock.c:207
 * contains code of (likely; no name: none is this function's alone): BIO_socket_ioctl (crypto\bio\bio_sock.c:207)
 * 111 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235197 __chkstk
 *   0x1412351b0 ordinal_12 (import)
 *   0x1412351bc sub_1411f1920
 *   0x1412351d4 sub_1411f1a40
 *   0x1412351d9 ordinal_111 (import)
 *   0x1412351ed sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86a88 "crypto\\bio\\bio_sock.c"
 *   0x141f86ac8 "BIO_socket_ioctl"
 *   0x141f86ae0 "calling ioctlsocket()"
 * interface:
 *   signature: i8@rax sub_141235190(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141235190 sub_141235190 (111 bytes)
// likely: the result (heuristic)
int8_t sub_141235190(int32_t a1, uint32_t a2)
{
    int32_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = a2;
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be18)((int64_t)a1, 0x8004667e, &shadow_0) /* likely */;
    if (v1 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_sock.c", 207, "BIO_socket_ioctl");
        sub_1411f1b40(2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, "calling ioctlsocket()") /* likely */;
    }
    return v1 == 0;
}
