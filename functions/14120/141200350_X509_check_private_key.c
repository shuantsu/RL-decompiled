/* X509_check_private_key @ 0x141200350
 * name: X509_check_private_key (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\x509_cmp.c:399-411
 * name from strings (likely, unique): "X509_check_private_key" in crypto\x509\x509_cmp.c:399-411
 * 253 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200357 __chkstk
 *   0x14120036f X509_PUBKEY_get0
 *   0x141200383 sub_1411fa3e0
 *   0x141200398 sub_1411f1920
 *   0x1412003b0 sub_1411f1a40
 *   0x1412003ba sub_1411f1920
 *   0x1412003d2 sub_1411f1a40
 *   0x1412003de sub_1411f1920
 *   0x1412003f6 sub_1411f1a40
 *   0x141200407 sub_1411f1b40
 *   0x141200419 sub_1411f1920
 *   0x141200431 sub_1411f1a40
 *   0x141200440 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ac0 "crypto\\x509\\x509_cmp.c"
 *   0x141f81b18 "X509_check_private_key"
 * interface:
 *   signature: i32@rax X509_check_private_key(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141200350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1411e64d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200350_0) == 88, "");

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa3e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141200350 X509_check_private_key (253 bytes)
// likely: the result (heuristic)
int32_t X509_check_private_key(struct s_141200350_0 *a1, struct s_1411fa3e0_1 *a2)
{
    struct s_1411fa3e0_0 *v1;
    int32_t v2;
    uint64_t v3;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_1411fa3e0_0 *)X509_PUBKEY_get0(a1->f0x50_64);
        if (v1 != NULL) {
            v2 = (uint32_t)sub_1411fa3e0(v1, a2);
            if (v2 == -2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_cmp.c", 411, "X509_check_private_key");
                v3 = 117;
            } else if (v2 == -1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_cmp.c", 408, "X509_check_private_key");
                v3 = 115;
            } else {
                if (v2 != 0) {
                    return v2 > 0;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_cmp.c", 405, "X509_check_private_key");
                v3 = (uint32_t)(v2 + 116);
            }
            sub_1411f1b40(11, v3, 0) /* likely */;
            return v2 > 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_cmp.c", 399, "X509_check_private_key");
    sub_1411f1b40(11, 108, 0) /* likely */;
    return 0;
}
