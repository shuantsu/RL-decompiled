/* pkcs12_gen_mac @ 0x1412bb5d0
 * name: pkcs12_gen_mac (string, likely)
 * source (likely, from 5 reporter calls): crypto\pkcs12\p12_mutl.c:131-147
 * name from strings (likely, unique): "pkcs12_gen_mac" in crypto\pkcs12\p12_mutl.c:131-147
 * 1130 bytes, 33 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bb5d9 __chkstk
 *   0x1412bb634 sub_1411f2410
 *   0x1412bb63e sub_1411f1920
 *   0x1412bb654 sub_1411f1a40
 *   0x1412bb662 sub_1411f1b40
 *   0x1412bb6a6 sub_1412436c0
 *   0x1412bb6bd sub_14127a4f0
 *   0x1412bb6d1 sub_141237b60
 *   0x1412bb6ea sub_1411f24e0
 *   0x1412bb71e sub_1411f8750
 *   0x1412bb733 sub_1411f2410
 *   0x1412bb73a sub_1411f2340
 *   0x1412bb742 sub_1411f9a40
 *   0x1412bb74f sub_1411f1920
 *   0x1412bb765 sub_1411f1a40
 *   0x1412bb773 sub_1411f1b40
 *   0x1412bb78a sub_1411f3b90
 *   0x1412bb795 sub_14119d490
 *   0x1412bb7bf sub_1412561a0
 *   0x1412bb801 sub_1412a05f0
 *   0x1412bb83a sub_14000b700
 *   0x1412bb83f sub_141229030
 *   0x1412bb862 sub_141229250
 *   0x1412bb87d sub_141229550
 *   0x1412bb899 sub_1412291a0
 *   0x1412bb8b5 sub_14000b700
 *   0x1412bb8bd sub_141228fc0
 *   0x1412bb8c5 sub_1411f87a0
 *   0x1412bb8ff __security_check_cookie
 *   0x1412bb90f sub_1411f1920
 *   0x1412bb927 sub_1411f1a40
 *   0x1412bb936 sub_1411f1b40
 *   0x1412bb982 (indirect)
 *   0x1412bb98c sub_1411f1920
 *   0x1412bb9a4 sub_1411f1a40
 *   0x1412bb9b3 sub_1411f1b40
 *   0x1412bb9fc sub_1412f1220
 *   0x1412bba09 sub_1411f1920
 *   0x1412bba21 sub_1411f1a40
 *   0x1412bba30 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc32e8 "pkcs12_gen_mac"
 *   0x141fc32f8 "crypto\\pkcs12\\p12_mutl.c"
 *   0x141fc3318 "LEGACY_GOST_PKCS12"
 * interface:
 *   signature: i32@rax pkcs12_gen_mac(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412bb4b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412bb5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412bb5d0_33 * */
    uint64_t f0x10_64; /* struct s_1412bb5d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb5d0_0) == 24, "");

struct s_1412bb5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_1412bb5d0_35 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb5d0_32) == 56, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bb5d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14127a4f0_0 * */
    uint64_t f0x8_64; /* struct s_1412bb5d0_34 * */
    uint64_t f0x10_64; /* struct s_141243910_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb5d0_33) == 24, "");

struct s_1412bb5d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb5d0_34) == 16, "");

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_141228fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bb5d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb5d0_35) == 16, "");

// 0x1412bb5d0 pkcs12_gen_mac (1130 bytes)
// likely: the result (heuristic)
int32_t pkcs12_gen_mac(struct s_1412bb5d0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1412bb5d0_32 *v1, *v9, *v24;
    uint64_t v2, v6, v12, v14, v17, v21;
    struct s_1411f2410_0 *v3;
    struct s_1412bb5d0_33 *v4;
    struct s_1412bb5d0_34 *v5;
    struct s_141243910_1 *v7;
    uint32_t v8, v16, v18, v20, v22, v23, v26;
    struct s_140279080_0 *v10, *v11;
    int32_t v13;
    struct s_141228fc0_0 *v15;
    uint128_t v19;
    struct s_1412bb5d0_35 *v25;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[80];

    __chkstk();
    v1 = (struct s_1412bb5d0_32 *)a1->f0x10_64;
    local_160 = a5;
    v2 = a6;
    local_158 = a4;
    v3 = (struct s_1411f2410_0 *)v1->f0x18_64;
    local_184 = a3;
    local_180 = a2;
    local_168 = v2;
    if ((uint32_t)sub_1411f2410(v3) == 21) {
        v4 = (struct s_1412bb5d0_33 *)a1->f0x8_64;
        v5 = (struct s_1412bb5d0_34 *)v4->f0x8_64;
        v6 = v5->f0x8_64;
        local_188 = v5->f0x0_32;
        v7 = (struct s_141243910_1 *)v4->f0x10_64;
        if (v7 != NULL) {
            v8 = (uint32_t)sub_1412436c0(v7);
            v4 = (struct s_1412bb5d0_33 *)a1->f0x8_64;
        } else {
            v8 = 1;
        }
        sub_14127a4f0(v4->f0x0_64, &local_170, 0);
        sub_141237b60(&local_178, 0, 0, local_170);
        if ((int32_t)sub_1411f24e0(local_a8, 80, local_178, 0) > -1) {
            v9 = (struct s_1412bb5d0_32 *)a1->f0x10_64;
            v10 = (struct s_140279080_0 *)sub_1411f8750(v9->f0x28_64, local_a8, v9->f0x30_64);
            if (v10 != NULL) {
                v11 = v10;
            } else {
                v12 = sub_1411f2410(local_178);
                v11 = (struct s_140279080_0 *)sub_1411f9a40(sub_1411f2340((uint32_t)v12));
                if (v11 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", (uint32_t)((uint64_t)v11 + 117), "pkcs12_gen_mac");
                    sub_1411f1b40((uint32_t)((uint64_t)v11 + 35), (uint32_t)((uint64_t)v11 + 118), 0) /* likely */;
                    return 0;
                }
            }
            v13 = (uint32_t)sub_1411f3b90(v11);
            v14 = sub_14119d490(v11);
            if (v13 < 0) {
                v15 = NULL;
                v16 = 0;
            } else {
                if ((uint32_t)v14 == 809 || (uint32_t)v14 - 982 <= 1) {
                    v17 = sub_1412561a0("LEGACY_GOST_PKCS12") /* likely */;
                    if (v17 == 0) {
                        v18 = v17 + 32;
                        if ((uint32_t)sub_1412a05f0(local_180, local_184, v6, local_188, v8, v11, 96, local_108) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", 131, "pkcs12_gen_mac");
                            sub_1411f1b40(35, 107, 0) /* likely */;
                            v15 = NULL;
                            v16 = 0;
                            goto L_b20;
                        }
                        v19 = local_b8;
                        local_148 = local_c8;
                        local_138 = v19;
                        sub_14000b700(local_108, v18 + 64);
                        v20 = v18;
                        goto L_b16;
                    }
                }
                v21 = local_168;
                v22 = local_188;
                v23 = local_184;
                if (v21 == 0) {
                    v24 = (struct s_1412bb5d0_32 *)a1->f0x10_64;
                    if ((uint32_t)sub_1412f1220(local_180, v23, v6, v22, 3, v8, v13, &local_148, v11, v24->f0x28_64, v24->f0x30_64) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", 147, "pkcs12_gen_mac");
                        sub_1411f1b40(35, 107, 0) /* likely */;
                        v15 = NULL;
                        v16 = 0;
                        goto L_b20;
                    }
                    v20 = v13;
                } else {
                    if ((uint32_t)((fn_t)v21)(local_180, v23, v6, v22, 3, v8, v13, &local_148, v11) /* likely */ == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", 138, "pkcs12_gen_mac");
                        sub_1411f1b40(35, 107, 0) /* likely */;
                        v15 = NULL;
                        v16 = 0;
                        goto L_b20;
                    }
                    v20 = v13;
                }
            L_b16:
                v15 = (struct s_141228fc0_0 *)sub_141229030();
                if (v15 == NULL) {
                    v16 = 0;
                } else if ((uint32_t)sub_141229250(v15, &local_148, v20, v11, 0) == 0) {
                    v16 = 0;
                } else {
                    v25 = *(ptr_u *)(a1->f0x10_64 + 32);
                    if ((uint32_t)sub_141229550(v15, v25->f0x8_64, (int64_t)(int32_t)v25->f0x0_32) == 0) {
                        v16 = 0;
                    } else {
                        v16 = (uint32_t)sub_1412291a0(v15, local_158, local_160) != 0;
                    }
                }
            }
        L_b20:
            sub_14000b700(&local_148, 64);
            sub_141228fc0(v15);
            sub_1411f87a0(v10);
            return v16;
        }
        v26 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", 97, "pkcs12_gen_mac");
        sub_1411f1b40(35, 121, 0) /* likely */;
        v26 = 0;
    }
    return v26;
}
