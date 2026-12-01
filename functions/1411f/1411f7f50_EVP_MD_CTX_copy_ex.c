/* EVP_MD_CTX_copy_ex @ 0x1411f7f50
 * name: EVP_MD_CTX_copy_ex (string, likely)
 * source (likely, from 7 reporter calls): crypto\evp\digest.c:527-619
 * name from strings (likely, unique): "EVP_MD_CTX_copy_ex" in crypto\evp\digest.c:527-619
 * 1068 bytes, 47 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7f5b __chkstk
 *   0x1411f7f6e sub_1411f1920
 *   0x1411f7f86 sub_1411f1a40
 *   0x1411f7f96 sub_1411f1b40
 *   0x1411f7fbc sub_1411f8b00
 *   0x1411f7fdf sub_1411f4870
 *   0x1411f8014 sub_1411f3a60
 *   0x1411f8026 EVP_PKEY_CTX_dup
 *   0x1411f8038 sub_1411f1920
 *   0x1411f8050 sub_1411f1a40
 *   0x1411f8061 sub_1411f1b40
 *   0x1411f806b sub_1411f8b00
 *   0x1411f80a4 sub_1411f1920
 *   0x1411f80bc sub_1411f1a40
 *   0x1411f80cd sub_1411f1b40
 *   0x1411f80ee sub_1411f8b00
 *   0x1411f8108 sub_1411f87a0
 *   0x1411f8179 (indirect)
 *   0x1411f818c sub_1411f1920
 *   0x1411f81a4 sub_1411f1a40
 *   0x1411f81b5 sub_1411f1b40
 *   0x1411f81d5 ENGINE_init
 *   0x1411f81de sub_1411f1920
 *   0x1411f81f6 sub_1411f1a40
 *   0x1411f8207 sub_1411f1b40
 *   0x1411f8234 sub_1411f3a70
 *   0x1411f8242 sub_1411f8b00
 *   0x1411f8277 sub_1411f3a60
 *   0x1411f82bb sub_1411e16d0
 *   0x1411f82cc sub_1411f1920
 *   0x1411f82e4 sub_1411f1a40
 *   0x1411f82f4 sub_1411f1b40
 *   0x1411f831a memcpy (import)
 *   0x1411f8330 EVP_PKEY_CTX_dup
 * tail calls:
 *   (through a pointer)
 * structure: 24 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f812a0 "EVP_MD_CTX_copy_ex"
 * interface:
 *   signature: i64@rax EVP_MD_CTX_copy_ex(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f7f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f7f50_32 * */
    uint64_t f0x10_64; /* struct s_141228cf0_0 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141218480_0 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1411f7f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7f50_1) == 72, "");

struct s_1411f7f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141218480_16 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1411f7f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7f50_0) == 72, "");

struct s_1411f7f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7f50_32) == 184, "");

struct s_1411f7f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7f50_33) == 116, "");

struct s_141218480_0; /* likely: accessed elsewhere (types.h) */

struct s_141218480_16; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7f50_34) == 116, "");

