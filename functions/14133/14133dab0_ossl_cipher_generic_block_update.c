/* ossl_cipher_generic_block_update @ 0x14133dab0
 * name: ossl_cipher_generic_block_update (string, likely)
 * source (likely, from 12 reporter calls): providers\implementations\ciphers\ciphercommon.c:263-368
 * name from strings (likely, unique): "ossl_cipher_generic_block_update" in providers\implementations\ciphers\ciphercommon.c:263-368
 * 1372 bytes, 59 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133dad2 __chkstk
 *   0x14133db4d sub_1411f1920
 *   0x14133db65 sub_1411f1a40
 *   0x14133db75 sub_1411f1b40
 *   0x14133db8a sub_1411f1920
 *   0x14133dba2 sub_1411f1a40
 *   0x14133dbb1 sub_1411f1b40
 *   0x14133dbd9 memset (import)
 *   0x14133dc2b sub_1411f1920
 *   0x14133dc43 sub_1411f1a40
 *   0x14133dc52 sub_1411f1b40
 *   0x14133dc6b (indirect)
 *   0x14133dc72 sub_1411f1920
 *   0x14133dc8a sub_1411f1a40
 *   0x14133dc99 sub_1411f1b40
 *   0x14133dcc2 sub_1411e1720
 *   0x14133dd13 sub_14133fb60
 *   0x14133dd1c sub_1411f1920
 *   0x14133dd34 sub_1411f1a40
 *   0x14133dd43 sub_1411f1b40
 *   0x14133dd59 sub_1411f1920
 *   0x14133dd71 sub_1411f1a40
 *   0x14133dd80 sub_1411f1b40
 *   0x14133ddb8 sub_14133faa0
 *   0x14133de0c sub_1411f1920
 *   0x14133de24 sub_1411f1a40
 *   0x14133de33 sub_1411f1b40
 *   0x14133de52 (indirect)
 *   0x14133de59 sub_1411f1920
 *   0x14133de71 sub_1411f1a40
 *   0x14133de80 sub_1411f1b40
 *   0x14133debc sub_1411f1920
 *   0x14133ded4 sub_1411f1a40
 *   0x14133dee3 sub_1411f1b40
 *   0x14133defa sub_1411f1920
 *   0x14133df12 sub_1411f1a40
 *   0x14133df21 sub_1411f1b40
 *   0x14133df4a (indirect)
 *   0x14133df51 sub_1411f1920
 *   0x14133df69 sub_1411f1a40
 *   0x14133df78 sub_1411f1b40
 *   0x14133dfc4 sub_14133fc50
 * structure: 29 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffcfb8 "ossl_cipher_generic_block_update"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_block_update(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133dab0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[72];
            uint64_t f0xa8_64; /* pointer */
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133dab0_0) == 192, "");

