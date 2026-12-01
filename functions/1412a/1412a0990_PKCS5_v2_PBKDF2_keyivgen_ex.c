/* PKCS5_v2_PBKDF2_keyivgen_ex @ 0x1412a0990
 * name: PKCS5_v2_PBKDF2_keyivgen_ex (string, likely)
 * source (likely, from 8 reporter calls): crypto\evp\p5_crpt2.c:195-243
 * name from strings (likely, unique): "PKCS5_v2_PBKDF2_keyivgen_ex" in crypto\evp\p5_crpt2.c:195-243
 * 890 bytes, 27 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a09a0 __chkstk
 *   0x1412a09ed sub_1411f30a0
 *   0x1412a09f7 sub_1411f1920
 *   0x1412a0a0f sub_1411f1a40
 *   0x1412a0a1f sub_1411f1b40
 *   0x1412a0a2c sub_1411f31e0
 *   0x1412a0a4d sub_141246bc0
 *   0x1412a0a52 sub_1412f13b0
 *   0x1412a0a5d sub_14121ef60
 *   0x1412a0a6a sub_1411f1920
 *   0x1412a0a82 sub_1411f1a40
 *   0x1412a0a90 sub_1411f1b40
 *   0x1412a0aa5 sub_1411f31e0
 *   0x1412a0ab1 sub_1411f1920
 *   0x1412a0ac9 sub_1411f1a40
 *   0x1412a0ad9 sub_1411f1b40
 *   0x1412a0aef sub_1412436c0
 *   0x1412a0af9 sub_1411f1920
 *   0x1412a0b11 sub_1411f1a40
 *   0x1412a0b20 sub_1411f1b40
 *   0x1412a0b36 sub_1411f2410
 *   0x1412a0b55 sub_14124cc50
 *   0x1412a0b5e sub_1411f1920
 *   0x1412a0b76 sub_1411f1a40
 *   0x1412a0b85 sub_1411f1b40
 *   0x1412a0b93 sub_1411f2340
 *   0x1412a0ba3 sub_1411f8750
 *   0x1412a0bb9 sub_1411f2340
 *   0x1412a0bc1 sub_1411f9a40
 *   0x1412a0bce sub_1411f1920
 *   0x1412a0be6 sub_1411f1a40
 *   0x1412a0bf5 sub_1411f1b40
 *   0x1412a0c07 sub_1411f1920
 *   0x1412a0c1f sub_1411f1a40
 *   0x1412a0c2e sub_1411f1b40
 *   0x1412a0c46 sub_1412436c0
 *   0x1412a0c89 sub_1412a0d10
 *   0x1412a0cb2 sub_1411f59d0
 *   0x1412a0cd1 sub_14000b700
 *   0x1412a0cd9 sub_1412f1390
 *   0x1412a0ce1 sub_1411f87a0
 *   0x1412a0cf3 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb9630 "crypto\\evp\\p5_crpt2.c"
 *   0x141fb9648 "PKCS5_v2_PBKDF2_keyivgen_ex"
 *   0x141fb9668 "assertion failed: keylen <= sizeof(key)"
 * interface:
 *   signature: i32@rax PKCS5_v2_PBKDF2_keyivgen_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f31e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a0990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412a0990_33 * */
    uint64_t f0x8_64; /* struct s_141243910_1 * */
    uint64_t f0x10_64; /* struct s_141243910_1 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0990_32) == 32, "");

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a0990_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412a0990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0990_33) == 16, "");

struct s_1412a0990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0990_34) == 16, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a0990 PKCS5_v2_PBKDF2_keyivgen_ex (890 bytes)
// likely: the result (heuristic)
int32_t PKCS5_v2_PBKDF2_keyivgen_ex(struct s_1411f31e0_0 *a1, uint64_t a2, uint32_t a3, struct s_14121ef60_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v11, v12, v13, v17;
    uint32_t v3, v7, v9, v14, v18, v19;
    struct s_1412a0990_32 *v4;
    int32_t v5;
    struct s_141243910_1 *v6;
    struct s_1411f87a0_0 *v8;
    void *v10;
    struct s_1412a0990_33 *v15;
    struct s_1412a0990_34 *v16;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    v1 = a9;
    v2 = a8;
    local_a8 = v2;
    local_b0 = v1;
    local_b8 = a3;
    local_a0 = a2;
    if (sub_1411f30a0(a1) != 0) {
        v3 = (uint32_t)sub_1411f31e0(a1);
        if (v3 >= 65) {
            sub_141246bc0("assertion failed: keylen <= sizeof(key)") /* likely */;
        }
        v4 = (struct s_1412a0990_32 *)sub_14121ef60(sub_1412f13b0(), a4);
        if (v4 != NULL) {
            v5 = (uint32_t)sub_1411f31e0(a1);
            if (v5 > -1) {
                v6 = (struct s_141243910_1 *)v4->f0x10_64;
                if (v6 != NULL) {
                    if ((uint32_t)sub_1412436c0(v6) != (uint32_t)v5) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 220, "PKCS5_v2_PBKDF2_keyivgen_ex");
                        sub_1411f1b40(6, 123, 0) /* likely */;
                        v7 = v5;
                        v8 = NULL;
                        v9 = 0;
                        goto L_b24;
                    }
                }
                v10 = (void *)v4->f0x18_64;
                if (v10 == NULL) {
                    v11 = 163;
                } else {
                    v11 = sub_1411f2410(*(uint64_u *)v10);
                }
                if ((uint32_t)sub_14124cc50(1, (uint32_t)v11, 0, &local_c8, 0) != 0) {
                    v12 = sub_1411f2340(local_c8);
                    v13 = sub_1411f8750(v2, v12, local_b0);
                    local_c0 = v13;
                    if (v13 == 0) {
                        v13 = sub_1411f9a40(sub_1411f2340(local_c8));
                        if (v13 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 238, "PKCS5_v2_PBKDF2_keyivgen_ex");
                            v14 = v13 + 125;
                            sub_1411f1b40(v14 - 119, v14, 0) /* likely */;
                            v9 = 0;
                            goto L_b23;
                        }
                    }
                    v15 = (struct s_1412a0990_33 *)v4->f0x0_64;
                    if (v15->f0x0_32 == 4) {
                        v16 = (struct s_1412a0990_34 *)v15->f0x8_64;
                        v17 = v16->f0x8_64;
                        v18 = v16->f0x0_32;
                        v19 = (uint32_t)sub_1412436c0(v4->f0x8_64);
                        if ((uint32_t)sub_1412a0d10(local_a0, local_b8, v17, v18, v19, v13, v5, local_98, local_a8, local_b0) == 0) {
                            v9 = 0;
                        } else {
                            v9 = (uint32_t)sub_1411f59d0(a1, 0, 0, local_98, 0, a7);
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 243, "PKCS5_v2_PBKDF2_keyivgen_ex");
                        sub_1411f1b40(6, 126, 0) /* likely */;
                        v9 = 0;
                    }
                L_b23:
                    v7 = v5;
                    v8 = (struct s_1411f87a0_0 *)local_c0;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 230, "PKCS5_v2_PBKDF2_keyivgen_ex");
                    sub_1411f1b40(6, 125, 0) /* likely */;
                    v7 = v5;
                    v8 = NULL;
                    v9 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 212, "PKCS5_v2_PBKDF2_keyivgen_ex");
                sub_1411f1b40(6, 130, 0) /* likely */;
                v7 = v3;
                v8 = NULL;
                v9 = 0;
            }
        L_b24:;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 206, "PKCS5_v2_PBKDF2_keyivgen_ex");
            sub_1411f1b40((uint32_t)((uint64_t)v4 + 6), (uint32_t)((uint64_t)v4 + 114), 0) /* likely */;
            v7 = v3;
            v8 = NULL;
            v9 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 195, "PKCS5_v2_PBKDF2_keyivgen_ex");
        sub_1411f1b40(6, 131, 0) /* likely */;
        v7 = 0;
        v4 = NULL;
        v8 = NULL;
        v9 = 0;
    }
    sub_14000b700(local_98, v7);
    sub_1412f1390(v4);
    sub_1411f87a0(v8);
    return v9;
}
