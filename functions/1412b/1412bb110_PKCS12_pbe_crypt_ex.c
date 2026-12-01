/* PKCS12_pbe_crypt_ex @ 0x1412bb110
 * name: PKCS12_pbe_crypt_ex (string, likely)
 * source (likely, from 11 reporter calls): crypto\pkcs12\p12_decr.c:50-97
 * name from strings (likely, unique): "PKCS12_pbe_crypt_ex" in crypto\pkcs12\p12_decr.c:50-97
 * 927 bytes, 28 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bb129 __chkstk
 *   0x1412bb13f sub_1411f53d0
 *   0x1412bb150 sub_1411f1920
 *   0x1412bb166 sub_1411f1a40
 *   0x1412bb176 sub_1411f1b40
 *   0x1412bb1b7 EVP_PBE_CipherInit_ex
 *   0x1412bb1c7 sub_1411f30b0
 *   0x1412bb1d9 sub_1411f30a0
 *   0x1412bb1e1 sub_1403e9b40
 *   0x1412bb1fb EVP_CIPHER_CTX_ctrl
 *   0x1412bb204 sub_1411f1920
 *   0x1412bb21c sub_1411f1a40
 *   0x1412bb22d sub_1411f1b40
 *   0x1412bb23a sub_1403e9b40
 *   0x1412bb257 sub_1411e16d0
 *   0x1412bb268 sub_1411f1920
 *   0x1412bb27e sub_1411f1a40
 *   0x1412bb28e sub_1411f1b40
 *   0x1412bb2a2 sub_1411f1920
 *   0x1412bb2ba sub_1411f1a40
 *   0x1412bb2c9 sub_1411f1b40
 *   0x1412bb2e4 EVP_CIPHER_CTX_ctrl
 *   0x1412bb2f1 sub_1411f1920
 *   0x1412bb309 sub_1411f1a40
 *   0x1412bb31a sub_1411f1b40
 *   0x1412bb336 sub_1411f5a10
 *   0x1412bb34d sub_1411e1720
 *   0x1412bb354 sub_1411f1920
 *   0x1412bb36a sub_1411f1a40
 *   0x1412bb37a sub_1411f1b40
 *   0x1412bb395 sub_1411f59a0
 *   0x1412bb3ac sub_1411e1720
 *   0x1412bb3b3 sub_1411f1920
 *   0x1412bb3c9 sub_1411f1a40
 *   0x1412bb3e9 sub_1411f1b40
 *   0x1412bb3fa sub_1411f30a0
 *   0x1412bb402 sub_1403e9b40
 *   0x1412bb410 sub_1403e9b40
 *   0x1412bb42c EVP_CIPHER_CTX_ctrl
 *   0x1412bb435 sub_1411f1920
 *   0x1412bb44d sub_1411f1a40
 *   0x1412bb45e sub_1411f1b40
 *   0x1412bb48b sub_1411f5350
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91348 "empty password"
 *   0x141f91358 "maybe wrong password"
 *   0x141fc3270 "PKCS12_pbe_crypt_ex"
 *   0x141fc3288 "crypto\\pkcs12\\p12_decr.c"
 * interface:
 *   signature: i64@rax PKCS12_pbe_crypt_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412bb110_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412bb110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb110_0) == 16, "");

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bb110 PKCS12_pbe_crypt_ex (927 bytes)
// likely: the result (heuristic)
uint64_t PKCS12_pbe_crypt_ex(struct s_1412bb110_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1403e9b40_0 *v1;
    void *v2, *v13, *v14;
    uint64_t v3;
    int32_t v4, v6, v7, v8, v10, v11;
    uint32_t v5, v9, v12;
    uint32_t local_28;
    uint32_t local_24;

    __chkstk();
    v1 = (struct s_1403e9b40_0 *)sub_1411f53d0();
    local_28 = 0;
    if (v1 != NULL) {
        if ((uint32_t)EVP_PBE_CipherInit_ex(a1->f0x0_64, a2, a3, a1->f0x8_64, v1, a8, a9, a10) == 0) {
            v2 = NULL;
            sub_1411f5350(v1);
            return (uint64_t)v2;
        }
        v3 = sub_1411f30b0(v1);
        v4 = a5;
        v5 = v3 + (uint32_t)v4;
        if ((sub_1403e9b40(sub_1411f30a0(v1)) >> 25) & 1) {
            if ((int32_t)EVP_CIPHER_CTX_ctrl(v1, 22, 0, &local_28) <= -1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 50, "PKCS12_pbe_crypt_ex");
                sub_1411f1b40(35, 0xc0103, 0) /* likely */;
                v2 = NULL;
                sub_1411f5350(v1);
                return (uint64_t)v2;
            }
            if ((uint32_t)sub_1403e9b40(v1) == 0) {
                v6 = local_28;
                if (v4 < v6) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 58, "PKCS12_pbe_crypt_ex");
                    sub_1411f1b40(35, 119, 0) /* likely */;
                    v2 = NULL;
                    sub_1411f5350(v1);
                    return (uint64_t)v2;
                }
                v7 = v4 - v6;
                if ((int32_t)EVP_CIPHER_CTX_ctrl(v1, 17, (uint32_t)v6, a4 + v7) <= -1) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 64, "PKCS12_pbe_crypt_ex");
                    sub_1411f1b40(35, 0xc0103, 0) /* likely */;
                    v2 = NULL;
                    sub_1411f5350(v1);
                    return (uint64_t)v2;
                }
                v8 = v5;
                v9 = v7;
            } else {
                v8 = v5 + local_28;
                v9 = v4;
            }
        } else {
            v8 = v5;
            v9 = v4;
        }
        v2 = (void *)sub_1411e16d0((int64_t)v8);
        if (v2 != NULL) {
            if ((uint32_t)sub_1411f5a10(v1, v2, &local_24, a4, v9) != 0) {
                v10 = local_24;
                if ((uint32_t)sub_1411f59a0(v1, v2 + v10, &local_24) != 0) {
                    v11 = v10 + local_24;
                    if ((sub_1403e9b40(sub_1411f30a0(v1)) >> 25) & 1) {
                        if ((uint32_t)sub_1403e9b40(v1) == 0) {
                            v12 = v11;
                        } else {
                            if ((int32_t)EVP_CIPHER_CTX_ctrl(v1, 16, local_28, v2 + v11) <= -1) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 97, "PKCS12_pbe_crypt_ex");
                                sub_1411f1b40(35, 0xc0103, 0) /* likely */;
                                sub_1411f5350(v1);
                                return (uint64_t)v2;
                            }
                            v12 = v11 + local_28;
                        }
                    } else {
                        v12 = v11;
                    }
                    v13 = (void *)a7;
                    if (v13 != NULL) {
                        *(uint32_u *)v13 = v12;
                    }
                    v14 = (void *)a6;
                    if (v14 != NULL) {
                        *(ptr_u *)v14 = v2;
                    }
                } else {
                    sub_1411e1720();
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 86, "PKCS12_pbe_crypt_ex");
                    sub_1411f1b40(35, 116, a3 == 0 ? (uint64_t)"empty password" : (uint64_t)"maybe wrong password") /* likely */;
                    v2 = NULL;
                }
            } else {
                sub_1411e1720();
                sub_1411f1920();
                sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 78, "PKCS12_pbe_crypt_ex");
                sub_1411f1b40(35, 0x80006, 0) /* likely */;
                v2 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", (uint32_t)((uint64_t)v2 + 71), "PKCS12_pbe_crypt_ex");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 35), 0xc0100, 0) /* likely */;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 31, "PKCS12_pbe_crypt_ex");
        sub_1411f1b40(35, 0xc0100, 0) /* likely */;
        v2 = NULL;
    }
    sub_1411f5350(v1);
    return (uint64_t)v2;
}
