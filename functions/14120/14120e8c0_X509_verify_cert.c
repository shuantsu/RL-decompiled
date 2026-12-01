/* X509_verify_cert @ 0x14120e8c0
 * name: X509_verify_cert (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\x509_vfy.c:266-280
 * name from strings (likely, unique): "X509_verify_cert" in crypto\x509\x509_vfy.c:266-280
 * 806 bytes, 41 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e8c8 __chkstk
 *   0x14120e8d8 sub_1411f1920
 *   0x14120e8f0 sub_1411f1a40
 *   0x14120e900 sub_1411f1b40
 *   0x14120e918 sub_1411f1920
 *   0x14120e930 sub_1411f1a40
 *   0x14120e93f sub_1411f1b40
 *   0x14120e969 sub_1411f1920
 *   0x14120e981 sub_1411f1a40
 *   0x14120e992 sub_1411f1b40
 *   0x14120e9bf sub_1412006a0
 *   0x14120e9f9 sub_141210520
 *   0x14120ea1e sub_1411ec790
 *   0x14120ea39 (indirect)
 *   0x14120ea74 sub_1411ec540
 *   0x14120ea90 sub_1411e7f20
 *   0x14120eab4 sub_141211860
 *   0x14120eadd X509_get_pubkey_parameters
 *   0x14120eaf5 sub_141210590
 *   0x14120eb0f sub_141210320
 *   0x14120eb36 (indirect)
 *   0x14120eb5d sub_141210590
 *   0x14120eb80 sub_1411ec790
 *   0x14120eb9e (indirect)
 *   0x14120eba6 sub_1412124d0
 * structure: 20 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f833f8 "X509_verify_cert"
 * interface:
 *   signature: i64@rax X509_verify_cert(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120e8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ffcb0_1 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[84];
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_1411ffcb0_1 * */
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* struct s_14120e8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e8c0_0) == 248, "");

struct s_1411ffcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120e8c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e8c0_32) == 53, "");

// 0x14120e8c0 X509_verify_cert (806 bytes)
// likely: the result (heuristic)
uint64_t X509_verify_cert(struct s_14120e8c0_0 *a1)
{
    struct s_1411ffcb0_1 *v1, *v2, *v7;
    uint64_t v3, v4, v8, v10;
    struct s_14120e8c0_32 *v5, *v6;
    uint32_t v9;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_vfy.c", 266, "X509_verify_cert");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 11), 0xc0102, 0) /* likely */;
        return (uint32_t)((uint64_t)a1 - 1);
    }
    v1 = (struct s_1411ffcb0_1 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_vfy.c", 270, "X509_verify_cert");
        sub_1411f1b40(11, 105, 0) /* likely */;
        a1->f0xb0_32 = 69;
        return 0xffffffff;
    }
    if (a1->f0x98_64 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_vfy.c", 280, "X509_verify_cert");
        sub_1411f1b40(11, 0xc0101, 0) /* likely */;
        a1->f0xb0_32 = 69;
        return 0xffffffff;
    }
    if ((uint32_t)sub_1412006a0((void *)a1 + 152, v1, 1) == 0) {
        a1->f0xb0_32 = 17;
        return 0xffffffff;
    }
    v2 = (struct s_1411ffcb0_1 *)a1->f0x8_64;
    a1->f0x94_32 = 1;
    if ((uint32_t)sub_141210520(a1, v2) == 0) {
        v3 = a1->f0x8_64;
        a1->f0xac_32 = 0;
        if (v3 == 0) {
            v3 = sub_1411ec790(a1->f0x98_64, 0);
        }
        a1->f0xb8_64 = v3;
        a1->f0xb0_32 = 66;
        v4 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
        if ((uint32_t)v4 == 0) {
            return v4;
        }
    }
    v5 = (struct s_14120e8c0_32 *)a1->f0xf0_64;
    if (v5 != NULL) {
        if ((int32_t)sub_1411ec540(v5->f0x8_64) >= 1) {
            v6 = (struct s_14120e8c0_32 *)a1->f0xf0_64;
            v7 = (struct s_1411ffcb0_1 *)a1->f0x8_64;
            sub_1411e7f20(v6->f0x20_64);
            v6->f0x20_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x2c_64 = 0xffffffffffffffff;
            v8 = sub_141211860(a1, a1->f0x8_64, 0);
            if ((uint32_t)v8 != 0 || ((v6->f0x28_8 & 5) == 0 && (int32_t)v6->f0x2c_32 <= -1)) {
                if ((uint32_t)X509_get_pubkey_parameters(0, a1->f0x98_64) == 0) {
                    v9 = 0xffffffff;
                    goto L_b35;
                }
                if ((int32_t)v8 >= 1) {
                    if ((uint32_t)sub_141210590(a1, v7) == 0) {
                        v9 = 0;
                        goto L_b35;
                    }
                    if ((v6->f0x34_8 & 1) == 0) {
                        if ((uint32_t)sub_141210320(a1) == 0) {
                            v9 = 0;
                            goto L_b35;
                        }
                    }
                    a1->f0xac_32 = 0;
                    a1->f0xb8_64 = (uint64_t)v7;
                    v10 = ((fn_t)a1->f0x38_64)(1, a1) /* likely */;
                    goto L_b34;
                }
                if ((v8 >> 31) & 1) {
                    a1->f0xac_32 = 0;
                    a1->f0xb8_64 = (uint64_t)v7;
                    a1->f0xb0_32 = 17;
                    v9 = 0xffffffff;
                    goto L_b35;
                }
                if ((uint32_t)sub_141210590(a1, v7) == 0) {
                    v9 = 0;
                    goto L_b35;
                }
                a1->f0xac_32 = 0;
                if (v7 == NULL) {
                    v7 = (struct s_1411ffcb0_1 *)sub_1411ec790(a1->f0x98_64, 0);
                }
                a1->f0xb8_64 = (uint64_t)v7;
                a1->f0xb0_32 = 65;
                v10 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                goto L_b34;
            }
        }
    }
    v10 = sub_1412124d0(a1);
L_b34:
    v9 = v10;
L_b35:
    if ((int32_t)v9 <= 0) {
        if (a1->f0xb0_32 == 0) {
            a1->f0xb0_32 = 1;
        }
    }
    return v9;
}
