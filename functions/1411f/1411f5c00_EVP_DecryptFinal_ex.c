/* EVP_DecryptFinal_ex @ 0x1411f5c00
 * name: EVP_DecryptFinal_ex (string, likely)
 * source (likely, from 9 reporter calls): crypto\evp\evp_enc.c:892-957
 * name from strings (likely, unique): "EVP_DecryptFinal_ex" in crypto\evp\evp_enc.c:892-954
 * 880 bytes, 45 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f5c0a __chkstk
 *   0x1411f5c33 sub_1411f1920
 *   0x1411f5c4b sub_1411f1a40
 *   0x1411f5c5b sub_1411f1b40
 *   0x1411f5c78 sub_1411f1920
 *   0x1411f5c90 sub_1411f1a40
 *   0x1411f5ca0 sub_1411f1b40
 *   0x1411f5cce (indirect)
 *   0x1411f5d09 sub_1411f1920
 *   0x1411f5d21 sub_1411f1a40
 *   0x1411f5d64 sub_141246bc0
 *   0x1411f5dde sub_1411f1920
 *   0x1411f5df6 sub_1411f1a40
 *   0x1411f5e07 sub_1411f1b40
 *   0x1411f5e21 sub_1411f1920
 *   0x1411f5e34 sub_1411f1920
 *   0x1411f5e4c sub_1411f1a40
 *   0x1411f5e58 sub_1411f30b0
 *   0x1411f5e91 (indirect)
 *   0x1411f5eaa sub_1411f1920
 *   0x1411f5ec2 sub_1411f1a40
 *   0x1411f5ed3 sub_1411f1b40
 *   0x1411f5ef9 sub_1411f1920
 *   0x1411f5f11 sub_1411f1a40
 *   0x1411f5f22 sub_1411f1b40
 *   0x1411f5f37 sub_1411f1920
 *   0x1411f5f4f sub_1411f1a40
 *   0x1411f5f60 sub_1411f1b40
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f81000 "assertion failed: b <= sizeof(ctx->final)"
 *   0x141f81030 "EVP_DecryptFinal_ex"
 * interface:
 *   signature: i64@rax EVP_DecryptFinal_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5c00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5c00_0) == 168, "");

// 0x1411f5c00 EVP_DecryptFinal_ex (880 bytes)
// likely: the result (heuristic)
uint64_t EVP_DecryptFinal_ex(struct s_1411f5c00_0 *a1, void *a2, void *a3)
{
    void *v1, *v12, *v16, *v19;
    int32_t v2, v14, v17, v18, v21;
    uint64_t v3, v4, v5, v8, v11, v13, v15, v20;
    uint32_t v6, v7;
    uint8_t v9;
    bool v10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 892, "EVP_DecryptFinal_ex");
        sub_1411f1b40(6, 0xc0102, 0) /* likely */;
        return 0;
    }
    *(uint32_u *)a3 = 0;
    if (a1->f0x10_32 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 898, "EVP_DecryptFinal_ex");
        sub_1411f1b40(6, 148, 0) /* likely */;
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 903, "EVP_DecryptFinal_ex");
        sub_1411f1b40(6, 131, 0) /* likely */;
        return 0;
    }
    if (*(uint64_u *)(v1 + 112) != 0) {
        v2 = (uint32_t)sub_1411f30b0(a1);
        if (v2 >= 1) {
            v3 = *(uint64_u *)(a1->f0x0_64 + 168);
            if (v3 != 0) {
                v4 = ((fn_t)v3)(a1->f0xa0_64, a2, &shadow_2, (int64_t)(v2 == 1 ? 0 : v2)) /* likely */;
                if ((uint32_t)v4 == 0) {
                    return v4;
                }
                v5 = shadow_2;
                if (v5 < 0x80000000) {
                    *(uint32_u *)a3 = v5;
                    return v4;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 922, "EVP_DecryptFinal_ex");
                sub_1411f1b40(6, 188, 0) /* likely */;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 913, "EVP_DecryptFinal_ex");
        sub_1411f1b40(6, 188, 0) /* likely */;
    } else {
        if ((*(uint32_u *)(v1 + 16) & 0x100000) == 0) {
            v6 = *(uint32_u *)(v1 + 4);
            if ((a1->f0x6c_32 & 0x100) == 0) {
                if (v6 < 2) {
                    v7 = 0;
                    *(uint32_u *)a3 = v7;
                    return 1;
                }
                if (a1->f0x14_32 != 0 || a1->f0x78_32 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 954, "EVP_DecryptFinal_ex");
                    v8 = 109;
                    sub_1411f1b40(6, v8, 0) /* likely */;
                    return 0;
                }
                if (v6 >= 33) {
                    sub_141246bc0("assertion failed: b <= sizeof(ctx->final)") /* likely */;
                }
                v9 = *(uint8_t *)((void *)a1 + (v6 - 1) + 128);
                v10 = v9 == 0;
                if (v10) {
                    sub_1411f1920();
                    v11 = 965;
                    v12 = (void *)"EVP_DecryptFinal_ex";
                } else {
                    if (v9 <= (int32_t)v6) {
                        if (!v10) {
                            v13 = v6;
                            v14 = 0;
                            do {
                                v13 = (uint32_t)(v13 - 1);
                                if (*(uint8_t *)((void *)a1 + v13 + 128) == v9) goto continue_1411f5d9f;
                                sub_1411f1920();
                                v15 = 970;
                                v16 = (void *)"EVP_DecryptFinal_ex";
                                sub_1411f1a40("crypto\\evp\\evp_enc.c", v15, v16);
                                v8 = 100;
                                sub_1411f1b40(6, v8, 0) /* likely */;
                                return 0;
                            continue_1411f5d9f:
                                v17 = v14 + 1;
                                v14 = v17;
                            } while (v14 < v9);
                        }
                        v18 = *(uint32_u *)(a1->f0x0_64 + 4) - v9;
                        if (v18 < 1) {
                            v7 = v18;
                            *(uint32_u *)a3 = v7;
                            return 1;
                        }
                        v19 = a2;
                        v20 = v18;
                        for (;;) {
                            *(uint8_t *)v19 = *(uint8_t *)((void *)a1 - (uint64_t)a2 + (uint64_t)v19 + 128);
                            if (v20 == 1) {
                                v7 = v18;
                                *(uint32_u *)a3 = v7;
                                return 1;
                            }
                            v19 = v19 + 1;
                            v20 = v20 - 1;
                        }
                    }
                    sub_1411f1920();
                    v11 = 965;
                    v12 = (void *)"EVP_DecryptFinal_ex";
                }
                sub_1411f1a40("crypto\\evp\\evp_enc.c", v11, v12);
                v8 = 100;
                sub_1411f1b40(6, v8, 0) /* likely */;
                return 0;
            }
            if (a1->f0x14_32 == 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 946, "EVP_DecryptFinal_ex");
            v8 = 138;
            sub_1411f1b40(6, v8, 0) /* likely */;
            return 0;
        }
        v21 = (uint32_t)VTCALL(v1, 4)(a1, a2, 0, 0) /* likely */;
        if (v21 >= 0) {
            *(uint32_u *)a3 = v21;
            return 1;
        }
    }
    return 0;
}
