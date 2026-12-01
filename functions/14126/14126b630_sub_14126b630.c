/* sub_14126b630 @ 0x14126b630
 * source (likely, from 1 reporter call): crypto\rsa\rsa_pmeth.c:273
 * contains code of (likely; no name: none is this function's alone): pkey_rsa_verify (crypto\rsa\rsa_pmeth.c:273)
 * 438 bytes, 20 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b649 __chkstk
 *   0x14126b66b sub_141238f70
 *   0x14126b686 sub_14119d490
 *   0x14126b6a1 sub_1412c1020
 *   0x14126b6ab sub_1411f3b90
 *   0x14126b6ba sub_1411f1920
 *   0x14126b6d2 sub_1411f1a40
 *   0x14126b6e3 sub_1411f1b40
 *   0x14126b70c pkey_rsa_verifyrecover
 *   0x14126b72e sub_14126c120
 *   0x14126b74b sub_1412b6a90
 *   0x14126b772 RSA_verify_PKCS1_PSS_mgf1
 *   0x14126b788 sub_14126c120
 *   0x14126b7a8 sub_1412b6a90
 *   0x14126b7c2 memcmp (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f95330 "pkey_rsa_verify"
 * interface:
 *   signature: i64@rax sub_14126b630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126b1b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126b630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14126b630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b630_0) == 160, "");

struct s_1412c12f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126b630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint64_t f0x28_64; /* struct s_1411f3b90_0 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b630_32) == 64, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a28b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14126b630 sub_14126b630 (438 bytes)
// likely: the result (heuristic)
uint64_t sub_14126b630(struct s_14126b630_0 *a1, uint64_t a2, uint64_t a3, struct s_1412c12f0_1 *a4, uint64_t a5)
{
    struct s_14126b630_32 *v1;
    struct s_1412a28b0_0 *v2;
    struct s_1411f3b90_0 *v3;
    uint64_t v4, v6, v7, v8, v9, v11;
    int32_t v5;
    uint32_t v10;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_14126b630_32 *)a1->f0x98_64;
    v2 = (struct s_1412a28b0_0 *)sub_141238f70(a1->f0x88_64);
    v3 = (struct s_1411f3b90_0 *)v1->f0x20_64;
    if (v3 == NULL) {
        if ((uint32_t)sub_14126c120(v1, a1) == 0) {
            return 0xffffffff;
        }
        v4 = v1->f0x38_64;
        local_28 = v1->f0x1c_32;
        v5 = (uint32_t)sub_1412b6a90((uint32_t)a3, a2, v4, v2);
        if (v5 == 0) {
            return 0;
        }
        v6 = v5;
    } else {
        if (v1->f0x1c_32 == 1) {
            v7 = sub_14119d490(v3);
            v8 = sub_1412c1020((uint32_t)v7, a4, (uint32_t)a5, a2, (uint32_t)a3, v2);
            return v8;
        }
        v9 = sub_1411f3b90(v3);
        if (a5 != (uint64_t)(int32_t)v9) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 273, "pkey_rsa_verify");
            sub_1411f1b40(4, 143, 0) /* likely */;
            return 0xffffffff;
        }
        v10 = v1->f0x1c_32;
        if (v10 != 5) {
            if (v10 != 6) {
                return 0xffffffff;
            }
            if ((uint32_t)sub_14126c120(v1, a1) == 0) {
                return 0xffffffff;
            }
            v11 = v1->f0x38_64;
            local_28 = 3;
            if ((int32_t)sub_1412b6a90((uint32_t)a3, a2, v11, v2) < 1) {
                return 0;
            }
            if ((int32_t)RSA_verify_PKCS1_PSS_mgf1(v2, a4, v1->f0x20_64, v1->f0x28_64, v1->f0x38_64, v1->f0x30_32) < 1) {
                return 0;
            }
            return 1;
        }
        if ((int32_t)pkey_rsa_verifyrecover(a1, 0, &shadow_0, a2, a3) < 1) {
            return 0;
        }
        v6 = shadow_0;
    }
    if (v6 != a5) {
        return 0;
    }
    if ((uint32_t)memcmp(a4, v1->f0x38_64, v6) /* likely */ == 0) {
        return 1;
    }
    return 0;
}
