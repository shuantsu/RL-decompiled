/* ossl_d2i_PrivateKey_legacy @ 0x141230a30
 * name: ossl_d2i_PrivateKey_legacy (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\d2i_pr.c:98-127
 * name from strings (likely, unique): "ossl_d2i_PrivateKey_legacy" in crypto\asn1\d2i_pr.c:98-127
 * 509 bytes, 28 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230a44 __chkstk
 *   0x141230a71 ENGINE_finish
 *   0x141230a89 sub_1411fb800
 *   0x141230a92 sub_1411f1920
 *   0x141230aaa sub_1411f1a40
 *   0x141230abb sub_1411f1b40
 *   0x141230ac5 EVP_PKEY_new
 *   0x141230ad2 sub_1411f1920
 *   0x141230ae8 sub_1411f1a40
 *   0x141230af8 sub_1411f1b40
 *   0x141230b01 sub_1411e9000
 *   0x141230b21 (indirect)
 *   0x141230b28 sub_1411e88f0
 *   0x141230b6e sub_1411e88f0
 *   0x141230b73 sub_1411f1920
 *   0x141230b8b sub_1411f1a40
 *   0x141230b9c sub_1411f1b40
 *   0x141230bad sub_1412831f0
 *   0x141230bba sub_1411e88f0
 *   0x141230bce sub_1412834e0
 *   0x141230bd9 sub_141283090
 *   0x141230be3 sub_1411e88f0
 *   0x141230bed sub_1411fa4c0
 *   0x141230bf5 sub_1411e8dd0
 *   0x141230bfd sub_1411fa870
 *   0x141230c07 sub_1411fbae0
 *   0x141230c21 sub_1411fa4c0
 * structure: 12 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86070 "ossl_d2i_PrivateKey_legacy"
 *   0x141f86090 "crypto\\asn1\\d2i_pr.c"
 * interface:
 *   signature: i64@rax ossl_d2i_PrivateKey_legacy(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141230a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230a30_32) == 24, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x141230a30 ossl_d2i_PrivateKey_legacy (509 bytes)
// likely: the result (heuristic)
void *ossl_d2i_PrivateKey_legacy(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    bool v1;
    struct s_141230a30_32 *v2, *v6;
    uint64_t v3, v5, v7;
    void *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = *(uint64_u *)a3;
    v1 = a2 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a2;
        if (v2 != NULL) {
            ENGINE_finish(v2->f0x10_64);
            v2->f0x10_64 = 0;
            goto L_b3;
        }
    }
    v2 = (struct s_141230a30_32 *)EVP_PKEY_new();
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\d2i_pr.c", (uint32_t)((uint64_t)v2 + 86), "ossl_d2i_PrivateKey_legacy");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 13), 0x80006, 0) /* likely */;
        return NULL;
    }
L_b3:
    if ((uint32_t)sub_1411fb800(v2, a1) != 0) {
        sub_1411e9000();
        v3 = *(uint64_u *)(v2->f0x8_64 + 184);
        if (v3 != 0) {
            if ((uint32_t)((fn_t)v3)(v2, &shadow_1, a4) /* likely */ != 0) {
                sub_1411e88f0();
                goto L_b10;
            }
        }
        v4 = (void *)v2->f0x8_64;
        if (*(uint64_u *)(v4 + 64) == 0 && *(uint64_u *)(v4 + 312) == 0) {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\d2i_pr.c", 127, "ossl_d2i_PrivateKey_legacy");
            sub_1411f1b40(13, 0x8000d, 0) /* likely */;
            goto L_b23;
        }
        v5 = sub_1412831f0(0, &shadow_1, a4);
        if (v5 == 0) {
            sub_1411e88f0();
            goto L_b23;
        }
        v6 = (struct s_141230a30_32 *)sub_1412834e0(v5, a5, a6) /* likely */;
        sub_141283090(v5);
        if (v6 == NULL) {
            sub_1411e88f0();
            goto L_b23;
        }
        sub_1411fa4c0(v2);
        sub_1411e8dd0();
        v7 = sub_1411fa870(v6);
        if ((uint32_t)sub_1411fbae0(a1) != (uint32_t)v7) {
            v2 = v6;
            goto L_b23;
        }
        v2 = v6;
    L_b10:
        *(uint64_u *)a3 = shadow_1;
        if (!v1) {
            *(ptr_u *)a2 = v2;
        }
        return (void *)v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\d2i_pr.c", 98, "ossl_d2i_PrivateKey_legacy");
    sub_1411f1b40(13, 163, 0) /* likely */;
L_b23:
    if (v1 || *(uint64_u *)a2 != (uint64_t)v2) {
        sub_1411fa4c0(v2);
    }
    return NULL;
}
