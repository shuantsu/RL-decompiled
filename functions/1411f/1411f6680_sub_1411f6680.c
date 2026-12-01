/* sub_1411f6680 @ 0x1411f6680
 * source (likely, from 4 reporter calls): crypto\evp\evp_enc.c:609-620
 * contains code of (likely; no name: none is this function's alone): EVP_EncryptUpdate (crypto\evp\evp_enc.c:609-620, in 2 functions)
 * 393 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f6690 __chkstk
 *   0x1411f66bb sub_1411f1920
 *   0x1411f66d3 sub_1411f1a40
 *   0x1411f66ea sub_1411f1920
 *   0x1411f6702 sub_1411f1a40
 *   0x1411f6722 evp_EncryptDecryptUpdate
 *   0x1411f676e (indirect)
 *   0x1411f6787 sub_1411f1920
 *   0x1411f679f sub_1411f1a40
 *   0x1411f67bd sub_1411f1920
 *   0x1411f67c9 sub_1411f1920
 *   0x1411f67e1 sub_1411f1a40
 *   0x1411f67f2 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f80f90 "EVP_EncryptUpdate"
 * interface:
 *   signature: i64@rax sub_1411f6680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f6680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f6680_32 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6680_0) == 168, "");

struct s_1411f6680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6680_32) == 168, "");

// 0x1411f6680 sub_1411f6680 (393 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f6680(struct s_1411f6680_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v6;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_1411f6680_32 *v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a5;
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 609, "EVP_EncryptUpdate");
        v2 = 0xc0102;
    } else {
        *(uint32_u *)a3 = 0;
        if (a1->f0x10_32 != 0) {
            v3 = (struct s_1411f6680_32 *)a1->f0x0_64;
            if (v3 != NULL) {
                if (v3->f0x70_64 == 0) {
                    return evp_EncryptDecryptUpdate(a1, a2, a3, a4, v1);
                }
                v4 = v3->f0xa0_64;
                if (v4 == 0) {
                    sub_1411f1920();
                    v5 = 630;
                } else {
                    v6 = v3->f0x4_32;
                    if (v6 >= 1) {
                        v7 = ((fn_t)v4)(a1->f0xa0_64, a2, &shadow_2, (v6 == 1 ? 0 : v6) + (int64_t)v1, a4, (int64_t)v1) /* likely */;
                        if ((uint32_t)v7 == 0) {
                            return v7;
                        }
                        v8 = shadow_2;
                        if (v8 < 0x80000000) {
                            *(uint32_u *)a3 = v8;
                            return v7;
                        }
                        sub_1411f1920();
                        v9 = 640;
                        sub_1411f1a40("crypto\\evp\\evp_enc.c", v9, "EVP_EncryptUpdate");
                        v2 = 189;
                        sub_1411f1b40(6, v2, 0) /* likely */;
                        return 0;
                    }
                    sub_1411f1920();
                    v5 = 630;
                }
                sub_1411f1a40("crypto\\evp\\evp_enc.c", v5, "EVP_EncryptUpdate");
                v2 = 189;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 620, "EVP_EncryptUpdate");
                v2 = 131;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 615, "EVP_EncryptUpdate");
            v2 = 148;
        }
    }
    sub_1411f1b40(6, v2, 0) /* likely */;
    return 0;
}
