/* X509_STORE_CTX_init @ 0x14120e060
 * name: X509_STORE_CTX_init (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x509_vfy.c:2321
 * name from strings (likely, unique): "X509_STORE_CTX_init" in crypto\x509\x509_vfy.c:2321
 * 751 bytes, 54 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e075 __chkstk
 *   0x14120e08e sub_1411f1920
 *   0x14120e0a6 sub_1411f1a40
 *   0x14120e0b6 sub_1411f1b40
 *   0x14120e0c0 sub_14120df30
 *   0x14120e25e sub_1411e5a80
 *   0x14120e282 sub_1411e56f0
 *   0x14120e298 sub_1411e5990
 *   0x14120e2a4 sub_1411e56f0
 *   0x14120e2c1 sub_141202b20
 *   0x14120e2c8 sub_141202ad0
 *   0x14120e2d5 sub_1403ac980
 *   0x14120e2f0 sub_1411ed3d0
 *   0x14120e305 sub_1411f1920
 *   0x14120e31a sub_1411f1a40
 *   0x14120e32b sub_1411f1b40
 *   0x14120e333 sub_14120df30
 * structure: 31 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f46040 "default"
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83470 "X509_STORE_CTX_init"
 * interface:
 *   signature: i32@rax X509_STORE_CTX_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120e060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e56f0_1 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e060_1) == 128, "");

struct s_14120e060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14120e060_1 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14120e060_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e060_0) == 252, "");

struct s_14120e060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e060_32) == 32, "");

struct s_1411e56f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403ac980_0; /* likely: accessed elsewhere (types.h) */

// 0x14120e060 X509_STORE_CTX_init (751 bytes)
// likely: the result (heuristic)
int32_t X509_STORE_CTX_init(struct s_14120e060_0 *a1, struct s_14120e060_1 *a2, void *a3, void *a4)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v20;
    struct s_14120e060_32 *v14, *v17;
    uint32_t v15;
    struct s_1411e56f0_1 *v16;
    struct s_1403ac980_0 *v19;

    __chkstk();
    if (a1 != NULL) {
        sub_14120df30(a1);
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x18_64 = 0;
        a1->f0x90_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x98_64 = 0;
        a1->f0xac_64 = 0;
        a1->f0xa8_32 = 0;
        a1->f0xb8_64 = 0;
        a1->f0xc0_64 = 0;
        a1->f0xc8_64 = 0;
        a1->f0xd0_64 = 0;
        a1->f0xa0_64 = 0;
        a1->f0xd8_64 = 0;
        a1->f0xf0_64 = 0;
        a1->f0xf8_32 = 0;
        a1->f0x8_64 = (uint64_t)a3;
        a1->f0x10_64 = (uint64_t)a4;
        a1->f0xe0_64 = 0;
        a1->f0xe8_64 = 0;
        v1 = a2 == NULL;
        if (v1) {
            v2 = 0;
        } else {
            v2 = a2->f0x78_64;
        }
        a1->f0x88_64 = v2;
        if (v1) {
            v3 = (uint64_t)sub_1412104e0;
        } else {
            v3 = a2->f0x38_64;
            if (v3 == 0) {
                v3 = (uint64_t)sub_1412104e0;
            }
        }
        a1->f0x48_64 = v3;
        if (v1) {
            v4 = (uint64_t)sub_1411e4ab0;
        } else {
            v4 = a2->f0x30_64;
            if (v4 == 0) {
                v4 = (uint64_t)sub_1411e4ab0;
            }
        }
        a1->f0x40_64 = v4;
        if (v1) {
            v5 = (uint64_t)sub_141212290;
        } else {
            v5 = a2->f0x28_64;
            if (v5 == 0) {
                v5 = (uint64_t)sub_141212290;
            }
        }
        a1->f0x38_64 = v5;
        if (v1) {
            v6 = (uint64_t)sub_141212040;
        } else {
            v6 = a2->f0x20_64;
            if (v6 == 0) {
                v6 = (uint64_t)sub_141212040;
            }
        }
        a1->f0x30_64 = v6;
        if (v1) {
            v7 = (uint64_t)sub_141210b30;
        } else {
            v7 = a2->f0x40_64;
            if (v7 == 0) {
                v7 = (uint64_t)sub_141210b30;
            }
        }
        a1->f0x50_64 = v7;
        if (v1) {
            v8 = 0;
        } else {
            v8 = a2->f0x48_64;
        }
        a1->f0x58_64 = v8;
        if (v1) {
            v9 = (uint64_t)sub_14120f6d0;
        } else {
            v9 = a2->f0x50_64;
            if (v9 == 0) {
                v9 = (uint64_t)sub_14120f6d0;
            }
        }
        a1->f0x60_64 = v9;
        if (v1) {
            v10 = (uint64_t)sub_14120f460;
        } else {
            v10 = a2->f0x58_64;
            if (v10 == 0) {
                v10 = (uint64_t)sub_14120f460;
            }
        }
        a1->f0x68_64 = v10;
        if (v1) {
            v11 = (uint64_t)check_policy;
        } else {
            v11 = a2->f0x60_64;
            if (v11 == 0) {
                v11 = (uint64_t)check_policy;
            }
        }
        a1->f0x70_64 = v11;
        if (v1) {
            v12 = (uint64_t)sub_1411e4770;
        } else {
            v12 = a2->f0x68_64;
            if (v12 == 0) {
                v12 = (uint64_t)sub_1411e4770;
            }
        }
        a1->f0x78_64 = v12;
        if (v1) {
            v13 = (uint64_t)sub_1411e4900;
        } else {
            v13 = a2->f0x70_64;
            if (v13 == 0) {
                v13 = (uint64_t)sub_1411e4900;
            }
        }
        a1->f0x80_64 = v13;
        v14 = (struct s_14120e060_32 *)sub_1411e5a80();
        a1->f0x20_64 = (uint64_t)v14;
        if (v14 != NULL) {
            if (v1) {
                v14->f0x10_32 = v14->f0x10_32 | 0x11;
            } else if ((uint32_t)sub_1411e56f0(v14, a2->f0x18_64) == 0) {
                v15 = 2427;
                goto L_b51;
            }
            v16 = (struct s_1411e56f0_1 *)sub_1411e5990("default");
            if ((uint32_t)sub_1411e56f0(a1->f0x20_64, v16) != 0) {
                v17 = (struct s_14120e060_32 *)a1->f0x20_64;
                if (v17->f0x1c_32 == 0) {
                    v18 = sub_141202b20(v17->f0x18_32);
                    v19 = (struct s_1403ac980_0 *)sub_141202ad0((uint32_t)v18);
                    if (v19 != NULL) {
                        v20 = sub_1403ac980(v19);
                        *(uint32_u *)(a1->f0x20_64 + 28) = v20;
                    }
                }
                if ((uint32_t)sub_1411ed3d0(5, a1, (void *)a1 + 224) != 0) {
                    return 1;
                }
                v15 = 2446;
            } else {
                v15 = 2427;
            }
        } else {
            v15 = 2412;
        }
    L_b51:
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_vfy.c", v15, "X509_STORE_CTX_init");
        sub_1411f1b40(11, 0xc0100, 0) /* likely */;
        sub_14120df30(a1);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_vfy.c", 2321, "X509_STORE_CTX_init");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 11), 0xc0102, 0) /* likely */;
    }
    return 0;
}
