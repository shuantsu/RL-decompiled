/* EVP_EncryptFinal_ex @ 0x1411f6390
 * name: EVP_EncryptFinal_ex (string, likely)
 * source (likely, from 7 reporter calls): crypto\evp\evp_enc.c:671-729
 * name from strings (likely, unique): "EVP_EncryptFinal_ex" in crypto\evp\evp_enc.c:671-729
 * 673 bytes, 31 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f639a __chkstk
 *   0x1411f63c5 sub_1411f1920
 *   0x1411f63dd sub_1411f1a40
 *   0x1411f63ee sub_1411f1b40
 *   0x1411f640b sub_1411f1920
 *   0x1411f6423 sub_1411f1a40
 *   0x1411f6433 sub_1411f1b40
 *   0x1411f6466 (indirect)
 *   0x1411f649b sub_141246bc0
 *   0x1411f64b9 sub_1411f1920
 *   0x1411f64d1 sub_1411f1a40
 *   0x1411f64e2 sub_1411f1b40
 *   0x1411f6528 (indirect)
 *   0x1411f653d sub_1411f30b0
 *   0x1411f656f (indirect)
 *   0x1411f6587 sub_1411f1920
 *   0x1411f659f sub_1411f1a40
 *   0x1411f65b0 sub_1411f1b40
 *   0x1411f65c3 sub_1411f1920
 *   0x1411f65db sub_1411f1a40
 *   0x1411f65ec sub_1411f1b40
 *   0x1411f65f8 sub_1411f1920
 *   0x1411f6610 sub_1411f1a40
 *   0x1411f6621 sub_1411f1b40
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f80fa8 "EVP_EncryptFinal_ex"
 *   0x141f80fc0 "assertion failed: b <= sizeof(ctx->buf)"
 * interface:
 *   signature: i64@rax EVP_EncryptFinal_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f6390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[48];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6390_0) == 168, "");

// 0x1411f6390 EVP_EncryptFinal_ex (673 bytes)
// likely: the result (heuristic)
uint64_t EVP_EncryptFinal_ex(struct s_1411f6390_0 *a1, void *a2, void *a3)
{
    void *v1, *v10;
    int32_t v2, v8, v11;
    uint64_t v3, v4, v5, v9;
    uint32_t v6, v7;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 671, "EVP_EncryptFinal_ex");
        sub_1411f1b40(6, 0xc0102, 0) /* likely */;
        return 0;
    }
    *(uint32_u *)a3 = 0;
    if (a1->f0x10_32 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 677, "EVP_EncryptFinal_ex");
        sub_1411f1b40(6, 148, 0) /* likely */;
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 682, "EVP_EncryptFinal_ex");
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
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 700, "EVP_EncryptFinal_ex");
                sub_1411f1b40(6, 188, 0) /* likely */;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 691, "EVP_EncryptFinal_ex");
        sub_1411f1b40(6, 188, 0) /* likely */;
    } else {
        if ((*(uint32_u *)(v1 + 16) & 0x100000) == 0) {
            v6 = *(uint32_u *)(v1 + 4);
            if (v6 >= 33) {
                sub_141246bc0("assertion failed: b <= sizeof(ctx->buf)") /* likely */;
            }
            if (v6 == 1) {
                *(uint32_u *)a3 = 0;
                return 1;
            }
            v7 = a1->f0x14_32;
            if ((a1->f0x6c_32 & 0x100) == 0) {
                v8 = v6 - v7;
                if (v7 < v6) {
                    v9 = v8;
                    v10 = (void *)a1 + 56 + v7;
                    while (v9 != 0) {
                        *(uint8_t *)v10 = v8;
                        v9 = v9 - 1;
                        v10 = v10 + 1;
                    }
                }
                v4 = VCALL(a1, 4)(a1, a2, (void *)a1 + 56, v6) /* likely */;
                if ((uint32_t)v4 == 0) {
                    return v4;
                }
                *(uint32_u *)a3 = v6;
                return v4;
            }
            if (v7 != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 729, "EVP_EncryptFinal_ex");
                sub_1411f1b40(6, 138, 0) /* likely */;
                return 0;
            }
            *(uint32_u *)a3 = 0;
            return 1;
        }
        v11 = (uint32_t)VTCALL(v1, 4)(a1, a2, 0, 0) /* likely */;
        if (v11 >= 0) {
            *(uint32_u *)a3 = v11;
            return 1;
        }
    }
    return 0;
}
