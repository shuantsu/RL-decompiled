/* RSA_setup_blinding @ 0x1412b6ad0
 * name: RSA_setup_blinding (string, likely)
 * source (likely, from 4 reporter calls): crypto\rsa\rsa_crpt.c:132-161
 * name from strings (likely, unique): "RSA_setup_blinding" in crypto\rsa\rsa_crpt.c:132-161
 * 701 bytes, 29 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6adb __chkstk
 *   0x1412b6af4 sub_14126f2d0
 *   0x1412b6b16 sub_14126f3c0
 *   0x1412b6b1e sub_14126f0e0
 *   0x1412b6b2b sub_1411f1920
 *   0x1412b6b43 sub_1411f1a40
 *   0x1412b6b53 sub_1411f1b40
 *   0x1412b6ba6 sub_14126f3c0
 *   0x1412b6bae sub_14126f0e0
 *   0x1412b6bbe sub_14126f0e0
 *   0x1412b6bcb sub_14126f0e0
 *   0x1412b6bdd sub_141214c60
 *   0x1412b6bed sub_14126f5b0
 *   0x1412b6bf6 sub_141214c60
 *   0x1412b6c0c sub_14126f5b0
 *   0x1412b6c2b sub_14127e4e0
 *   0x1412b6c3f BN_mod_inverse
 *   0x1412b6c4a sub_14126efa0
 *   0x1412b6c54 sub_1411f1920
 *   0x1412b6c6c sub_1411f1a40
 *   0x1412b6c7d sub_1411f1b40
 *   0x1412b6c87 sub_1412147b0
 *   0x1412b6c94 sub_1411f1920
 *   0x1412b6cac sub_1411f1a40
 *   0x1412b6cbd sub_1411f1b40
 *   0x1412b6cd4 sub_141214c70
 *   0x1412b6cfd sub_14126c350
 *   0x1412b6d08 sub_141214310
 *   0x1412b6d12 sub_1411f1920
 *   0x1412b6d2a sub_1411f1a40
 *   0x1412b6d3a sub_1411f1b40
 *   0x1412b6d44 sub_14126c980
 *   0x1412b6d5b sub_14126efa0
 *   0x1412b6d68 sub_14126f020
 *   0x1412b6d76 sub_141214310
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2c78 "RSA_setup_blinding"
 *   0x141fc2c90 "crypto\\rsa\\rsa_crpt.c"
 * interface:
 *   signature: i64@rax RSA_setup_blinding(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126cd40_3 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1412b6ad0_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141214c70_1 * */
    uint64_t f0x30_64; /* struct s_141214250_0 * */
    uint64_t f0x38_64; /* struct s_1412141c0_1 * */
    uint64_t f0x40_64; /* struct s_14126f5b0_1 * */
    uint64_t f0x48_64; /* struct s_14126f5b0_1 * */
    uint8_t _pad_0x50[88];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6ad0_0) == 176, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1412b6ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6ad0_32) == 56, "");

struct s_14126c980_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b6ad0 RSA_setup_blinding (701 bytes)
// likely: the result (heuristic)
void *RSA_setup_blinding(struct s_1412b6ad0_0 *a1, struct s_14126efa0_0 *a2)
{
    struct s_14126efa0_0 *v1;
    struct s_141214250_0 *v2;
    struct s_1412141c0_1 *v3;
    struct s_14126f5b0_1 *v4;
    struct s_14126f5b0_1 *v5;
    struct s_1404e7ad0_0 *v6;
    struct s_14126f0e0_16 *v7;
    struct s_14126f0e0_16 *v8;
    struct s_14126c980_0 *v9;
    struct s_141214250_0 *v10;

    __chkstk();
    if (a2 != NULL) {
        v1 = a2;
    } else {
        v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x8_64);
        if (v1 == NULL) {
            return (void *)v1;
        }
    }
    sub_14126f3c0(v1);
    v2 = (struct s_141214250_0 *)sub_14126f0e0(v1);
    if (v2 != NULL) {
        v2 = (struct s_141214250_0 *)a1->f0x30_64;
        if (v2 == NULL) {
            v3 = (struct s_1412141c0_1 *)a1->f0x38_64;
            if (v3 == NULL) {
                v2 = NULL;
            } else {
                v4 = (struct s_14126f5b0_1 *)a1->f0x40_64;
                if (v4 == NULL) {
                    v2 = NULL;
                } else {
                    v5 = (struct s_14126f5b0_1 *)a1->f0x48_64;
                    if (v5 == NULL) {
                        v2 = NULL;
                    } else {
                        sub_14126f3c0(v1);
                        v6 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
                        v7 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
                        v8 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
                        if (v8 == NULL) {
                            v2 = NULL;
                        } else if ((uint32_t)sub_14126f5b0(v7, v4, sub_141214c60()) == 0) {
                            v2 = NULL;
                        } else if ((uint32_t)sub_14126f5b0(v8, v5, sub_141214c60()) == 0) {
                            v2 = NULL;
                        } else if ((uint32_t)sub_14127e4e0(v6, v7, v8, v1) == 0) {
                            v2 = NULL;
                        } else {
                            v2 = (struct s_141214250_0 *)BN_mod_inverse(0, v3, v6, v1);
                        }
                        sub_14126efa0(v1);
                        if (v2 != NULL) goto L_b17;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_crpt.c", 139, "RSA_setup_blinding");
            sub_1411f1b40(4, 140, 0) /* likely */;
            v9 = NULL;
            goto L_b22;
        }
    L_b17:
        v10 = (struct s_141214250_0 *)sub_1412147b0();
        if (v10 != NULL) {
            sub_141214c70(v10, a1->f0x28_64, 4);
            v9 = (struct s_14126c980_0 *)sub_14126c350(0, v2, v10, v1, *(uint64_u *)(a1->f0x18_64 + 48), a1->f0xa8_64);
            sub_141214310(v10);
            if (v9 != NULL) {
                sub_14126c980(v9);
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_crpt.c", 161, "RSA_setup_blinding");
                sub_1411f1b40((uint32_t)((uint64_t)v9 + 4), 0x80003, 0) /* likely */;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_crpt.c", 150, "RSA_setup_blinding");
            sub_1411f1b40((uint32_t)((uint64_t)v10 + 4), 0xc0100, 0) /* likely */;
            v9 = NULL;
        }
    L_b22:;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_crpt.c", 132, "RSA_setup_blinding");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 4), 0xc0100, 0) /* likely */;
        v9 = NULL;
    }
    sub_14126efa0(v1);
    if (v1 != a2) {
        sub_14126f020(v1);
    }
    if ((uint64_t)v2 != a1->f0x30_64) {
        sub_141214310(v2);
    }
    return (void *)v9;
}
