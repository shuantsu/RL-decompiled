/* sub_1412006a0 @ 0x1412006a0
 * source (likely, from 1 reporter call): crypto\x509\x509_cmp.c:187
 * contains code of (likely; no name: none is this function's alone): ossl_x509_add_cert_new (crypto\x509\x509_cmp.c:187, in 2 functions)
 * 147 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412006b0 __chkstk
 *   0x1412006c9 sub_1411ec470
 *   0x1412006d6 sub_1411f1920
 *   0x1412006ee sub_1411f1a40
 *   0x1412006ff sub_1411f1b40
 * tail calls:
 *   X509_add_cert
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ac0 "crypto\\x509\\x509_cmp.c"
 *   0x141f81ad8 "ossl_x509_add_cert_new"
 * interface:
 *   signature: i32@rax sub_1412006a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ffcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

// 0x1412006a0 sub_1412006a0 (147 bytes)
// likely: the result (heuristic)
int32_t sub_1412006a0(void *a1, struct s_1411ffcb0_1 *a2, uint8_t a3)
{
    struct s_1411ec330_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v1 = (struct s_1411ec330_0 *)sub_1411ec470();
        *(ptr_u *)a1 = v1;
        if (v1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x509_cmp.c", 187, "ossl_x509_add_cert_new");
            sub_1411f1b40(11, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    return X509_add_cert(v1, a2, a3);
}
