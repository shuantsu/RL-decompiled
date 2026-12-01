/* BIO_socket @ 0x1412473c0
 * name: BIO_socket (string, likely)
 * source (likely, from 2 reporter calls): crypto\bio\bio_sock2.c:50-52
 * name from strings (likely, unique): "BIO_socket" in crypto\bio\bio_sock2.c:50-52
 * 178 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412473d0 __chkstk
 *   0x1412473df BIO_sock_init
 *   0x1412473f0 ordinal_23 (import)
 *   0x1412473fb sub_1411f1920
 *   0x141247413 sub_1411f1a40
 *   0x141247418 ordinal_111 (import)
 *   0x14124742c sub_1411f1b40
 *   0x141247431 sub_1411f1920
 *   0x141247449 sub_1411f1a40
 *   0x141247458 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89e28 "BIO_socket"
 *   0x141f89e38 "crypto\\bio\\bio_sock2.c"
 *   0x141f89e50 "calling socket()"
 * interface:
 *   signature: i64@rax BIO_socket(i32 a0@rcx (likely), i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412473c0 BIO_socket (178 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
uint64_t BIO_socket(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)BIO_sock_init() == 1) {
        v1 = ((fn_t)*(uint64_u *)&g_141a4bea0)(a1, a2, a3) /* likely */;
        if ((uint32_t)v1 != -1) {
            return v1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_sock2.c", 50, "BIO_socket");
        sub_1411f1b40(2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, "calling socket()") /* likely */;
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_sock2.c", 52, "BIO_socket");
        sub_1411f1b40(32, 118, 0) /* likely */;
    }
    return 0xffffffff;
}
