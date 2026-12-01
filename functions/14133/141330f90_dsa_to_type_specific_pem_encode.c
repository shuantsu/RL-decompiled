/* dsa_to_type_specific_pem_encode @ 0x141330f90
 * name: dsa_to_type_specific_pem_encode (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1330
 * name from strings (likely, unique-among): "dsa_to_type_specific_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1330
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 673 bytes, 27 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141330fa5 __chkstk
 *   0x141330fd2 sub_1411f1920
 *   0x141330fea sub_1411f1a40
 *   0x141330ffa sub_1411f1b40
 *   0x141331009 sub_14133bbf0
 *   0x141331037 sub_1412667d0
 *   0x141331077 PEM_ASN1_write_bio
 *   0x141331089 sub_1411e2750
 *   0x1413310a4 sub_1411f1920
 *   0x1413310bc sub_1411f1a40
 *   0x1413310cc sub_1411f1b40
 *   0x1413310db sub_14133bbf0
 *   0x141331101 sub_1412667d0
 *   0x14133113a PEM_ASN1_write_bio
 *   0x141331147 sub_1411e2750
 *   0x141331162 sub_1411f1920
 *   0x14133117a sub_1411f1a40
 *   0x14133118a sub_1411f1b40
 *   0x141331199 sub_14133bbf0
 *   0x1413311d6 PEM_ASN1_write_bio
 *   0x1413311e3 sub_1411e2750
 *   0x1413311ec sub_1411f1920
 *   0x141331204 sub_1411f1a40
 *   0x141331215 sub_1411f1b40
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d6c0 "DSA PRIVATE KEY"
 *   0x141f8d6d0 "DSA PARAMETERS"
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8d30 "DSA PUBLIC KEY"
 *   0x141ff8e28 "dsa_to_type_specific_pem_encode"
 * interface:
 *   signature: i32@rax dsa_to_type_specific_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141330f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141330f90_0) == 24, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141330f90 dsa_to_type_specific_pem_encode (673 bytes)
// likely: the result (heuristic)
int32_t dsa_to_type_specific_pem_encode(struct s_141330f90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5, v8, v10;
    void *v6;
    struct s_141176570_0 *v7;
    struct s_141176570_0 *v9;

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
            v5 = (int32_t)PEM_ASN1_write_bio(sub_141284260, "DSA PRIVATE KEY", v4, a3, a1->f0x10_64, 0, 0, sub_141266770, v6) /* likely */ > 0;
            sub_1411e2750(v4);
            return v5;
        }
        if ((v3 & 2) != 0) {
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
                if (v2 != 0) {
                    if ((uint32_t)sub_1412667d0((void *)a1 + 24, v2, v1) == 0) {
                        v8 = 0;
                        sub_1411e2750(v7);
                        return v8;
                    }
                }
                v8 = (int32_t)PEM_ASN1_write_bio(sub_141284280, "DSA PUBLIC KEY", v7, a3, a1->f0x10_64, 0, 0, 0, 0) /* likely */ > 0;
            }
            sub_1411e2750(v7);
            return v8;
        }
        if ((v3 & 0x84) != 0) {
            if (a3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
                sub_1411f1b40(57, 0xc0102, 0) /* likely */;
                return 0;
            }
            v9 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = (int32_t)PEM_ASN1_write_bio(sub_1412842a0, "DSA PARAMETERS", v9, a3, a1->f0x10_64, 0, 0, 0, 0) /* likely */ > 0;
            }
            sub_1411e2750(v9);
            return v10;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1330, "dsa_to_type_specific_pem_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
}
