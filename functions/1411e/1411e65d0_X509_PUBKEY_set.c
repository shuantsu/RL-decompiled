/* X509_PUBKEY_set @ 0x1411e65d0
 * name: X509_PUBKEY_set (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\x_pubkey.c:322-355
 * name from strings (likely, unique): "X509_PUBKEY_set" in crypto\x509\x_pubkey.c:322
 * 506 bytes, 23 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e65d9 __chkstk
 *   0x1411e6608 sub_14121efa0
 *   0x1411e6637 (indirect)
 *   0x1411e6692 OSSL_ENCODER_CTX_new_for_pkey
 *   0x1411e66a7 sub_14123b0e0
 *   0x1411e66cd sub_14121fb80
 *   0x1411e66d8 sub_14123a070
 *   0x1411e66ef sub_1411e1720
 *   0x1411e6708 sub_14121f720
 *   0x1411e6710 sub_1411fbb30
 *   0x1411e6731 sub_1411fa4c0
 *   0x1411e6751 sub_1411f1920
 *   0x1411e6766 sub_1411f1a40
 *   0x1411e6774 sub_1411f1b40
 *   0x1411e6783 sub_14121f720
 *   0x1411e6792 sub_1411f1920
 *   0x1411e67aa sub_1411f1a40
 *   0x1411e67bb sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f18 "SubjectPublicKeyInfo"
 *   0x141f64f30 "DER"
 *   0x141f64f38 "X509_PUBKEY_set"
 * globals:
 *   0x141f64e78 g_141f64e78 arg
 * interface:
 *   signature: i32@rax X509_PUBKEY_set(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e65d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411e65d0_33 * */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e65d0_1) == 104, "");

struct s_1411e65d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411e65d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e65d0_32) == 24, "");

struct s_1411e65d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e65d0_33) == 48, "");

struct s_14123a070_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e65d0 X509_PUBKEY_set (506 bytes)
// likely: the result (heuristic)
int32_t X509_PUBKEY_set(void *a1, struct s_1411e65d0_1 *a2)
{
    struct s_1411e65d0_32 *v1;
    uint32_t v2, v3;
    struct s_14123a070_0 *v4;
    int64_t v5;
    uint64_t v6, v7;
    struct s_1411e65d0_1 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 322, "X509_PUBKEY_set");
        sub_1411f1b40(11, 0xc0102, 0) /* likely */;
        return 0;
    }
    if (a2->f0x8_64 == 0) {
        if (a2->f0x60_64 == 0) {
            v1 = NULL;
            v2 = 359;
            v3 = 111;
            goto L_b20;
        }
        shadow_0 = 0;
        *(uint64_u *)shadow_2 = 0;
        v4 = (struct s_14123a070_0 *)OSSL_ENCODER_CTX_new_for_pkey(a2, 134, "DER", "SubjectPublicKeyInfo", 0);
        if ((uint32_t)sub_14123b0e0(v4, &shadow_0, shadow_2) == 0) {
            v1 = NULL;
        } else {
            v5 = *(uint32_u *)shadow_2;
            shadow_3 = shadow_0;
            v1 = (struct s_1411e65d0_32 *)sub_14121fb80(0, &shadow_3, v5, &g_141f64e78);
        }
        sub_14123a070(v4);
        sub_1411e1720();
    } else {
        v1 = (struct s_1411e65d0_32 *)sub_14121efa0(&g_141f64e78);
        if (v1 == NULL) {
            v2 = 328;
            v3 = 0xc0100;
            goto L_b20;
        }
        v6 = *(uint64_u *)(a2->f0x8_64 + 40);
        if (v6 == 0) {
            v2 = 337;
            v3 = 124;
            goto L_b20;
        }
        v7 = ((fn_t)v6)(v1, a2) /* likely */;
        if ((uint32_t)v7 == 0) {
            v2 = 333;
            v3 = v7 + 126;
            goto L_b20;
        }
    }
    if (v1 == NULL) {
        v2 = 359;
        v3 = 111;
    } else {
        sub_14121f720(*(uint64_u *)a1, &g_141f64e78);
        if ((uint32_t)sub_1411fbb30(a2) != 0) {
            *(ptr_u *)a1 = v1;
            v8 = (struct s_1411e65d0_1 *)v1->f0x10_64;
            if (v8 != NULL) {
                sub_1411fa4c0(v8);
            }
            v1->f0x10_64 = (uint64_t)a2;
            return 1;
        }
        v2 = 365;
        v3 = 0xc0103;
    }
L_b20:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_pubkey.c", v2, "X509_PUBKEY_set");
    sub_1411f1b40(11, v3, 0) /* likely */;
    sub_14121f720(v1, &g_141f64e78);
    return 0;
}