// 0x14133dab0 ossl_cipher_generic_block_update (1372 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_block_update(struct s_14133dab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v10, v11, v12, v14, v15, v16, v17;
    void *v3, *v18, *v19;
    uint8_t v8, v9, v13;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    v1 = a1->f0x40_32;
    v2 = a1->f0x28_64;
    if (v1 == 0) {
        v3 = (void *)a1 + 132;
        if (a1->f0x30_64 == 0) {
            v4 = a6;
            v5 = 0;
            v6 = -v2 & v4;
        } else {
            v6 = sub_14133faa0(v3, (void *)a1 + 48, v2, &a5, &a6);
            v5 = a1->f0x30_64;
            v4 = a6;
        }
        if (v5 != v2) {
            v7 = 0;
        } else {
            v8 = a1->f0x3c_32;
            if ((v8 & 2) != 0 || v4 != 0 || (v8 & 1) == 0) {
                if (a4 < v2) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 341, "ossl_cipher_generic_block_update");
                    sub_1411f1b40(57, 106, 0) /* likely */;
                    return 0;
                }
                if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v3, v2) /* likely */ == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 345, "ossl_cipher_generic_block_update");
                    sub_1411f1b40(57, 102, 0) /* likely */;
                    return 0;
                }
                v4 = a6;
                a1->f0x30_64 = 0;
                v7 = v2;
                a2 = a2 + v2;
            } else {
                v7 = 0;
            }
        }
        if (v6 != 0) {
            v9 = a1->f0x3c_32;
            if ((v9 & 2) == 0 && (v9 & 1) != 0 && v6 == v4) {
                if (v4 < v2) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 355, "ossl_cipher_generic_block_update");
                    sub_1411f1b40(57, 106, 0) /* likely */;
                    return 0;
                }
                v6 = v6 - v2;
            }
            v7 = v7 + v6;
            if (a4 < v7) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 362, "ossl_cipher_generic_block_update");
                sub_1411f1b40(57, 106, 0) /* likely */;
                return 0;
            }
            if (v6 != 0) {
                if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, a5, v6) /* likely */ == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 368, "ossl_cipher_generic_block_update");
                    sub_1411f1b40(57, 102, 0) /* likely */;
                    return 0;
                }
                v10 = a6;
                a5 = a5 + v6;
                v4 = v10 - v6;
                a6 = v4;
            }
        }
        if (v4 != 0) {
            if ((uint32_t)sub_14133fc50(v3, (void *)a1 + 48, v2, &a5, &a6) == 0) {
                return 0;
            }
            v4 = a6;
        }
        *(uint64_u *)shadow_2 = v7;
        return (uint32_t)(v4 == 0);
    }
    v11 = a5;
    if (v11 != 0 && v11 == a2) {
        v12 = a6;
        if (a4 >= v12) {
            v13 = a1->f0x3c_32;
            if ((v13 & 1) != 0) {
                if ((v13 & 2) != 0) {
                    v14 = v2 - v12 % v2;
                    v15 = v14 + v12;
                    if (a4 < v15) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 276, "ossl_cipher_generic_block_update");
                        sub_1411f1b40(57, 102, 0) /* likely */;
                        return 0;
                    }
                    if (v14 >= 257) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 281, "ossl_cipher_generic_block_update");
                        sub_1411f1b40(57, 102, 0) /* likely */;
                        return 0;
                    }
                    v16 = v14 - 1;
                    if (v1 != 768) {
                        if (v12 < v15) {
                            v17 = v14;
                            v18 = (void *)(a2 + v12);
                            while (v17 != 0) {
                                *(uint8_t *)v18 = v16;
                                v17 = v17 - 1;
                                v18 = v18 + 1;
                            }
                        }
                    } else {
                        if (v14 >= 2) {
                            memset(a2 + v12, 0, v16, v12) /* likely */;
                            v12 = a6;
                        }
                        *(uint8_t *)(v14 + a2 + v12 - 1) = v16;
                        v12 = a6;
                        v11 = a5;
                    }
                    v12 = v12 + v14;
                    a6 = v12;
                }
                if (v12 % v2 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 298, "ossl_cipher_generic_block_update");
                    sub_1411f1b40(57, 102, 0) /* likely */;
                    return 0;
                }
                if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v11, v12) /* likely */ == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 305, "ossl_cipher_generic_block_update");
                    sub_1411f1b40(57, 102, 0) /* likely */;
                    return 0;
                }
                if (a1->f0x50_32 != 0) {
                    sub_1411e1720();
                    a1->f0x50_32 = 0;
                    a1->f0x48_64 = 0;
                }
                v19 = (void *)shadow_2;
                *(uint64_u *)v19 = a6;
                if ((a1->f0x3c_8 & 2) == 0) {
                    if ((uint32_t)sub_14133fb60(a1->f0xb8_64, a1->f0x40_32, a2, v19, v2, (void *)a1 + 72, (void *)a1 + 80, a1->f0x58_64, 0) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 322, "ossl_cipher_generic_block_update");
                        sub_1411f1b40(57, 102, 0) /* likely */;
                        return 0;
                    }
                }
                return 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 263, "ossl_cipher_generic_block_update");
    sub_1411f1b40(57, 102, 0) /* likely */;
    return 0;
}
