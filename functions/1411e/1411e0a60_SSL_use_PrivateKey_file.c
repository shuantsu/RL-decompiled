/* SSL_use_PrivateKey_file @ 0x1411e0a60
 * name: SSL_use_PrivateKey_file (string, likely)
 * source (likely, from 4 reporter calls): ssl\ssl_rsa.c:158-182
 * name from strings (likely, unique): "SSL_use_PrivateKey_file" in ssl\ssl_rsa.c:158-182
 * 419 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0a7b __chkstk
 *   0x1411e0a8e sub_14120df20
 *   0x1411e0a96 BIO_new_ex
 *   0x1411e0aa3 sub_1411f1920
 *   0x1411e0abb sub_1411f1a40
 *   0x1411e0ad9 sub_1411e2570
 *   0x1411e0ae2 sub_1411f1920
 *   0x1411e0afa sub_1411f1a40
 *   0x1411e0b42 sub_1412310a0
 *   0x1411e0b6a sub_141230e90
 *   0x1411e0b77 sub_1411f1920
 *   0x1411e0b8f sub_1411f1a40
 *   0x1411e0b9f sub_1411e0a00
 *   0x1411e0ba9 sub_1411fa4c0
 *   0x1411e0bb0 sub_1411f1920
 *   0x1411e0bc8 sub_1411f1a40
 *   0x1411e0bd9 sub_1411f1b40
 *   0x1411e0be1 sub_1411e2750
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f647a0 "SSL_use_PrivateKey_file"
 * interface:
 *   signature: i32@rax SSL_use_PrivateKey_file(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411e0a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411e0a60_32 * */
    uint8_t _pad_0x9a8[4704];
    uint64_t f0x1c08_64;
    uint64_t f0x1c10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0a60_0) == 7192, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e0a60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0a60_32) == 1072, "");

struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411e0a60 SSL_use_PrivateKey_file (419 bytes)
// likely: the result (heuristic)
int32_t SSL_use_PrivateKey_file(struct s_1411e0a60_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411e2570_0 *v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v6;
    struct s_1411e0a60_32 *v4, *v7;
    struct s_1411fa3e0_1 *v5;

    __chkstk();
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
    if (v1 != NULL) {
        if ((int32_t)sub_1411e2570(v1, 108, 3, a2) /* likely */ > 0) {
            if (a3 != 1) {
                if (a3 != 2) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_rsa.c", 178, "SSL_use_PrivateKey_file");
                    v2 = 124;
                    sub_1411f1b40(20, v2, 0) /* likely */;
                    v3 = 0;
                    sub_1411e2750(v1);
                    return v3;
                }
                v4 = (struct s_1411e0a60_32 *)a1->f0x9a0_64;
                v5 = (struct s_1411fa3e0_1 *)sub_141230e90(v1, 0, v4->f0x0_64, v4->f0x428_64);
                v6 = 0x8000d;
            } else {
                v7 = (struct s_1411e0a60_32 *)a1->f0x9a0_64;
                v5 = (struct s_1411fa3e0_1 *)sub_1412310a0(v1, 0, a1->f0x1c08_64, a1->f0x1c10_64, v7->f0x0_64, v7->f0x428_64);
                v6 = 0x80009;
            }
            if (v5 != NULL) {
                v3 = (uint32_t)sub_1411e0a00(a1, v5);
                sub_1411fa4c0(v5);
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_rsa.c", 182, "SSL_use_PrivateKey_file");
                v8 = v6;
                sub_1411f1b40(20, v8, 0) /* likely */;
                v3 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_rsa.c", 163, "SSL_use_PrivateKey_file");
            v9 = 0x80002;
            sub_1411f1b40(20, v9, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 158, "SSL_use_PrivateKey_file");
        v10 = 0x80007;
        sub_1411f1b40(20, v10, 0) /* likely */;
        v3 = 0;
    }
    sub_1411e2750(v1);
    return v3;
}
