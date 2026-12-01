/* sm2_to_type_specific_no_pub_pem_encode @ 0x141331430
 * name: sm2_to_type_specific_no_pub_pem_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1335
 * name from strings (likely, unique-among): "sm2_to_type_specific_no_pub_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1335
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 483 bytes, 19 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141331445 __chkstk
 *   0x141331472 sub_1411f1920
 *   0x14133148a sub_1411f1a40
 *   0x14133149a sub_1411f1b40
 *   0x1413314a9 sub_14133bbf0
 *   0x1413314d7 sub_1412667d0
 *   0x141331517 PEM_ASN1_write_bio
 *   0x141331529 sub_1411e2750
 *   0x141331544 sub_1411f1920
 *   0x14133155c sub_1411f1a40
 *   0x14133156c sub_1411f1b40
 *   0x14133157b sub_14133bbf0
 *   0x1413315b8 PEM_ASN1_write_bio
 *   0x1413315c5 sub_1411e2750
 *   0x1413315ce sub_1411f1920
 *   0x1413315e6 sub_1411f1a40
 *   0x1413315f7 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8d90 "SM2 PRIVATE KEY"
 *   0x141ff8da0 "SM2 PARAMETERS"
 *   0x141ff8e70 "sm2_to_type_specific_no_pub_pem_encode"
 * interface:
 *   signature: i32@rax sm2_to_type_specific_no_pub_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141331430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141331430_0) == 24, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141331430 sm2_to_type_specific_no_pub_pem_encode (483 bytes)
// likely: the result (heuristic)
int32_t sm2_to_type_specific_no_pub_pem_encode(struct s_141331430_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5, v8;
    void *v6;
    struct s_141176570_0 *v7;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a4 == 0) {
        if ((v3 & 1) != 0) {
            if (a3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
                sub_1411f1b40((uint32_t)(a3 + 57), 0xc0102, 0) /* likely */;
                return 0;
            }
            v4 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
            if (v4 == NULL) {
                v5 = 0;
                sub_1411e2750(v4);
                return v5;
            }
            v6 = (void *)a1 + 24;
            if (v2 != 0) {
                if ((uint32_t)sub_1412667d0(v6, v2, v1) == 0) {
                    v5 = 0;
                    sub_1411e2750(v4);
                    return v5;
                }
            }
            v5 = (int32_t)PEM_ASN1_write_bio(i2d_ECPrivateKey, "SM2 PRIVATE KEY", v4, a3, a1->f0x10_64, 0, 0, sub_141266770, v6) /* likely */ > 0;
            sub_1411e2750(v4);
            return v5;
        }
        if ((v3 & 0x84) != 0) {
            if (a3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
                sub_1411f1b40(57, 0xc0102, 0) /* likely */;
                return 0;
            }
            v7 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = (int32_t)PEM_ASN1_write_bio(sub_14127c310, "SM2 PARAMETERS", v7, a3, a1->f0x10_64, 0, 0, 0, 0) /* likely */ > 0;
            }
            sub_1411e2750(v7);
            return v8;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1335, "sm2_to_type_specific_no_pub_pem_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
}
