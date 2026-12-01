/* EVP_PKEY_decrypt @ 0x1412230e0
 * name: EVP_PKEY_decrypt (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\asymcipher.c:276-297
 * name from strings (likely, unique): "EVP_PKEY_decrypt" in crypto\evp\asymcipher.c:276-297
 * 500 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412230f5 __chkstk
 *   0x14122310e sub_1411f1920
 *   0x141223126 sub_1411f1a40
 *   0x141223136 sub_1411f1b40
 *   0x14122314b sub_1411f1920
 *   0x141223163 sub_1411f1a40
 *   0x141223174 sub_1411f1b40
 *   0x1412231bb sub_1411fb1c0
 *   0x1412231c7 sub_1411f1920
 *   0x1412231df sub_1411f1a40
 *   0x1412231f0 sub_1411f1b40
 *   0x141223211 sub_1411f1920
 *   0x141223229 sub_1411f1a40
 *   0x14122323a sub_1411f1b40
 *   0x14122325d (indirect)
 *   0x141223266 sub_1411f1920
 *   0x14122327e sub_1411f1a40
 *   0x14122328f sub_1411f1b40
 *   0x1412232bb (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84ec0 "crypto\\evp\\asymcipher.c"
 *   0x141f84ef0 "EVP_PKEY_decrypt"
 * interface:
 *   signature: i64@rax EVP_PKEY_decrypt(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412230e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1412230e0_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_1411fb1c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412230e0_0) == 144, "");

struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412230e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412230e0_32) == 88, "");

// 0x1412230e0 EVP_PKEY_decrypt (500 bytes)
// likely: the result (heuristic)
uint64_t EVP_PKEY_decrypt(struct s_1412230e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    int32_t v6;

    v1 = a5;
    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x0_32 == 1024) {
            v2 = a1->f0x30_64;
            if (v2 != 0) {
                if (a2 != NULL) {
                    v3 = *(uint64_u *)a3;
                } else {
                    v3 = 0;
                }
                v4 = ((fn_t)*(uint64_u *)(a1->f0x28_64 + 80))(v2, a2, a3, v3, a4, v1) /* likely */;
            } else {
                v5 = (void *)a1->f0x78_64;
                if (v5 != NULL) {
                    if (*(uint64_u *)(v5 + 168) != v2) {
                        if ((*(uint8_t *)(v5 + 4) & 2) != 0) {
                            v6 = (uint32_t)sub_1411fb1c0(a1->f0x88_64);
                            if (v6 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\evp\\asymcipher.c", 297, "EVP_PKEY_decrypt");
                                sub_1411f1b40(6, 163, 0) /* likely */;
                                return 0;
                            }
                            if (a2 == NULL) {
                                *(uint64_u *)a3 = v6;
                                return (uint32_t)((uint64_t)a2 + 1);
                            }
                            if (*(uint64_u *)a3 < (uint64_t)v6) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\evp\\asymcipher.c", 297, "EVP_PKEY_decrypt");
                                sub_1411f1b40(6, 155, 0) /* likely */;
                                return 0;
                            }
                        }
                        v4 = VCALL(&a1->f0x78_64, 21)(a1, a2, a3, a4, v1) /* likely */;
                        return v4;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\asymcipher.c", 294, "EVP_PKEY_decrypt");
                sub_1411f1b40(6, 150, 0) /* likely */;
                v4 = 0xfffffffe;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\asymcipher.c", 281, "EVP_PKEY_decrypt");
            sub_1411f1b40(6, 151, 0) /* likely */;
            v4 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\asymcipher.c", 276, "EVP_PKEY_decrypt");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 150, 0) /* likely */;
        v4 = (uint32_t)((uint64_t)a1 - 2);
    }
    return v4;
}
