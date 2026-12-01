/* BIO_sock_init @ 0x1412350c0
 * name: BIO_sock_init (string, likely)
 * source (likely, from 2 reporter calls): crypto\bio\bio_sock.c:146-148
 * name from strings (likely, unique): "BIO_sock_init" in crypto\bio\bio_sock.c:146-148
 * 196 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412350c5 __chkstk
 *   0x1412350f3 memset (import)
 *   0x141235104 ordinal_115 (import)
 *   0x14123510e sub_1411f1920
 *   0x141235126 sub_1411f1a40
 *   0x14123512b ordinal_111 (import)
 *   0x14123513f sub_1411f1b40
 *   0x141235144 sub_1411f1920
 *   0x14123515c sub_1411f1a40
 *   0x14123516b sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f86a88 "crypto\\bio\\bio_sock.c"
 *   0x141f86aa0 "BIO_sock_init"
 *   0x141f86ab0 "calling wsastartup()"
 * globals:
 *   0x14251a540 g_14251a540 read|write 4
 *   0x14251a550 g_14251a550 arg
 * interface:
 *   signature: i32@rax BIO_sock_init()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412350c0 BIO_sock_init (196 bytes)
// likely: the result (heuristic)
int32_t BIO_sock_init(void)
{
    __chkstk();
    if (*(uint32_u *)&g_14251a540 == 0) {
        *(uint32_u *)&g_14251a540 = 1;
        memset(&g_14251a550, 0, 408) /* likely */;
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4beb8)(514, &g_14251a550) /* likely */ != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_sock.c", 146, "BIO_sock_init");
            sub_1411f1b40(2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, "calling wsastartup()") /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_sock.c", 148, "BIO_sock_init");
            sub_1411f1b40(32, 122, 0) /* likely */;
            return 0xffffffff;
        }
    }
    return 1;
}
