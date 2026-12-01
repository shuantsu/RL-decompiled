/* ossl_cipher_generic_block_final @ 0x14133d870
 * name: ossl_cipher_generic_block_final (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\ciphercommon.c
 * name from strings (likely, unique): "ossl_cipher_generic_block_final" in providers\implementations\ciphers\ciphercommon.c
 * 568 bytes, 33 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133d88f __chkstk
 *   0x14133d8a7 sub_14028edf0
 *   0x14133d8b6 sub_1411f1920
 *   0x14133d8ce sub_1411f1a40
 *   0x14133d8df sub_1411f1b40
 *   0x14133d925 sub_14133fb20
 *   0x14133d93e sub_1411f1920
 *   0x14133d956 sub_1411f1a40
 *   0x14133d971 sub_1411f1920
 *   0x14133d989 sub_1411f1a40
 *   0x14133d9ab (indirect)
 *   0x14133d9b2 sub_1411f1920
 *   0x14133da00 sub_1411f1920
 *   0x14133da2a (indirect)
 *   0x14133da31 sub_1411f1920
 *   0x14133da5b ossl_cipher_unpadblock
 *   0x14133da71 sub_1411f1920
 *   0x14133da8a memcpy (import)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffcfe0 "ossl_cipher_generic_block_final"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_block_final(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133d870_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[100];
            uint64_t f0xa8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133d870_0) == 176, "");

// 0x14133d870 ossl_cipher_generic_block_final (568 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_block_final(struct s_14133d870_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17;
    uint8_t v2;
    void *v4, *v9, *v13, *v15, *v18;

    __chkstk();
    v1 = a1->f0x28_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1->f0x40_32 == 0) {
        v2 = a1->f0x3c_32;
        if ((v2 & 2) == 0) {
            v3 = a1->f0x30_64;
            if (v3 == v1) {
                v4 = (void *)a1 + 132;
                if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, v4, v4, v1) /* likely */ != 0) {
                    if ((a1->f0x3c_8 & 1) != 0) {
                        if ((uint32_t)ossl_cipher_unpadblock(v4, (void *)a1 + 48, v1) == 0) {
                            return 0;
                        }
                    }
                    v5 = a1->f0x30_64;
                    if (a4 >= v5) {
                        memcpy(a2, v4, v5) /* likely */;
                        *(uint64_u *)a3 = a1->f0x30_64;
                        a1->f0x30_64 = 0;
                        return 1;
                    }
                    sub_1411f1920();
                    v6 = 444;
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v6, "ossl_cipher_generic_block_final");
                    v7 = 106;
                } else {
                    sub_1411f1920();
                    v8 = 434;
                    v9 = (void *)"ossl_cipher_generic_block_final";
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v8, v9);
                    v7 = 102;
                }
            } else {
                if (v3 != 0) {
                    sub_1411f1920();
                    v10 = 429;
                } else {
                    if ((v2 & 1) == 0) {
                        *(uint64_u *)a3 = 0;
                        return 1;
                    }
                    sub_1411f1920();
                    v10 = 429;
                }
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v10, "ossl_cipher_generic_block_final");
                v7 = 107;
            }
        } else {
            if ((v2 & 1) == 0) {
                v11 = a1->f0x30_64;
                if (v11 == 0) {
                    *(uint64_u *)a3 = 0;
                    return 1;
                }
                if (v11 != v1) {
                    sub_1411f1920();
                    v12 = 406;
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v12, "ossl_cipher_generic_block_final");
                    v7 = 107;
                    sub_1411f1b40(57, v7, 0) /* likely */;
                    return 0;
                }
                v13 = (void *)a1 + 132;
            } else {
                v13 = (void *)a1 + 132;
                sub_14133fb20(v13, (void *)a1 + 48, v1);
            }
            if (a4 >= v1) {
                if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v13, v1) /* likely */ != 0) {
                    a1->f0x30_64 = 0;
                    *(uint64_u *)a3 = v1;
                    return 1;
                }
                sub_1411f1920();
                v14 = 415;
                v15 = (void *)"ossl_cipher_generic_block_final";
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v14, v15);
                v7 = 102;
            } else {
                sub_1411f1920();
                v16 = 411;
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v16, "ossl_cipher_generic_block_final");
                v7 = 106;
            }
        }
    } else {
        sub_1411f1920();
        v17 = 395;
        v18 = (void *)"ossl_cipher_generic_block_final";
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", v17, v18);
        v7 = 102;
    }
    sub_1411f1b40(57, v7, 0) /* likely */;
    return 0;
}
