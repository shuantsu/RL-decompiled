/* BIO_connect @ 0x141247160
 * name: BIO_connect (string, likely)
 * source (likely, from 7 reporter calls): crypto\bio\bio_sock2.c:105-127
 * name from strings (likely, unique): "BIO_connect" in crypto\bio\bio_sock2.c:105-127
 * 608 bytes, 17 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247170 __chkstk
 *   0x14124718e sub_1411f1920
 *   0x1412471a4 sub_1411f1a40
 *   0x1412471b4 sub_1411f1b40
 *   0x1412471da sub_141235190
 *   0x14124720f ordinal_21 (import)
 *   0x141247219 sub_1411f1920
 *   0x141247231 sub_1411f1a40
 *   0x141247236 ordinal_111 (import)
 *   0x14124724a sub_1411f1b40
 *   0x14124724f sub_1411f1920
 *   0x141247267 sub_1411f1a40
 *   0x141247279 sub_1411f1b40
 *   0x1412472b8 ordinal_21 (import)
 *   0x1412472c2 sub_1411f1920
 *   0x1412472da sub_1411f1a40
 *   0x1412472df ordinal_111 (import)
 *   0x1412472f3 sub_1411f1b40
 *   0x1412472f8 sub_1411f1920
 *   0x141247310 sub_1411f1a40
 *   0x141247325 sub_14122a290
 *   0x14124732f sub_1402d4060
 *   0x14124733d ordinal_4 (import)
 *   0x14124734a sub_1411f0110
 *   0x141247357 sub_1411f1920
 *   0x14124736f sub_1411f1a40
 *   0x141247374 ordinal_111 (import)
 *   0x141247388 sub_1411f1b40
 *   0x14124738d sub_1411f1920
 *   0x1412473a5 sub_1411f1a40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89e38 "crypto\\bio\\bio_sock2.c"
 *   0x141f89e68 "BIO_connect"
 *   0x141f89e78 "calling setsockopt()"
 *   0x141f89e90 "calling connect()"
 * interface:
 *   signature: i32@rax BIO_connect(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141247160 BIO_connect (608 bytes)
// likely: the result (heuristic)
int32_t BIO_connect(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1;
    shadow_0 = 1;
    if (a1 == -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_sock2.c", (uint32_t)(a1 + 96), "BIO_connect");
        sub_1411f1b40((uint32_t)(a1 + 33), 135, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141235190((uint32_t)a1, (a3 >> 3) & 1) == 0) {
        return 0;
    }
    if (((uint8_t)a3 & 4) != 0) {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be90)(v1, 0xffff, 8, &shadow_0, 4) /* likely */ != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_sock2.c", 105, "BIO_connect");
            sub_1411f1b40(2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, "calling setsockopt()") /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_sock2.c", 107, "BIO_connect");
            v2 = 137;
            v3 = 0;
            sub_1411f1b40(32, v2, v3) /* likely */;
            return 0;
        }
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be90)(v1, 6, 1, &shadow_0, 4) /* likely */ != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_sock2.c", 115, "BIO_connect");
            sub_1411f1b40(2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, "calling setsockopt()") /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_sock2.c", 117, "BIO_connect");
            v2 = 138;
            v3 = 0;
            sub_1411f1b40(32, v2, v3) /* likely */;
            return 0;
        }
    }
    v4 = sub_14122a290(a2);
    v5 = sub_1402d4060(a2);
    v6 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be10)(v1, v5, (uint32_t)v4) /* likely */;
    if (v6 != -1) {
        return 1;
    }
    if ((uint32_t)sub_1411f0110(v6) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_sock2.c", 125, "BIO_connect");
        sub_1411f1b40(2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, "calling connect()") /* likely */;
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_sock2.c", 127, "BIO_connect");
        v2 = 103;
        v3 = 0;
        sub_1411f1b40(32, v2, v3) /* likely */;
    }
    return 0;
}
