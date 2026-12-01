/* X509_load_cert_crl_file_ex @ 0x1411fdc20
 * name: X509_load_cert_crl_file_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\by_file.c:228-251
 * name from strings (likely, unique): "X509_load_cert_crl_file_ex" in crypto\x509\by_file.c:228-251
 * 439 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fdc31 __chkstk
 *   0x1411fdc6e BIO_new_file
 *   0x1411fdc7b sub_1411f1920
 *   0x1411fdc93 sub_1411f1a40
 *   0x1411fdca3 sub_1411f1b40
 *   0x1411fdcd2 sub_1412565e0
 *   0x1411fdcdd sub_1411e2750
 *   0x1411fdce7 sub_1411f1920
 *   0x1411fdcff sub_1411f1a40
 *   0x1411fdd0f sub_1411f1b40
 *   0x1411fdd20 sub_1411ec540
 *   0x1411fdd35 sub_1411ec790
 *   0x1411fdd49 sub_1411e4e40
 *   0x1411fdd61 sub_1411e4ea0
 *   0x1411fdd71 sub_1411ec540
 *   0x1411fdd7e sub_1411f1920
 *   0x1411fdd96 sub_1411f1a40
 *   0x1411fdda6 sub_1411f1b40
 *   0x1411fddb5 sub_1411ec580
 * tail calls:
 *   X509_load_cert_file_ex
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81678 "crypto\\x509\\by_file.c"
 *   0x141f816c0 "X509_load_cert_crl_file_ex"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i32@rax X509_load_cert_crl_file_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r11, r12, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411fd200_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411fdc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e5480_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fdc20_0) == 32, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fdc20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e82c0_0 * */
    uint64_t f0x8_64; /* struct s_1411e82c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fdc20_32) == 16, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fdc20 X509_load_cert_crl_file_ex (439 bytes)
// likely: the result (heuristic)
int32_t X509_load_cert_crl_file_ex(struct s_1411fdc20_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1411e2750_0 *v2;
    struct s_1411ec580_0 *v3;
    uint32_t v4, v5, v10;
    struct s_1411fdc20_32 *v6;
    struct s_1411e82c0_0 *v7;
    struct s_1411e82c0_0 *v8;
    int32_t v9;

    v1 = a5;
    __chkstk();
    if (a3 != 1) {
        return X509_load_cert_file_ex(a1, a2, a3, a4, v1);
    }
    v2 = (struct s_1411e2750_0 *)BIO_new_file(a2, &g_141f81620);
    if (v2 != NULL) {
        v3 = (struct s_1411ec580_0 *)sub_1412565e0(v2, 0, 0, &g_141d8c2b8, a4, v1);
        sub_1411e2750(v2);
        if (v3 != NULL) {
            if ((int32_t)sub_1411ec540(v3) < 1) {
                v4 = 0;
            } else {
                v5 = 0;
                v4 = 0;
                for (;;) {
                    v6 = (struct s_1411fdc20_32 *)sub_1411ec790(v3, v5);
                    v7 = (struct s_1411e82c0_0 *)v6->f0x0_64;
                    if (v7 != NULL) {
                        if ((uint32_t)sub_1411e4e40(a1->f0x18_64, v7) == 0) {
                            sub_1411ec580(v3, sub_141256510);
                            return v4;
                        }
                        v4 = v4 + 1;
                    }
                    v8 = (struct s_1411e82c0_0 *)v6->f0x8_64;
                    if (v8 == NULL) goto continue_b14;
                    if ((uint32_t)sub_1411e4ea0(a1->f0x18_64, v8) == 0) {
                        sub_1411ec580(v3, sub_141256510);
                        return v4;
                    }
                    v4 = v4 + 1;
                continue_b14:
                    v9 = v5 + 1;
                    if (v9 < (int32_t)sub_1411ec540(v3)) {
                        v5 = v9;
                    } else {
                        break;
                    }
                }
                if (v4 != 0) {
                    sub_1411ec580(v3, sub_141256510);
                    return v4;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\by_file.c", 251, "X509_load_cert_crl_file_ex");
            sub_1411f1b40(11, 136, 0) /* likely */;
            sub_1411ec580(v3, sub_141256510);
            return v4;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\by_file.c", 234, "X509_load_cert_crl_file_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 11), 0x80009, 0) /* likely */;
        v10 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\by_file.c", 228, "X509_load_cert_crl_file_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 11), 0x80002, 0) /* likely */;
        v10 = 0;
    }
    return v10;
}