struct s_141228cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f7f50 EVP_MD_CTX_copy_ex (1068 bytes)
// likely: the result (heuristic)
uint64_t EVP_MD_CTX_copy_ex(struct s_1411f7f50_0 *a1, struct s_1411f7f50_1 *a2)
{
    struct s_1411f7f50_32 *v1;
    struct s_1411f7f50_33 *v2, *v15;
    bool v3;
    uint128_t v4;
    struct s_1411f7f50_34 *v5;
    uint64_t v6, v7, v9, v14;
    struct s_141228cf0_0 *v8;
    void *v10;
    int32_t v11, v16;
    struct s_141218480_0 *v12, *v17;
    struct s_141218480_16 *v13, *v18;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\digest.c", 527, "EVP_MD_CTX_copy_ex");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 6), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_1411f7f50_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x68_64 != 0) {
            if ((a2->f0x18_32 & 0x100) == 0) {
                if (v1->f0xb0_64 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\digest.c", 545, "EVP_MD_CTX_copy_ex");
                    sub_1411f1b40(6, 190, 0) /* likely */;
                    return 0;
                }
                sub_1411f8b00(a1, 1);
                v2 = (struct s_1411f7f50_33 *)a1->f0x40_64;
                v3 = (uint64_t)v2 == a2->f0x40_64;
                if (!v3 && v2 != NULL) {
                    sub_1411f87a0(v2);
                }
                *(uint128_u *)a1 = *(uint128_u *)a2;
                *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&a2->f0x10_64;
                *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)&a2->f0x20_64;
                v4 = *(uint128_u *)&a2->f0x30_64;
                *(uint128_u *)&a1->f0x30_64 = v4;
                a1->f0x40_64 = a2->f0x40_64;
                a1->f0x28_64 = 0;
                a1->f0x38_64 = 0;
                if (!v3) {
                    v5 = (struct s_1411f7f50_34 *)a2->f0x40_64;
                    if (v5 != NULL && v5->f0x10_32 == 0) {
                        v5->f0x70_32 = v5->f0x70_32 + 1;
                    }
                }
                v6 = a2->f0x38_64;
                if (v6 == 0) goto L_b8;
                v7 = ((fn_t)*(uint64_u *)(a2->f0x8_64 + 176))(v6, v4) /* likely */;
                a1->f0x38_64 = v7;
                if (v7 != 0) goto L_b8;
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 564, "EVP_MD_CTX_copy_ex");
                sub_1411f1b40(6, 190, 0) /* likely */;
                return 0;
            }
        }
        v8 = (struct s_141228cf0_0 *)a2->f0x10_64;
        if (v8 != NULL) {
            if ((uint32_t)ENGINE_init(v8) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 590, "EVP_MD_CTX_copy_ex");
                sub_1411f1b40(6, 0x80026, 0) /* likely */;
                return 0;
            }
        }
        if (a1->f0x8_64 != a2->f0x8_64) {
            v9 = 0;
        } else {
            v9 = a1->f0x20_64;
            sub_1411f3a70(a1, 4);
        }
        sub_1411f8b00(a1, 0);
        *(uint128_u *)a1 = *(uint128_u *)a2;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&a2->f0x10_64;
        *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)&a2->f0x20_64;
        *(uint128_u *)&a1->f0x30_64 = *(uint128_u *)&a2->f0x30_64;
        a1->f0x40_64 = a2->f0x40_64;
        sub_1411f3a60(a1, 1024);
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        if (a2->f0x20_64 != 0) {
            v10 = (void *)a1->f0x8_64;
            v11 = *(uint32_u *)(v10 + 68);
            if (v11 != 0) {
                if (v9 == 0) {
                    v9 = sub_1411e16d0((int64_t)v11);
                    a1->f0x20_64 = v9;
                    if (v9 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\digest.c", 619, "EVP_MD_CTX_copy_ex");
                        sub_1411f1b40((uint32_t)(v9 + 6), 0xc0100, 0) /* likely */;
                        return 0;
                    }
                    v10 = (void *)a1->f0x8_64;
                } else {
                    a1->f0x20_64 = v9;
                }
                memcpy(v9, a2->f0x20_64, (int64_t)*(int32_u *)(v10 + 68)) /* likely */;
            }
        }
        a1->f0x30_64 = a2->f0x30_64;
        v12 = (struct s_141218480_0 *)a2->f0x28_64;
        if (v12 != NULL) {
            v13 = (struct s_141218480_16 *)EVP_PKEY_CTX_dup(v12);
            a1->f0x28_64 = (uint64_t)v13;
            if (v13 == NULL) {
                sub_1411f8b00(a1, 0);
                return 0;
            }
        }
        v14 = *(uint64_u *)(a1->f0x8_64 + 48);
        if (v14 == 0) {
            return 1;
        }
        return ((fn_t)v14)(a1, a2) /* likely */;
    }
    sub_1411f8b00(a1, 0);
    v15 = (struct s_1411f7f50_33 *)a1->f0x40_64;
    if (v15 != NULL && v15->f0x10_32 == 0) {
        v16 = v15->f0x70_32;
        v15->f0x70_32 = v16 - 1;
        if (v16 <= 1) {
            sub_1411f4870(v15);
        }
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&a2->f0x10_64;
    *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)&a2->f0x20_64;
    *(uint128_u *)&a1->f0x30_64 = *(uint128_u *)&a2->f0x30_64;
    a1->f0x40_64 = a2->f0x40_64;
L_b8:
    sub_1411f3a60(a1, 1024);
    v17 = (struct s_141218480_0 *)a2->f0x28_64;
    if (v17 == NULL) {
        return 1;
    }
    v18 = (struct s_141218480_16 *)EVP_PKEY_CTX_dup(v17);
    a1->f0x28_64 = (uint64_t)v18;
    if (v18 != NULL) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\digest.c", 576, "EVP_MD_CTX_copy_ex");
    sub_1411f1b40(6, 190, 0) /* likely */;
    sub_1411f8b00(a1, 0);
    return 0;
}
