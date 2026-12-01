/* X509_load_cert_file_ex @ 0x1411fdde0
 * name: X509_load_cert_file_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\x509\by_file.c:100-147
 * name from strings (likely, unique): "X509_load_cert_file_ex" in crypto\x509\by_file.c:100-147
 * 603 bytes, 24 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fddff __chkstk
 *   0x1411fde1c sub_14120df20
 *   0x1411fde24 BIO_new_ex
 *   0x1411fde42 sub_1411e2570
 *   0x1411fde57 sub_1411f1920
 *   0x1411fde6d sub_1411f1a40
 *   0x1411fde82 sub_1411e7f70
 *   0x1411fde91 sub_1411f1920
 *   0x1411fdea9 sub_1411f1a40
 *   0x1411fdec1 sub_1411e9000
 *   0x1411fded8 sub_141231030
 *   0x1411fdee2 sub_1411e88f0
 *   0x1411fdef0 sub_1411e4e40
 *   0x1411fdf04 sub_1411e7f20
 *   0x1411fdf0e sub_1411e9000
 *   0x1411fdf25 sub_141231030
 *   0x1411fdf2f sub_1411e8d00
 *   0x1411fdf50 sub_1411e8dd0
 *   0x1411fdf59 sub_1411e88f0
 *   0x1411fdf70 sub_141230f60
 *   0x1411fdf7a sub_1411f1920
 *   0x1411fdf92 sub_1411f1a40
 *   0x1411fdfa7 sub_1411e4e40
 *   0x1411fdfb6 sub_1411f1920
 *   0x1411fdfce sub_1411f1a40
 *   0x1411fdfda sub_1411f1920
 *   0x1411fdff2 sub_1411f1a40
 *   0x1411fe003 sub_1411f1b40
 *   0x1411fe00d sub_1411e7f20
 *   0x1411fe015 sub_1411e2750
 * structure: 14 ifs, 0 switches, 1 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81678 "crypto\\x509\\by_file.c"
 *   0x141f81690 "X509_load_cert_file_ex"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax X509_load_cert_file_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411fd200_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411fdde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e5480_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fdde0_0) == 32, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fdde0 X509_load_cert_file_ex (603 bytes)
// likely: the result (heuristic)
int32_t X509_load_cert_file_ex(struct s_1411fdde0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1411e2570_0 *v1;
    uint64_t v2, v5, v8, v10, v11;
    uint32_t v3, v9;
    struct s_1411e8120_0 *v4;
    int32_t v6, v7;
    uint64_t local_28;

    __chkstk();
    local_28 = 0;
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
    if (v1 != NULL) {
        if ((int32_t)sub_1411e2570(v1, 108, 3, a2) /* likely */ >= 1) {
            if (a3 - 1 >= 2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\by_file.c", 105, "X509_load_cert_file_ex");
                v2 = 100;
                v3 = 0;
                sub_1411f1b40(11, v2, 0) /* likely */;
                goto L_b23;
            }
            v4 = (struct s_1411e8120_0 *)sub_1411e7f70(a4, a5);
            local_28 = (uint64_t)v4;
            if (v4 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\by_file.c", 110, "X509_load_cert_file_ex");
                v5 = 0xc0100;
                v3 = 0;
                sub_1411f1b40(11, v5, 0) /* likely */;
                goto L_b23;
            }
            if (a3 == 1) {
                sub_1411e9000();
                if (sub_141231030(v1, &local_28, 0, &g_141d8c2b8) == 0) {
                    v6 = 0;
                } else {
                    v6 = 0;
                    do {
                        sub_1411e88f0();
                        if ((uint32_t)sub_1411e4e40(a1->f0x18_64, local_28) == 0) {
                            v3 = 0;
                            goto L_b23;
                        }
                        v6 = v6 + 1;
                        sub_1411e7f20(local_28);
                        local_28 = 0;
                        sub_1411e9000();
                    } while (sub_141231030(v1, &local_28, 0, &g_141d8c2b8) != 0);
                }
                v7 = (uint32_t)sub_1411e8d00();
                if ((v7 & (v7 < 0 ? (uint32_t)0x7fffffff : 0x7fffff)) == 108) {
                    if (v6 >= 1) {
                        sub_1411e8dd0();
                        v3 = v6;
                        goto L_b19;
                    }
                }
                sub_1411e88f0();
                v3 = 0;
                goto L_b23;
            }
            if (a3 != 2) {
                v3 = 0;
            } else {
                if (sub_141230f60(v1, &local_28) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\by_file.c", 138, "X509_load_cert_file_ex");
                    v8 = 0x8000d;
                    v3 = 0;
                    sub_1411f1b40(11, v8, 0) /* likely */;
                    goto L_b23;
                }
                v9 = (uint32_t)sub_1411e4e40(a1->f0x18_64, local_28);
                if (v9 == 0) {
                    v3 = 0;
                    goto L_b23;
                }
                v3 = v9;
            L_b19:
                if (v3 != 0) goto L_b23;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\by_file.c", 147, "X509_load_cert_file_ex");
            v10 = 135;
            sub_1411f1b40(11, v10, 0) /* likely */;
            goto L_b23;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\by_file.c", 100, "X509_load_cert_file_ex");
    v11 = 0x80002;
    v3 = 0;
    sub_1411f1b40(11, v11, 0) /* likely */;
L_b23:
    sub_1411e7f20(local_28);
    sub_1411e2750(v1);
    return v3;
}
