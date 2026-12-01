/* sub_1411f7bf0 @ 0x1411f7bf0
 * source (likely, from 2 reporter calls): crypto\evp\digest.c:459
 * 352 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7c00 __chkstk
 *   0x1411f7c27 sub_1411f3b90
 *   0x1411f7c61 sub_141246bc0
 *   0x1411f7c70 (indirect)
 *   0x1411f7c8c (indirect)
 *   0x1411f7c96 sub_1411f3a70
 *   0x1411f7ca7 sub_14000b700
 *   0x1411f7cbc sub_1411f1920
 *   0x1411f7cd4 sub_1411f1a40
 *   0x1411f7ce5 sub_1411f1b40
 *   0x1411f7d10 (indirect)
 *   0x1411f7d2b sub_1411f1920
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f81238 "EVP_DigestFinal_ex"
 *   0x141f81250 "assertion failed: mdsize <= EVP_MAX_MD_SIZE"
 * interface:
 *   signature: i64@rax sub_1411f7bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f7bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7bf0_0) == 64, "");

// 0x1411f7bf0 sub_1411f7bf0 (352 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f7bf0(struct s_1411f7bf0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v8, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v9, v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_1411f3b90(v1);
    if ((int32_t)v2 < 0) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    if (*(uint64_u *)(v3 + 104) != 0) {
        v4 = *(uint64_u *)(v3 + 152);
        if (v4 != 0) {
            v5 = ((fn_t)v4)(a1->f0x38_64, a2, &shadow_0, (int64_t)(int32_t)v2) /* likely */;
            if (a3 == NULL) {
                return v5;
            }
            v6 = shadow_0;
            if (v6 <= 0xffffffff) {
                *(uint32_u *)a3 = v6;
                return v5;
            }
            sub_1411f1920();
            v7 = 450;
            v8 = (void *)"EVP_DigestFinal_ex";
        } else {
            sub_1411f1920();
            v7 = 440;
            v8 = (void *)"EVP_DigestFinal_ex";
        }
        sub_1411f1a40("crypto\\evp\\digest.c", v7, v8);
        sub_1411f1b40(6, 188, 0) /* likely */;
        v5 = 0;
    } else {
        if (v2 >= 65) {
            sub_141246bc0("assertion failed: mdsize <= EVP_MAX_MD_SIZE") /* likely */;
            v3 = (void *)a1->f0x8_64;
        }
        v9 = ((fn_t)*(uint64_u *)(v3 + 40))(a1, a2) /* likely */;
        if (a3 != NULL) {
            *(uint32_u *)a3 = v2;
        }
        v10 = (void *)a1->f0x8_64;
        v11 = *(uint64_u *)(v10 + 56);
        if (v11 != 0) {
            ((fn_t)v11)(a1) /* likely */;
            sub_1411f3a70(a1, 2);
            v10 = (void *)a1->f0x8_64;
        }
        sub_14000b700(a1->f0x20_64, (int64_t)*(int32_u *)(v10 + 68));
        v5 = (uint32_t)v9;
    }
    return v5;
}
