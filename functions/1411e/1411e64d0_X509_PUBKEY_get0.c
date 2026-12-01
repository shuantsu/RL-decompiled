/* X509_PUBKEY_get0 @ 0x1411e64d0
 * name: X509_PUBKEY_get0 (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x_pubkey.c:452-458
 * name from strings (likely, unique): "X509_PUBKEY_get0" in crypto\x509\x_pubkey.c:452-458
 * 133 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e64d5 __chkstk
 *   0x1411e64e2 sub_1411f1920
 *   0x1411e64fa sub_1411f1a40
 *   0x1411e650c sub_1411f1b40
 *   0x1411e6521 sub_1411f1920
 *   0x1411e6539 sub_1411f1a40
 *   0x1411e6549 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f60 "X509_PUBKEY_get0"
 * interface:
 *   signature: i64@rax X509_PUBKEY_get0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e64d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411e64d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e64d0_0) == 24, "");

// 0x1411e64d0 X509_PUBKEY_get0 (133 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *X509_PUBKEY_get0(struct s_1411e64d0_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 452, "X509_PUBKEY_get0");
        sub_1411f1b40(11, 0xc0102, 0) /* likely */;
        return NULL;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 458, "X509_PUBKEY_get0");
        sub_1411f1b40(6, 114, 0) /* likely */;
        v1 = NULL;
    }
    return v1;
}
