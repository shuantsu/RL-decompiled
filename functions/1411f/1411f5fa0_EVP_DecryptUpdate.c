/* EVP_DecryptUpdate @ 0x1411f5fa0
 * name: EVP_DecryptUpdate (string, likely)
 * source (likely, from 7 reporter calls): crypto\evp\evp_enc.c:758-845
 * name from strings (likely, unique): "EVP_DecryptUpdate" in crypto\evp\evp_enc.c:758-845
 * 972 bytes, 51 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f5fb8 __chkstk
 *   0x1411f5fef sub_1411f1920
 *   0x1411f6007 sub_1411f1a40
 *   0x1411f601e sub_1411f1920
 *   0x1411f6036 sub_1411f1a40
 *   0x1411f6057 sub_1411f3430
 *   0x1411f60bb sub_1411f1920
 *   0x1411f60d3 sub_1411f1a40
 *   0x1411f60ee (indirect)
 *   0x1411f6135 evp_EncryptDecryptUpdate
 *   0x1411f6158 sub_141246bc0
 *   0x1411f61b5 sub_1411f1920
 *   0x1411f61cd sub_1411f1a40
 *   0x1411f61ec memcpy (import)
 *   0x1411f6201 sub_1411f1920
 *   0x1411f622b evp_EncryptDecryptUpdate
 *   0x1411f625b memcpy (import)
 *   0x1411f627a sub_1411f30b0
 *   0x1411f62bd (indirect)
 *   0x1411f62d3 sub_1411f1920
 *   0x1411f62eb sub_1411f1a40
 *   0x1411f62fc sub_1411f1b40
 *   0x1411f6327 sub_1411f1920
 *   0x1411f633a sub_1411f1920
 *   0x1411f6352 sub_1411f1a40
 *   0x1411f6363 sub_1411f1b40
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f80fe8 "EVP_DecryptUpdate"
 *   0x141f81000 "assertion failed: b <= sizeof(ctx->final)"
 * interface:
 *   signature: i64@rax EVP_DecryptUpdate(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5fa0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411f5fa0_0) == 168, "");

// 0x1411f5fa0 EVP_DecryptUpdate (972 bytes)
// likely: the result (heuristic)
uint64_t EVP_DecryptUpdate(struct s_1411f5fa0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v4, v10;
    void *v2, *v5, *v17, *v20;
    uint32_t v3;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19;
    uint64_t local_38;

    __chkstk();
    v1 = a5;
    if (a3 != NULL) {
        *(uint32_u *)a3 = 0;
        if (a1->f0x10_32 == 0) {
            v2 = (void *)a1->f0x0_64;
            if (v2 != NULL) {
                if (*(uint64_u *)(v2 + 112) == 0) {
                    v3 = *(uint32_u *)(v2 + 4);
                    if ((uint32_t)sub_1411f3430(a1, 8192) == 0) {
                        v4 = v1;
                    } else {
                        v4 = (v1 + 7) / 8;
                    }
                    v5 = (void *)a1->f0x0_64;
                    if ((*(uint32_u *)(v5 + 16) & 0x100000) != 0) {
                        if (v3 == 1) {
                            v6 = v4;
                            v7 = (uint64_t)a2 - (uint64_t)a4;
                            if (((v4 > 0) & (a2 != a4 ? (v7 > -v6) | (uint32_t)(v7 < v6) : 0)) != 0) {
                                sub_1411f1920();
                                v8 = 805;
                                sub_1411f1a40("crypto\\evp\\evp_enc.c", v8, "EVP_DecryptUpdate");
                                v9 = 162;
                                sub_1411f1b40(6, v9, 0) /* likely */;
                                return 0;
                            }
                        }
                        v10 = (uint32_t)VTCALL(v5, 4)(a1, a2, a4, (int64_t)v1) /* likely */;
                        if (v10 > -1) {
                            *(uint32_u *)a3 = v10;
                            return 1;
                        }
                        *(uint32_u *)a3 = 0;
                        return 0;
                    }
                    if (v1 <= 0) {
                        *(uint32_u *)a3 = 0;
                        return v1 == 0;
                    }
                    if ((a1->f0x6c_32 & 0x100) != 0) {
                        v11 = evp_EncryptDecryptUpdate(a1, a2, a3, a4, v1);
                        return v11;
                    }
                    if (v3 >= 33) {
                        sub_141246bc0("assertion failed: b <= sizeof(ctx->final)") /* likely */;
                    }
                    if (a1->f0x78_32 != 0) {
                        if (a2 != a4) {
                            v12 = (uint64_t)a2 - (uint64_t)a4;
                            if ((((int32_t)v3 > 0) & (a2 != a4 ? (v12 > (uint64_t)-(int64_t)(int32_t)v3) | (uint32_t)(v12 < (uint64_t)(int32_t)v3) : 0)) == 0) {
                                if ((-v3 & v1) <= 0x7fffffff - v3) {
                                    memcpy(a2, (void *)a1 + 128, v3) /* likely */;
                                    a5 = 1;
                                    a2 = a2 + v3;
                                    goto L_b30;
                                }
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\evp\\evp_enc.c", 845, "EVP_DecryptUpdate");
                                v9 = 202;
                                sub_1411f1b40(6, v9, 0) /* likely */;
                                return 0;
                            }
                        }
                        sub_1411f1920();
                        v13 = 832;
                        sub_1411f1a40("crypto\\evp\\evp_enc.c", v13, "EVP_DecryptUpdate");
                        v9 = 162;
                        sub_1411f1b40(6, v9, 0) /* likely */;
                        return 0;
                    }
                    a5 = 0;
                L_b30:
                    if ((uint32_t)evp_EncryptDecryptUpdate(a1, a2, a3, a4, v1) == 0) {
                        return 0;
                    }
                    if (v3 < 2 || a1->f0x14_32 != 0) {
                        a1->f0x78_32 = 0;
                    } else {
                        *(uint32_u *)a3 = *(uint32_u *)a3 - v3;
                        a1->f0x78_32 = 1;
                        memcpy((void *)a1 + 128, a2 + *(int32_u *)a3, v3) /* likely */;
                    }
                    if (a5 != 0) {
                        *(uint32_u *)a3 = *(uint32_u *)a3 + v3;
                    }
                    return 1;
                }
                v14 = sub_1411f30b0(a1);
                v15 = *(uint64_u *)(a1->f0x0_64 + 160);
                if (v15 == 0) {
                    sub_1411f1920();
                    v16 = 778;
                    v17 = (void *)"EVP_DecryptUpdate";
                } else {
                    if ((int32_t)v14 >= 1) {
                        v11 = ((fn_t)v15)(a1->f0xa0_64, a2, &local_38, (int32_t)((uint32_t)v14 == 1 ? 0 : (uint32_t)v14) + (int64_t)v1, a4, (int64_t)v1) /* likely */;
                        if ((uint32_t)v11 == 0) {
                            return v11;
                        }
                        v18 = local_38;
                        if (v18 < 0x80000000) {
                            *(uint32_u *)a3 = v18;
                            return v11;
                        }
                        sub_1411f1920();
                        v19 = 787;
                        v20 = (void *)"EVP_DecryptUpdate";
                        sub_1411f1a40("crypto\\evp\\evp_enc.c", v19, v20);
                        v9 = 189;
                        sub_1411f1b40(6, v9, 0) /* likely */;
                        return 0;
                    }
                    sub_1411f1920();
                    v16 = 778;
                    v17 = (void *)"EVP_DecryptUpdate";
                }
                sub_1411f1a40("crypto\\evp\\evp_enc.c", v16, v17);
                v9 = 189;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 769, "EVP_DecryptUpdate");
                v9 = 131;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 764, "EVP_DecryptUpdate");
            v9 = 148;
        }
        sub_1411f1b40(6, v9, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_enc.c", 758, "EVP_DecryptUpdate");
    sub_1411f1b40(6, 0xc0102, 0) /* likely */;
    return 0;
}
