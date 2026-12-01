/* rsa_to_type_specific_keypair_pem_encode @ 0x141330a50
 * name: rsa_to_type_specific_keypair_pem_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1324
 * name from strings (likely, unique-among): "rsa_to_type_specific_keypair_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1324
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 570 bytes, 23 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141330a65 __chkstk
 *   0x141330a95 sub_1411f1920
 *   0x141330aad sub_1411f1a40
 *   0x141330abe sub_1411f1b40
 *   0x141330ad2 sub_14121dc20
 *   0x141330ae5 sub_14133bbf0
 *   0x141330b13 sub_1412667d0
 *   0x141330b53 PEM_ASN1_write_bio
 *   0x141330b65 sub_1411e2750
 *   0x141330b71 sub_1411f1920
 *   0x141330b89 sub_1411f1a40
 *   0x141330b9a sub_1411f1b40
 *   0x141330bc1 sub_14121dc20
 *   0x141330bd0 sub_14133bbf0
 *   0x141330bf6 sub_1412667d0
 *   0x141330c2f PEM_ASN1_write_bio
 *   0x141330c3c sub_1411e2750
 *   0x141330c45 sub_1411f1920
 *   0x141330c5d sub_1411f1a40
 *   0x141330c6e sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d6a0 "RSA PRIVATE KEY"
 *   0x141f8d6b0 "RSA PUBLIC KEY"
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8db0 "rsa_to_type_specific_keypair_pem_encode"
 * interface:
 *   signature: i32@rax rsa_to_type_specific_keypair_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_141330a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141330a50_0) == 24, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141330a50 rsa_to_type_specific_keypair_pem_encode (570 bytes)
// likely: the result (heuristic)
int32_t rsa_to_type_specific_keypair_pem_encode(struct s_141330a50_0 *a1, uint64_t a2, struct s_14121dc20_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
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
            if ((v3 & 2) == 0) goto L_141330c45;
            if (a3 == NULL) goto L_141330a95;
            if ((uint32_t)sub_14121dc20(a3, 0xf000) == 0) {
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
                    v5 = (int32_t)PEM_ASN1_write_bio(sub_14126e750, "RSA PUBLIC KEY", v4, a3, a1->f0x10_64, 0, 0, 0, 0) /* likely */ > 0;
                }
                sub_1411e2750(v4);
                return v5;
            }
        } else {
            if (a3 == NULL) goto L_141330a95;
            if ((uint32_t)sub_14121dc20(a3, 0xf000) == 0) {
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
                v7 = (int32_t)PEM_ASN1_write_bio(sub_14126e730, "RSA PRIVATE KEY", v6, a3, a1->f0x10_64, 0, 0, sub_141266770, v8) /* likely */ > 0;
                sub_1411e2750(v6);
                return v7;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
L_141330c45:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1324, "rsa_to_type_specific_keypair_pem_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
L_141330a95:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
    sub_1411f1b40(57, 0xc0102, 0) /* likely */;
    return 0;
}
