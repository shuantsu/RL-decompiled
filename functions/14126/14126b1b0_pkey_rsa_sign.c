/* pkey_rsa_sign @ 0x14126b1b0
 * name: pkey_rsa_sign (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_pmeth.c:148-167
 * name from strings (likely, unique): "pkey_rsa_sign" in crypto\rsa\rsa_pmeth.c:148-167
 * 657 bytes, 26 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b1c7 __chkstk
 *   0x14126b1e9 sub_141238f70
 *   0x14126b1fe sub_1411f3b90
 *   0x14126b213 sub_1411f1920
 *   0x14126b22b sub_1411f1a40
 *   0x14126b23c sub_1411f1b40
 *   0x14126b24f sub_14119d490
 *   0x14126b27b RSA_sign_ASN1_OCTET_STRING
 *   0x14126b29d sub_1412b6d90
 *   0x14126b2ae sub_1411f1920
 *   0x14126b2c6 sub_1411f1a40
 *   0x14126b2d5 sub_1411f1b40
 *   0x14126b2ea sub_14126c120
 *   0x14126b2f3 sub_1411f1920
 *   0x14126b30b sub_1411f1a40
 *   0x14126b31c sub_1411f1b40
 *   0x14126b335 memcpy (import)
 *   0x14126b33e sub_14119d490
 *   0x14126b345 sub_1412c2720
 *   0x14126b36e sub_14119d490
 *   0x14126b38d RSA_sign
 *   0x14126b3af sub_14126c120
 *   0x14126b3da RSA_padding_add_PKCS1_PSS_mgf1
 *   0x14126b3ea sub_1412b6d90
 *   0x14126b416 sub_1412b6a70
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f95308 "pkey_rsa_sign"
 * interface:
 *   signature: i64@rax pkey_rsa_sign(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126b1b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126b1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14126b1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b1b0_0) == 160, "");

struct s_14126b1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b1b0_32) == 64, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a24a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14126b1b0 pkey_rsa_sign (657 bytes)
// likely: the result (heuristic)
uint64_t pkey_rsa_sign(struct s_14126b1b0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14126b1b0_32 *v1;
    struct s_1412a24a0_0 *v2;
    struct s_1411f3b90_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v12, v14, v15, v16, v17, v18;
    uint32_t v9;
    int64_t v10, v13;
    void *v11, *v19;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_14126b1b0_32 *)a1->f0x98_64;
    v2 = (struct s_1412a24a0_0 *)sub_141238f70(a1->f0x88_64);
    v3 = (struct s_1411f3b90_0 *)v1->f0x20_64;
    if (v3 == NULL) {
        v4 = (uint32_t)a5;
        local_38 = v1->f0x1c_32;
        v5 = sub_1412b6a70(v4, a4, a2, v2);
    } else {
        v6 = sub_1411f3b90(v3);
        v7 = a5;
        if (v7 != (uint64_t)(int32_t)v6) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 148, "pkey_rsa_sign");
            sub_1411f1b40(4, 143, 0) /* likely */;
            return 0xffffffff;
        }
        v8 = sub_14119d490(v1->f0x20_64);
        v9 = v1->f0x1c_32;
        if ((uint32_t)v8 != 95) {
            if (v9 != 5) {
                if (v9 != 1) {
                    if (v9 != 6) {
                        return 0xffffffff;
                    }
                    if ((uint32_t)sub_14126c120(v1, a1) == 0) {
                        return 0xffffffff;
                    }
                    if ((uint32_t)RSA_padding_add_PKCS1_PSS_mgf1(v2, v1->f0x38_64, a4, v1->f0x20_64, v1->f0x28_64, v1->f0x30_32) == 0) {
                        return 0xffffffff;
                    }
                    v10 = sub_1412b6d90(v2);
                    v11 = (void *)v1->f0x38_64;
                    local_38 = 3;
                    v12 = (uint32_t)v10;
                    v5 = sub_1412b6a70(v12, v11, a2, v2);
                } else {
                    v5 = RSA_sign((uint32_t)sub_14119d490(v1->f0x20_64), a4, (uint32_t)v7, (uint8_t)a2, &shadow_0, v2);
                    if ((int32_t)v5 < 1) {
                        return v5;
                    }
                    v5 = shadow_0;
                }
            } else {
                v13 = sub_1412b6d90(v2);
                v14 = v7 + 1;
                if ((uint64_t)(int32_t)v13 < v14) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 163, "pkey_rsa_sign");
                    sub_1411f1b40(4, 120, 0) /* likely */;
                    return 0xffffffff;
                }
                if ((uint32_t)sub_14126c120(v1, a1) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 167, "pkey_rsa_sign");
                    sub_1411f1b40(4, 0xc0100, 0) /* likely */;
                    return 0xffffffff;
                }
                memcpy(v1->f0x38_64, a4, v7) /* likely */;
                v15 = sub_14119d490(v1->f0x20_64);
                v16 = sub_1412c2720((uint32_t)v15);
                v17 = v1->f0x38_64;
                local_38 = 5;
                *(uint8_t *)(v7 + v17) = v16;
                v18 = (uint32_t)v14;
                v19 = (void *)v1->f0x38_64;
                v5 = sub_1412b6a70(v18, v19, a2, v2);
            }
        } else {
            if (v9 != 1) {
                return 0xffffffff;
            }
            v5 = RSA_sign_ASN1_OCTET_STRING(0, a4, (uint32_t)v7, (uint8_t)a2, &shadow_0, v2);
            if ((int32_t)v5 < 1) {
                return v5;
            }
            v5 = shadow_0;
        }
    }
    if ((int32_t)v5 < 0) {
        return v5;
    }
    *(uint64_u *)a3 = (int32_t)v5;
    return 1;
}
