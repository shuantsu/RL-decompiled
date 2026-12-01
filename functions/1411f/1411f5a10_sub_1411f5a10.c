/* sub_1411f5a10 @ 0x1411f5a10
 * source (likely, from 5 reporter calls): crypto\evp\evp_enc.c:609-640
 * contains code of (likely; no name: none is this function's alone): EVP_EncryptUpdate (crypto\evp\evp_enc.c:609-640, in 2 functions)
 * 463 bytes, 20 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f5a17 __chkstk
 *   0x1411f5a58 sub_1411f1920
 *   0x1411f5a70 sub_1411f1a40
 *   0x1411f5a80 sub_1411f1b40
 *   0x1411f5a92 sub_1411f1920
 *   0x1411f5aaa sub_1411f1a40
 *   0x1411f5aba sub_1411f1b40
 *   0x1411f5ad2 evp_EncryptDecryptUpdate
 *   0x1411f5b14 (indirect)
 *   0x1411f5b28 sub_1411f1920
 *   0x1411f5b40 sub_1411f1a40
 *   0x1411f5b51 sub_1411f1b40
 *   0x1411f5b5e sub_1411f1920
 *   0x1411f5b76 sub_1411f1a40
 *   0x1411f5b87 sub_1411f1b40
 *   0x1411f5b8e sub_1411f1920
 *   0x1411f5ba6 sub_1411f1a40
 *   0x1411f5bb7 sub_1411f1b40
 * tail calls:
 *   EVP_DecryptUpdate
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f80f90 "EVP_EncryptUpdate"
 * interface:
 *   signature: i64@rax sub_1411f5a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f5a10_32 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5a10_0) == 168, "");

struct s_1411f5a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5a10_32) == 168, "");

// 0x1411f5a10 sub_1411f5a10 (463 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f5a10(struct s_1411f5a10_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v5;
    uint32_t v2, v6;
    struct s_1411f5a10_32 *v3;
    uint64_t v4, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x10_32 == 0) {
        return EVP_DecryptUpdate(a1, a2, a3, a4, a5);
    }
    v1 = a5;
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 609, "EVP_EncryptUpdate");
        sub_1411f1b40(6, 0xc0102, 0) /* likely */;
        v2 = 0;
    } else {
        *(uint32_u *)a3 = 0;
        if (a1->f0x10_32 != 0) {
            v3 = (struct s_1411f5a10_32 *)a1->f0x0_64;
            if (v3 != NULL) {
                if (v3->f0x70_64 != 0) {
                    v4 = v3->f0xa0_64;
                    if (v4 != 0) {
                        v5 = v3->f0x4_32;
                        if (v5 >= 1) {
                            v6 = (uint32_t)((fn_t)v4)(a1->f0xa0_64, a2, &shadow_0, (v5 == 1 ? 0 : v5) + (int64_t)v1, a4, (int64_t)v1) /* likely */;
                            if (v6 != 0) {
                                v7 = shadow_0;
                                if (v7 >= 0x80000000) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 640, "EVP_EncryptUpdate");
                                    sub_1411f1b40(6, 189, 0) /* likely */;
                                    return 0;
                                }
                                *(uint32_u *)a3 = v7;
                            }
                            return v6;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 630, "EVP_EncryptUpdate");
                    sub_1411f1b40(6, 189, 0) /* likely */;
                    v2 = 0;
                } else {
                    v2 = (uint32_t)evp_EncryptDecryptUpdate(a1, a2, a3, a4, v1);
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 620, "EVP_EncryptUpdate");
                sub_1411f1b40(6, 131, 0) /* likely */;
                v2 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 615, "EVP_EncryptUpdate");
            sub_1411f1b40(6, 148, 0) /* likely */;
            v2 = 0;
        }
    }
    return v2;
}
