/* X509_add_certs @ 0x1411ffeb0
 * name: X509_add_certs (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x509_cmp.c:187-231
 * name from strings (likely, unique-among): "X509_add_certs" in crypto\x509\x509_cmp.c:231
 * also contains code of (likely, inlined): ossl_x509_add_cert_new (crypto\x509\x509_cmp.c:187, in 2 functions)
 * 316 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffebe __chkstk
 *   0x1411ffed4 sub_1411f1920
 *   0x1411ffeec sub_1411f1a40
 *   0x1411ffefc sub_1411f1b40
 *   0x1411fff28 sub_1411ec540
 *   0x1411fff5b sub_1411ec790
 *   0x1411fff68 sub_1411ec470
 *   0x1411fff80 X509_add_cert
 *   0x1411fffbc sub_1411f1920
 *   0x1411fffd4 sub_1411f1a40
 *   0x1411fffe5 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ac0 "crypto\\x509\\x509_cmp.c"
 *   0x141f81ad8 "ossl_x509_add_cert_new"
 *   0x141f81b00 "X509_add_certs"
 * interface:
 *   signature: i32@rax X509_add_certs(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffcb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411ffeb0 X509_add_certs (316 bytes)
// likely: the result (heuristic)
int32_t X509_add_certs(struct s_1411ec330_0 *a1, struct s_1411ec790_0 *a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2, v5;
    uint32_t v3;
    struct s_1411ffcb0_1 *v4;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_cmp.c", 231, "X509_add_certs");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 11), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = sub_1411ec540(a2);
    if ((int32_t)v1 < 1) {
        return 1;
    }
    v2 = 0;
    v3 = v1 - 1;
    do {
        v4 = (struct s_1411ffcb0_1 *)sub_1411ec790(a2, (a3 & 2) != 0 ? v3 : (uint32_t)v2);
        if (a1 == NULL) {
            a1 = (struct s_1411ec330_0 *)sub_1411ec470();
            if (a1 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_cmp.c", 187, "ossl_x509_add_cert_new");
                sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                return 0;
            }
        }
        if ((uint32_t)X509_add_cert(a1, v4, (uint8_t)a3) == 0) {
            return 0;
        }
        v5 = v2 + 1;
        v2 = v5;
        v3 = v3 - 1;
    } while (v2 < (int32_t)v1);
    return 1;
}
