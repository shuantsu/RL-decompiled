/* ossl_c2i_ASN1_OBJECT @ 0x1412373e0
 * name: ossl_c2i_ASN1_OBJECT (string, likely)
 * source (likely, from 9 reporter calls): crypto\asn1\a_object.c:259-349
 * name from strings (likely, unique-among): "ossl_c2i_ASN1_OBJECT" in crypto\asn1\a_object.c:259-337
 * also contains code of (likely, inlined): ASN1_OBJECT_new (crypto\asn1\a_object.c:349, in 2 functions)
 * 717 bytes, 37 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412373ed __chkstk
 *   0x14123744a sub_1411f2410
 *   0x141237455 sub_1411f2270
 *   0x141237465 sub_141236b60
 *   0x1412374c1 sub_1411e1a00
 *   0x1412374ce sub_1411f1920
 *   0x1412374e6 sub_1411f1a40
 *   0x1412374f6 sub_1411f1b40
 *   0x141237502 sub_1411f1920
 *   0x14123751a sub_1411f1a40
 *   0x14123752b sub_1411f1b40
 *   0x14123757b sub_1411e1720
 *   0x141237590 sub_1411e16d0
 *   0x14123759d sub_1411f1920
 *   0x1412375b5 sub_1411f1a40
 *   0x1412375c7 sub_1411f1b40
 *   0x1412375d9 sub_141236b60
 *   0x141237611 memcpy (import)
 *   0x14123762c sub_1411e1720
 *   0x141237642 sub_1411e1720
 *   0x141237671 sub_1411f1920
 *   0x141237689 sub_1411f1a40
 *   0x14123769a sub_1411f1b40
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87058 "crypto\\asn1\\a_object.c"
 *   0x141f870b0 "ossl_c2i_ASN1_OBJECT"
 *   0x141f870c8 "ASN1_OBJECT_new"
 * interface:
 *   signature: i64@rax ossl_c2i_ASN1_OBJECT(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412373e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412373e0_32) == 36, "");

// 0x1412373e0 ossl_c2i_ASN1_OBJECT (717 bytes)
// likely: the result (heuristic)
uint64_t ossl_c2i_ASN1_OBJECT(void *a1, void *a2, int32_t a3)
{
    uint64_t v1, v4, v9, v10;
    bool v2, v7;
    void *v3;
    int32_t v5, v6;
    struct s_1412373e0_32 *v8;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;

    __chkstk();
    v1 = a3;
    v2 = a3 < 1;
    if (!v2) {
        if (a2 != NULL) {
            v3 = *(ptr_u *)a2;
            if (v3 != NULL) {
                if (*(int8_t *)(v3 + v1 - 1) >= 0) {
                    local_40 = (uint64_t)v3;
                    local_48 = 0;
                    local_38 = 0;
                    local_44 = a3;
                    v4 = sub_1411f2410(local_58);
                    if ((uint32_t)v4 == 0) {
                        if (!v2) {
                            v5 = 0;
                            do {
                                if (*(uint8_t *)v3 == 128 && (v5 == 0 || *(int8_t *)(v3 - 1) > -1)) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\asn1\\a_object.c", 289, "ossl_c2i_ASN1_OBJECT");
                                    sub_1411f1b40(13, 216, 0) /* likely */;
                                    return 0;
                                }
                                v6 = v5 + 1;
                                v3 = v3 + 1;
                                v5 = v6;
                            } while (v5 < a3);
                        }
                        v7 = a1 == NULL;
                        if (!v7) {
                            v8 = *(ptr_u *)a1;
                            if (v8 != NULL && (v8->f0x20_8 & 1) != 0) goto L_b21;
                        }
                        v8 = (struct s_1412373e0_32 *)sub_1411e1a00(40);
                        if (v8 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\a_object.c", 349, "ASN1_OBJECT_new");
                            sub_1411f1b40((uint32_t)((uint64_t)v8 + 13), 0xc0100, 0) /* likely */;
                            return 0;
                        }
                        v8->f0x20_32 = 1;
                    L_b21:
                        v9 = *(uint64_u *)a2;
                        v10 = v8->f0x18_64;
                        v8->f0x18_64 = 0;
                        if (v10 == 0 || (int32_t)v8->f0x14_32 < a3) {
                            v8->f0x14_32 = 0;
                            sub_1411e1720();
                            v10 = sub_1411e16d0(v1);
                            if (v10 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\asn1\\a_object.c", 337, "ossl_c2i_ASN1_OBJECT");
                                sub_1411f1b40((uint32_t)(v10 + 13), 0xc0100, 0) /* likely */;
                                if (v7 || *(uint64_u *)a1 != (uint64_t)v8) {
                                    sub_141236b60(v8);
                                }
                                return 0;
                            }
                            v8->f0x20_32 = v8->f0x20_32 | 8;
                        }
                        memcpy(v10, v9, v1) /* likely */;
                        if ((v8->f0x20_8 & 4) != 0) {
                            sub_1411e1720();
                            sub_1411e1720();
                            v8->f0x20_32 = v8->f0x20_32 & 0xfffffffb;
                        }
                        v8->f0x18_64 = v10;
                        v8->f0x14_32 = a3;
                        v8->f0x0_64 = 0;
                        v8->f0x8_64 = 0;
                        if (!v7) {
                            *(ptr_u *)a1 = v8;
                        }
                        *(uint64_u *)a2 = v9 + v1;
                        return (uint64_t)v8;
                    }
                    v8 = (struct s_1412373e0_32 *)sub_1411f2270((uint32_t)v4);
                    if (a1 != NULL) {
                        sub_141236b60(*(uint64_u *)a1);
                        *(ptr_u *)a1 = v8;
                    }
                    *(uint64_u *)a2 = *(uint64_u *)a2 + v1;
                    return (uint64_t)v8;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_object.c", 259, "ossl_c2i_ASN1_OBJECT");
    sub_1411f1b40(13, 216, 0) /* likely */;
    return 0;
}
