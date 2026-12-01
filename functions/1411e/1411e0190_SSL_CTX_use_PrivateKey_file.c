/* SSL_CTX_use_PrivateKey_file @ 0x1411e0190
 * name: SSL_CTX_use_PrivateKey_file (string, likely)
 * source (likely, from 4 reporter calls): ssl\ssl_rsa.c:362-384
 * name from strings (likely, unique): "SSL_CTX_use_PrivateKey_file" in ssl\ssl_rsa.c:362-384
 * 405 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e01ab __chkstk
 *   0x1411e01be sub_14120df20
 *   0x1411e01c6 BIO_new_ex
 *   0x1411e01d3 sub_1411f1920
 *   0x1411e01eb sub_1411f1a40
 *   0x1411e0209 sub_1411e2570
 *   0x1411e0212 sub_1411f1920
 *   0x1411e022a sub_1411f1a40
 *   0x1411e026b sub_1412310a0
 *   0x1411e028c sub_141230e90
 *   0x1411e0299 sub_1411f1920
 *   0x1411e02b1 sub_1411f1a40
 *   0x1411e02c1 sub_1411e0130
 *   0x1411e02cb sub_1411fa4c0
 *   0x1411e02d2 sub_1411f1920
 *   0x1411e02ea sub_1411f1a40
 *   0x1411e02fb sub_1411f1b40
 *   0x1411e0303 sub_1411e2750
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f647f8 "SSL_CTX_use_PrivateKey_file"
 * interface:
 *   signature: i32@rax SSL_CTX_use_PrivateKey_file(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e0190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[872];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0190_0) == 1072, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411e0190 SSL_CTX_use_PrivateKey_file (405 bytes)
// likely: the result (heuristic)
int32_t SSL_CTX_use_PrivateKey_file(struct s_1411e0190_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411e2570_0 *v1;
    uint64_t v2, v6, v7, v8;
    uint32_t v3, v5;
    struct s_1411fa3e0_1 *v4;

    __chkstk();
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
    if (v1 != NULL) {
        if ((int32_t)sub_1411e2570(v1, 108, 3, a2) /* likely */ > 0) {
            if (a3 != 1) {
                if (a3 != 2) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_rsa.c", 380, "SSL_CTX_use_PrivateKey_file");
                    v2 = 124;
                    sub_1411f1b40(20, v2, 0) /* likely */;
                    v3 = 0;
                    sub_1411e2750(v1);
                    return v3;
                }
                v4 = (struct s_1411fa3e0_1 *)sub_141230e90(v1, 0, a1->f0x0_64, a1->f0x428_64);
                v5 = 0x8000d;
            } else {
                v4 = (struct s_1411fa3e0_1 *)sub_1412310a0(v1, 0, a1->f0xb0_64, a1->f0xb8_64, a1->f0x0_64, a1->f0x428_64);
                v5 = 0x80009;
            }
            if (v4 != NULL) {
                v3 = (uint32_t)sub_1411e0130(a1, v4);
                sub_1411fa4c0(v4);
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_rsa.c", 384, "SSL_CTX_use_PrivateKey_file");
                v6 = v5;
                sub_1411f1b40(20, v6, 0) /* likely */;
                v3 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_rsa.c", 367, "SSL_CTX_use_PrivateKey_file");
            v7 = 0x80002;
            sub_1411f1b40(20, v7, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 362, "SSL_CTX_use_PrivateKey_file");
        v8 = 0x80007;
        sub_1411f1b40(20, v8, 0) /* likely */;
        v3 = 0;
    }
    sub_1411e2750(v1);
    return v3;
}
