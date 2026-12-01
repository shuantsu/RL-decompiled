/* rsapss_to_PKCS1_pem_encode @ 0x14132f090
 * name: rsapss_to_PKCS1_pem_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1455
 * name from strings (likely, unique-among): "rsapss_to_PKCS1_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1455
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 576 bytes, 23 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132f0a5 __chkstk
 *   0x14132f0d5 sub_1411f1920
 *   0x14132f0ed sub_1411f1a40
 *   0x14132f0fe sub_1411f1b40
 *   0x14132f112 sub_14121dc20
 *   0x14132f128 sub_14133bbf0
 *   0x14132f156 sub_1412667d0
 *   0x14132f196 PEM_ASN1_write_bio
 *   0x14132f1a8 sub_1411e2750
 *   0x14132f1b4 sub_1411f1920
 *   0x14132f1cc sub_1411f1a40
 *   0x14132f1dd sub_1411f1b40
 *   0x14132f204 sub_14121dc20
 *   0x14132f216 sub_14133bbf0
 *   0x14132f23c sub_1412667d0
 *   0x14132f275 PEM_ASN1_write_bio
 *   0x14132f282 sub_1411e2750
 *   0x14132f28b sub_1411f1920
 *   0x14132f2a3 sub_1411f1a40
 *   0x14132f2b4 sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8fc8 "RSA-PSS PRIVATE KEY"
 *   0x141ff9090 "RSA-PSS PUBLIC KEY"
 *   0x141ff9be0 "rsapss_to_PKCS1_pem_encode"
 * interface:
 *   signature: i32@rax rsapss_to_PKCS1_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_14132f090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132f090_0) == 24, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x14132f090 rsapss_to_PKCS1_pem_encode (576 bytes)
// likely: the result (heuristic)
int32_t rsapss_to_PKCS1_pem_encode(struct s_14132f090_0 *a1, uint64_t a2, struct s_14121dc20_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5, v7;
    struct s_141176570_0 *v6;
    void *v8;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a4 == 0) {
        if ((v3 & 1) == 0) {
            if ((v3 & 2) == 0) goto L_14132f28b;
            if (a3 == NULL) goto L_14132f0d5;
            if ((uint32_t)sub_14121dc20(a3, 0xf000) == 4096) {
                v4 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    if (v2 != 0) {
                        if ((uint32_t)sub_1412667d0((void *)a1 + 24, v2, v1) == 0) {
                            v5 = 0;
                            sub_1411e2750(v4);
                            return v5;
                        }
                    }
                    v5 = (int32_t)PEM_ASN1_write_bio(sub_14126e750, "RSA-PSS PUBLIC KEY", v4, a3, a1->f0x10_64, 0, 0, 0, 0) /* likely */ > 0;
                }
                sub_1411e2750(v4);
                return v5;
            }
        } else {
            if (a3 == NULL) goto L_14132f0d5;
            if ((uint32_t)sub_14121dc20(a3, 0xf000) == 4096) {
                v6 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
                if (v6 == NULL) {
                    v7 = 0;
                    sub_1411e2750(v6);
                    return v7;
                }
                v8 = (void *)a1 + 24;
                if (v2 != 0) {
                    if ((uint32_t)sub_1412667d0(v8, v2, v1) == 0) {
                        v7 = 0;
                        sub_1411e2750(v6);
                        return v7;
                    }
                }
                v7 = (int32_t)PEM_ASN1_write_bio(sub_14126e730, "RSA-PSS PRIVATE KEY", v6, a3, a1->f0x10_64, 0, 0, sub_141266770, v8) /* likely */ > 0;
                sub_1411e2750(v6);
                return v7;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
L_14132f28b:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1455, "rsapss_to_PKCS1_pem_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
L_14132f0d5:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
    sub_1411f1b40(57, 0xc0102, 0) /* likely */;
    return 0;
}
