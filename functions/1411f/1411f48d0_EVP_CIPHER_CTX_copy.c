/* EVP_CIPHER_CTX_copy @ 0x1411f48d0
 * name: EVP_CIPHER_CTX_copy (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\evp_enc.c:1358-1415
 * name from strings (likely, unique): "EVP_CIPHER_CTX_copy" in crypto\evp\evp_enc.c:1358-1415
 * 733 bytes, 25 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f48db __chkstk
 *   0x1411f4912 ENGINE_init
 *   0x1411f491b sub_1411f1920
 *   0x1411f4933 sub_1411f1a40
 *   0x1411f4945 sub_1411f54b0
 *   0x1411f49d1 sub_1411e16d0
 *   0x1411f49e5 sub_1411f1920
 *   0x1411f49fd sub_1411f1a40
 *   0x1411f4a17 memcpy (import)
 *   0x1411f4a39 (indirect)
 *   0x1411f4a4b sub_1411f1920
 *   0x1411f4a63 sub_1411f1a40
 *   0x1411f4a7c sub_1411f1920
 *   0x1411f4a94 sub_1411f1a40
 *   0x1411f4aa3 sub_1411f54b0
 *   0x1411f4b41 (indirect)
 *   0x1411f4b53 sub_1411f1920
 *   0x1411f4b72 sub_1411f1920
 *   0x1411f4b8a sub_1411f1a40
 *   0x1411f4b9b sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f811a0 "EVP_CIPHER_CTX_copy"
 * interface:
 *   signature: i32@rax EVP_CIPHER_CTX_copy(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f48d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141228cf0_0 * */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* struct s_1411f48d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f48d0_1) == 176, "");

struct s_1411f48d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f48d0_0) == 168, "");

struct s_141228cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f48d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f48d0_32) == 124, "");

// 0x1411f48d0 EVP_CIPHER_CTX_copy (733 bytes)
// likely: the result (heuristic)
int32_t EVP_CIPHER_CTX_copy(struct s_1411f48d0_0 *a1, struct s_1411f48d0_1 *a2)
{
    void *v1, *v10;
    uint128_t v2;
    struct s_1411f48d0_32 *v3;
    uint64_t v4, v5, v6, v9;
    struct s_141228cf0_0 *v7;
    int32_t v8;

    __chkstk();
    if (a2 != NULL) {
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL) {
            if (*(uint64_u *)(v1 + 112) != 0) {
                if (*(uint64_u *)(v1 + 192) != 0) {
                    sub_1411f54b0(a1);
                    *(uint128_u *)a1 = *(uint128_u *)a2;
                    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
                    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
                    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
                    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
                    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
                    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
                    *(uint128_u *)&a1->f0x70_64 = *(uint128_u *)&a2->f0x70_64;
                    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
                    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
                    v2 = *(uint128_u *)&a2->f0xa0_64;
                    *(uint128_u *)&a1->f0xa0_64 = v2;
                    a1->f0xa0_64 = 0;
                    v3 = (struct s_1411f48d0_32 *)a2->f0xa8_64;
                    if (v3 != NULL && v3->f0x14_32 == 0) {
                        v3->f0x78_32 = v3->f0x78_32 + 1;
                    }
                    v4 = ((fn_t)*(uint64_u *)(a2->f0x0_64 + 192))(a2->f0xa0_64, v2) /* likely */;
                    a1->f0xa0_64 = v4;
                    if (v4 != 0) {
                        return 1;
                    }
                    sub_1411f1920();
                    v5 = 1382;
                } else {
                    sub_1411f1920();
                    v5 = 1366;
                }
                sub_1411f1a40("crypto\\evp\\evp_enc.c", v5, "EVP_CIPHER_CTX_copy");
                v6 = 190;
                sub_1411f1b40(6, v6, 0) /* likely */;
                return 0;
            }
            v7 = (struct s_141228cf0_0 *)a2->f0x8_64;
            if (v7 != NULL) {
                if ((uint32_t)ENGINE_init(v7) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 1394, "EVP_CIPHER_CTX_copy");
                    v6 = 0x80026;
                    sub_1411f1b40(6, v6, 0) /* likely */;
                    return 0;
                }
            }
            sub_1411f54b0(a1);
            *(uint128_u *)a1 = *(uint128_u *)a2;
            *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
            *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
            *(uint128_u *)&a1->f0x70_64 = *(uint128_u *)&a2->f0x70_64;
            *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
            *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
            *(uint128_u *)&a1->f0xa0_64 = *(uint128_u *)&a2->f0xa0_64;
            if (a2->f0x70_64 != 0) {
                v8 = *(uint32_u *)(a2->f0x0_64 + 48);
                if (v8 != 0) {
                    v9 = sub_1411e16d0((int64_t)v8);
                    a1->f0x70_64 = v9;
                    if (v9 == 0) {
                        a1->f0x0_64 = v9;
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\evp_enc.c", 1406, "EVP_CIPHER_CTX_copy");
                        v6 = 0xc0100;
                        sub_1411f1b40(6, v6, 0) /* likely */;
                        return 0;
                    }
                    memcpy(v9, a2->f0x70_64, (int64_t)*(int32_u *)(a2->f0x0_64 + 48)) /* likely */;
                }
            }
            v10 = (void *)a2->f0x0_64;
            if ((*(uint32_u *)(v10 + 16) & 0x400) != 0) {
                if ((uint32_t)VTCALL(v10, 9)(a2, 8, 0, a1) /* likely */ == 0) {
                    a1->f0x0_64 = 0;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 1415, "EVP_CIPHER_CTX_copy");
                    v6 = 134;
                    sub_1411f1b40(6, v6, 0) /* likely */;
                    return 0;
                }
            }
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_enc.c", 1358, "EVP_CIPHER_CTX_copy");
    v6 = 111;
    sub_1411f1b40(6, v6, 0) /* likely */;
    return 0;
}
