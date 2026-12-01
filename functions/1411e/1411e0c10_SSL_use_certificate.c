/* SSL_use_certificate @ 0x1411e0c10
 * name: SSL_use_certificate (string, likely)
 * source (likely, from 2 reporter calls): ssl\ssl_rsa.c:38
 * name from strings (likely, unique): "SSL_use_certificate" in ssl\ssl_rsa.c:38
 * 210 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0c1b __chkstk
 *   0x1411e0c2e sub_1411f1920
 *   0x1411e0c44 sub_1411f1a40
 *   0x1411e0c54 sub_1411f1b40
 *   0x1411e0c7b sub_1411abdf0
 *   0x1411e0c87 sub_1411f1920
 *   0x1411e0c9f sub_1411f1a40
 *   0x1411e0cad sub_1411f1b40
 * tail calls:
 *   ssl_set_cert
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64750 "SSL_use_certificate"
 *   0x141f64768 "ssl\\ssl_rsa.c"
 * interface:
 *   signature: i32@rax SSL_use_certificate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e0c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0c10_0) == 2200, "");

// 0x1411e0c10 SSL_use_certificate (210 bytes)
// likely: the result (heuristic)
int32_t SSL_use_certificate(struct s_1411e0c10_0 *a1, struct s_1411e81e0_0 *a2)
{
    uint32_t v1;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", (uint32_t)((uint64_t)a2 + 32), "SSL_use_certificate");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 20), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (uint32_t)sub_1411abdf0(a1, 0, a2, 0, 1);
    if (v1 == 1) {
        return ssl_set_cert(a1->f0x890_64, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_rsa.c", 38, "SSL_use_certificate");
    sub_1411f1b40(20, v1, 0) /* likely */;
    return 0;
}
