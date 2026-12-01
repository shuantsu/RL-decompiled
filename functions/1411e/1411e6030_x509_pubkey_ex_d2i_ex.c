/* x509_pubkey_ex_d2i_ex @ 0x1411e6030
 * name: x509_pubkey_ex_d2i_ex (string, likely)
 * source (likely, from 10 reporter calls): crypto\x509\x_pubkey.c:93-234
 * name from strings (likely, unique-among): "x509_pubkey_ex_d2i_ex" in crypto\x509\x_pubkey.c:144-224
 * also contains code of (likely, inlined): x509_pubkey_ex_new_ex (crypto\x509\x_pubkey.c:120, in 2 functions)
 * 974 bytes, 34 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6045 __chkstk
 *   0x1411e6098 sub_1411e1a00
 *   0x1411e60ae sub_141237ba0
 *   0x1411e60c5 sub_1411f0d20
 *   0x1411e60e1 sub_1411e7be0
 *   0x1411e60f2 sub_141237ba0
 *   0x1411e6109 sub_1411f0d20
 *   0x1411e611b sub_1411f1920
 *   0x1411e6133 sub_1411f1a40
 *   0x1411e6144 sub_1411f1b40
 *   0x1411e6153 sub_141237b40
 *   0x1411e615c sub_1411f0cf0
 *   0x1411e6165 sub_1411fa4c0
 *   0x1411e617b sub_1411e1720
 *   0x1411e6190 sub_1411e1720
 *   0x1411e6195 sub_1411f1920
 *   0x1411e61ad sub_1411f1a40
 *   0x1411e61be sub_1411f1b40
 *   0x1411e6205 sub_14121fd50
 *   0x1411e621a sub_1411f1920
 *   0x1411e6232 sub_1411f1a40
 *   0x1411e6242 sub_1411f1b40
 *   0x1411e6255 sub_1411fa4c0
 *   0x1411e625e sub_1411e9000
 *   0x1411e626a x509_pubkey_decode
 *   0x1411e6276 sub_1411e88f0
 *   0x1411e62af sub_1411edb30
 *   0x1411e62bc sub_1411f1920
 *   0x1411e62d4 sub_1411f1a40
 *   0x1411e62e5 sub_1411f1b40
 *   0x1411e630e sub_1411f24e0
 *   0x1411e634c sub_14122fcb0
 *   0x1411e6366 sub_14122f460
 *   0x1411e6377 sub_1411e88f0
 *   0x1411e637c sub_1411f1920
 *   0x1411e6394 sub_1411f1a40
 *   0x1411e63a3 sub_1411f1b40
 *   0x1411e63aa sub_1411e8dd0
 *   0x1411e63b7 sub_14122e240
 *   0x1411e63cc sub_1411e1720
 *   0x1411e63de __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64ee8 "x509_pubkey_ex_new_ex"
 *   0x141f64f00 "x509_pubkey_ex_d2i_ex"
 *   0x141f64f18 "SubjectPublicKeyInfo"
 *   0x141f64f30 "DER"
 * globals:
 *   0x141f64e00 g_141f64e00 arg
 * interface:
 *   signature: i32@rax x509_pubkey_ex_d2i_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e6030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
    uint64_t f0x10_64; /* struct s_1411fa4c0_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e6030_32) == 41, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e6030 x509_pubkey_ex_d2i_ex (974 bytes)
// likely: the result (heuristic)
int32_t x509_pubkey_ex_d2i_ex(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1411e6030_32 *v1, *v13;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v12;
    void *v3, *v11, *v17;
    uint32_t v9, v16;
    int32_t v14;
    struct s_14122e240_0 *v15;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[56];

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = a8;
    v3 = (void *)a10;
    v4 = *(uint64_u *)a2;
    *(uint32_u *)local_88 = a3;
    if (v1 == NULL) {
        v1 = (struct s_1411e6030_32 *)sub_1411e1a00(48);
        if (v1 != NULL) {
            if (v1->f0x0_64 == 0) {
                v5 = sub_141237ba0();
                v1->f0x0_64 = v5;
                if (v5 == 0) goto L_b13;
            }
            if (v1->f0x8_64 == 0) {
                v6 = sub_1411f0d20();
                v1->f0x8_64 = v6;
                if (v6 == 0) goto L_b13;
            }
            if ((uint32_t)sub_1411e7be0(v1, a9, v3) != 0) {
                *(ptr_u *)a1 = v1;
                goto L_b8;
            }
        L_b13:
            sub_141237b40(v1->f0x0_64);
            sub_1411f0cf0(v1->f0x8_64);
            sub_1411fa4c0(v1->f0x10_64);
            sub_1411e1720();
            sub_1411e1720();
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 120, "x509_pubkey_ex_new_ex");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        return 0;
    }
L_b8:
    if (v1->f0x0_64 == 0) {
        v7 = sub_141237ba0();
        v1->f0x0_64 = v7;
        if (v7 == 0) goto L_b12;
    }
    if (v1->f0x8_64 == 0) {
        v8 = sub_1411f0d20();
        v1->f0x8_64 = v8;
        if (v8 == 0) goto L_b12;
    }
    v9 = a6;
    v10 = sub_14121fd50(a1, a2, *(uint32_u *)local_88, &g_141f64e00, a5, v9, a7, v2);
    if ((int32_t)v10 < 1) {
        return v10;
    }
    v11 = *(ptr_u *)a2;
    v12 = (uint64_t)v11 - v4;
    if ((uint64_t)v11 == v4) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 156, "x509_pubkey_ex_d2i_ex");
        sub_1411f1b40((uint32_t)(v12 + 13), 0xc0103, 0) /* likely */;
        return 0;
    }
    v13 = *(ptr_u *)a1;
    sub_1411fa4c0(v13->f0x10_64);
    v13->f0x10_64 = 0;
    sub_1411e9000();
    v14 = (uint32_t)x509_pubkey_decode((void *)v13 + 16, v13);
    if (v14 != -1) {
        if (v14 > 0) {
            v15 = NULL;
            sub_1411e8dd0();
            v16 = 1;
        } else if ((v13->f0x28_8 & 1) != 0) {
            v15 = NULL;
            sub_1411e8dd0();
            v16 = 1;
        } else {
            *(uint64_u *)local_88 = v12;
            if (v9 != 0) {
                v4 = sub_1411edb30(v4, v12, "crypto\\x509\\x_pubkey.c", 192) /* likely */;
                if (v4 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\x_pubkey.c", 194, "x509_pubkey_ex_d2i_ex");
                    sub_1411f1b40((uint32_t)(v4 + 13), 0xc0100, 0) /* likely */;
                    return 0;
                }
                *(uint8_t *)v4 = 48;
            }
            v17 = (void *)v13->f0x0_64;
            local_80 = v4;
            if ((int32_t)sub_1411f24e0(local_78, 50, *(uint64_u *)v17, 0) < 1) {
                sub_1411e88f0();
                v15 = NULL;
                v16 = v14;
            } else {
                v15 = (struct s_14122e240_0 *)sub_14122fcb0((void *)v13 + 16, "DER", "SubjectPublicKeyInfo", local_78, 134, v13->f0x18_64, v13->f0x20_64);
                if (v15 == NULL) {
                    sub_1411e8dd0();
                    v16 = 1;
                } else if ((uint32_t)sub_14122f460(v15, &local_80, local_88) == 0) {
                    sub_1411e8dd0();
                    v16 = 1;
                } else if (*(uint64_u *)local_88 == 0) {
                    sub_1411e8dd0();
                    v16 = 1;
                } else {
                    sub_1411e88f0();
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\x_pubkey.c", 224, "x509_pubkey_ex_d2i_ex");
                    sub_1411f1b40(13, 114, 0) /* likely */;
                    v16 = v14;
                }
            }
        }
    } else {
        sub_1411e88f0();
        v15 = NULL;
        v16 = v14;
    }
    sub_14122e240(v15);
    sub_1411e1720();
    return (uint64_t)v16;
L_b12:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_pubkey.c", 144, "x509_pubkey_ex_d2i_ex");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return 0;
}
