/* get_cert_by_subject_ex @ 0x1411fd200
 * name: get_cert_by_subject_ex (string, likely)
 * source (likely, from 6 reporter calls): crypto\x509\by_dir.c:254-383
 * name from strings (likely, unique): "get_cert_by_subject_ex" in crypto\x509\by_dir.c:254-383
 * 1248 bytes, 54 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fd21a __chkstk
 *   0x1411fd2b5 sub_1411ef9e0
 *   0x1411fd2c2 sub_1411f1920
 *   0x1411fd2da sub_1411f1a40
 *   0x1411fd303 sub_1411ffbe0
 *   0x1411fd323 sub_1411ec540
 *   0x1411fd33a sub_1411ec790
 *   0x1411fd36e BUF_MEM_grow
 *   0x1411fd392 sub_1411ecbf0
 *   0x1411fd3a8 sub_1411ec200
 *   0x1411fd3b7 sub_1411ec790
 *   0x1411fd3d8 sub_1411eccb0
 *   0x1411fd41a sub_1412083e0
 *   0x1411fd42a _stat64i32 (import)
 *   0x1411fd462 X509_load_cert_file_ex
 *   0x1411fd47a X509_load_crl_file
 *   0x1411fd4ad sub_1412083e0
 *   0x1411fd4bd _stat64i32 (import)
 *   0x1411fd4d8 sub_1411e51b0
 *   0x1411fd4ea sub_1411ec200
 *   0x1411fd4fa sub_1411ec790
 *   0x1411fd50b sub_1411e5340
 *   0x1411fd523 sub_1411eccf0
 *   0x1411fd54a sub_1411ec200
 *   0x1411fd555 sub_1411ec790
 *   0x1411fd576 sub_1411e16d0
 *   0x1411fd599 sub_1411ec620
 *   0x1411fd5ab sub_1411eccb0
 *   0x1411fd5c0 sub_1411e1720
 *   0x1411fd5c5 sub_1411f1920
 *   0x1411fd5dd sub_1411f1a40
 *   0x1411fd5ff sub_1411eccb0
 *   0x1411fd618 sub_1411ec540
 *   0x1411fd641 sub_1411eccb0
 *   0x1411fd646 sub_1411f1920
 *   0x1411fd66e sub_1411e87e0
 *   0x1411fd675 sub_1411f1920
 *   0x1411fd684 sub_1411f1920
 *   0x1411fd69c sub_1411f1a40
 *   0x1411fd6ad sub_1411f1b40
 *   0x1411fd6b5 sub_1411ef680
 *   0x1411fd6c7 __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f815f0 "crypto\\x509\\by_dir.c"
 *   0x141f81628 "get_cert_by_subject_ex"
 *   0x141f81640 "%s%c%08lx.%s%d"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 stored
 *   0x141f81620 g_141f81620 stored
 * interface:
 *   signature: i32@rax get_cert_by_subject_ex(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411fd200_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411ffbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411fd200_33 * */
    uint64_t f0x18_64; /* struct s_1411fd200_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_0) == 32, "");

struct s_1411fd200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_32) == 24, "");

struct s_1411fd200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_33) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd200_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411ec200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_34) == 24, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_35) == 8, "");

struct s_1411fd200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_36) == 24, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_37) == 16, "");

struct s_1411fd200_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_38) == 16, "");

struct s_1411fd200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e5340_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_39) == 32, "");

struct s_1411e5340_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411eccf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_40) == 24, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd200_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_41) == 8, "");

struct s_1411fd200_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_42) == 24, "");

struct s_1411fd200_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_43) == 24, "");

struct s_1411fd200_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd200_44) == 16, "");

// 0x1411fd200 get_cert_by_subject_ex (1248 bytes)
// likely: the result (heuristic)
int32_t get_cert_by_subject_ex(struct s_1411fd200_0 *a1, uint32_t a2, struct s_1411ffbe0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v7, v9, v11, v18, v19, v23, v26, v27, v29, v31, v33, v34, v35, v36, v38;
    bool v3, v20;
    struct s_1411fd200_32 *v5;
    uint32_t v6, v10, v13, v14, v17, v25, v28;
    struct s_1411fd200_33 *v8;
    int32_t v12, v21, v39;
    struct s_1411fd200_34 *v15;
    void *v16;
    struct s_1411fd200_35 *v22;
    struct s_1411fd200_36 *v24;
    struct s_1411fd200_38 *v30;
    struct s_1411fd200_41 *v32;
    struct s_1411fd200_44 *v37;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint8_t local_1f8[24];
    uint64_t local_1e0;
    uint64_t local_1b0;
    uint8_t local_88[48];

    __chkstk();
    v1 = a5;
    v2 = a6;
    local_218 = a4;
    local_228 = (uint64_t)a1;
    local_220 = v1;
    local_230 = v2;
    local_248 = (uint64_t)&g_141d8c2b8;
    if (a3 != NULL) {
        local_210 = a2;
        v3 = a2 != 1;
        if (v3) {
            if (a2 != 2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\by_dir.c", 254, "get_cert_by_subject_ex");
                v4 = 112;
                v5 = NULL;
                sub_1411f1b40(11, v4, 0) /* likely */;
                v6 = 0;
                sub_1411ef680(v5);
                return v6;
            }
            local_1e0 = (uint64_t)a3;
            local_208 = (uint64_t)local_1f8;
            local_248 = (uint64_t)&g_141f81620;
        } else {
            local_1b0 = (uint64_t)a3;
            local_208 = (uint64_t)local_1f8;
        }
        v5 = (struct s_1411fd200_32 *)sub_1411ef9e0();
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\by_dir.c", 259, "get_cert_by_subject_ex");
            v7 = 0x80007;
            sub_1411f1b40(11, v7, 0) /* likely */;
            v6 = 0;
            sub_1411ef680(v5);
            return v6;
        }
        v8 = (struct s_1411fd200_33 *)a1->f0x10_64;
        v9 = local_230;
        local_250 = (uint64_t)v8;
        v10 = (uint32_t)sub_1411ffbe0(a3, v1, v9, &local_258);
        local_254 = v10;
        if (local_258 == 0) {
            v6 = 0;
            sub_1411ef680(v5);
            return v6;
        }
        local_258 = 0;
        v11 = sub_1411ec540(v8->f0x8_64);
        v12 = local_258;
        if (v12 >= (int32_t)v11) {
            v6 = 0;
            sub_1411ef680(v5);
            return v6;
        }
        v13 = v12;
        v14 = v10;
        for (;;) {
            v15 = (struct s_1411fd200_34 *)sub_1411ec790(v8->f0x8_64, v13);
            v16 = (void *)v15->f0x0_64;
            v17 = 0;
            while (*(uint8_t *)v16 != 0) {
                if (v17 > 0x7fffffff) break;
                v16 = v16 + 1;
                v17 = v17 + 1;
            }
            if (BUF_MEM_grow(v5, (int64_t)(int32_t)((v17 & 0x7fffffff) + 17)) == 0) {
                sub_1411f1920();
                v18 = 275;
                sub_1411f1a40("crypto\\x509\\by_dir.c", v18, "get_cert_by_subject_ex");
                v19 = 0xc0100;
                sub_1411f1b40(11, v19, 0) /* likely */;
                v6 = 0;
                sub_1411ef680(v5);
                return v6;
            }
            v20 = a2 != 2;
            if (v20) {
                local_240 = 0;
                v21 = 0;
                v22 = NULL;
            } else if (v15->f0x10_64 == 0) {
                local_240 = 0;
                v21 = 0;
                v22 = NULL;
            } else {
                local_238 = v14;
                if ((uint32_t)sub_1411ecbf0() == 0) {
                    v6 = 0;
                    sub_1411ef680(v5);
                    return v6;
                }
                v23 = sub_1411ec200(v15->f0x10_64, &local_238);
                if ((int32_t)v23 < 0) {
                    v22 = NULL;
                    v21 = 0;
                } else {
                    v22 = (struct s_1411fd200_35 *)sub_1411ec790(v15->f0x10_64, (uint32_t)v23);
                    v21 = v22->f0x4_32;
                }
                v24 = (struct s_1411fd200_36 *)local_250;
                local_240 = (uint64_t)v22;
                sub_1411eccb0(v24->f0x10_64);
            }
            sub_1412083e0(v5->f0x8_64, v5->f0x10_64, "%s%c%08lx.%s%d", v15->f0x0_64, 47, local_254, local_248, v21) /* likely */;
            if ((int32_t)_stat64i32(v5->f0x8_64, local_88) /* likely */ >= 0) {
                v25 = local_254;
                v26 = local_248;
                for (;;) {
                    if (v3) {
                        if (v20) goto continue_b30;
                        v27 = X509_load_crl_file(a1, v5->f0x8_64, v15->f0x8_32);
                    } else {
                        v27 = X509_load_cert_file_ex(a1, v5->f0x8_64, v15->f0x8_32, local_220, local_230);
                    }
                    if ((uint32_t)v27 == 0) break;
                continue_b30:
                    v28 = v21 + 1;
                    sub_1412083e0(v5->f0x8_64, v5->f0x10_64, "%s%c%08lx.%s%d", v15->f0x0_64, 47, v25, v26, v28) /* likely */;
                    if ((int32_t)_stat64i32(v5->f0x8_64, local_88) /* likely */ <= -1) {
                        v21 = v28;
                        break;
                    }
                    v21 = v28;
                }
                v22 = (struct s_1411fd200_35 *)local_240;
            }
            sub_1411e51b0(a1->f0x18_64);
            v29 = sub_1411ec200(*(uint64_u *)(a1->f0x18_64 + 8), &local_210);
            v30 = (struct s_1411fd200_38 *)sub_1411ec790(*(uint64_u *)(a1->f0x18_64 + 8), (uint32_t)v29);
            sub_1411e5340(*(uint64_u *)(local_228 + 24));
            if (v20) {
                v8 = (struct s_1411fd200_33 *)local_250;
            } else {
                if ((uint32_t)sub_1411eccf0(*(uint64_u *)(local_250 + 16)) == 0) {
                    v6 = 0;
                    sub_1411ef680(v5);
                    return v6;
                }
                if (v22 == NULL) {
                    local_238 = local_254;
                    v31 = sub_1411ec200(v15->f0x10_64, &local_238);
                    v22 = (struct s_1411fd200_35 *)sub_1411ec790(v15->f0x10_64, (uint32_t)v31);
                    if (v22 == NULL) {
                        v32 = (struct s_1411fd200_41 *)sub_1411e16d0((uint32_t)((uint64_t)v22 + 8));
                        if (v32 == NULL) {
                            sub_1411eccb0(*(uint64_u *)(local_250 + 16));
                            sub_1411f1920();
                            v33 = 374;
                            sub_1411f1a40("crypto\\x509\\by_dir.c", v33, "get_cert_by_subject_ex");
                            v34 = 0xc0100;
                            sub_1411f1b40(11, v34, 0) /* likely */;
                            v6 = 0;
                            sub_1411ef680(v5);
                            return v6;
                        }
                        v32->f0x0_32 = local_254;
                        v32->f0x4_32 = v21;
                        if ((uint32_t)sub_1411ec620(v15->f0x10_64, v32) != 0) {
                            v8 = (struct s_1411fd200_33 *)local_250;
                            sub_1411eccb0(v8->f0x10_64);
                            goto L_b44;
                        }
                        sub_1411eccb0(*(uint64_u *)(local_250 + 16));
                        sub_1411e1720();
                        sub_1411f1920();
                        v35 = 383;
                        sub_1411f1a40("crypto\\x509\\by_dir.c", v35, "get_cert_by_subject_ex");
                        v36 = 0xc0100;
                        sub_1411f1b40(11, v36, 0) /* likely */;
                        v6 = 0;
                        sub_1411ef680(v5);
                        return v6;
                    }
                }
                if ((int32_t)v22->f0x4_32 >= v21) {
                    v8 = (struct s_1411fd200_33 *)local_250;
                    sub_1411eccb0(v8->f0x10_64);
                } else {
                    v22->f0x4_32 = v21;
                    v8 = (struct s_1411fd200_33 *)local_250;
                    sub_1411eccb0(v8->f0x10_64);
                }
            }
        L_b44:
            if (v30 != NULL) {
                v37 = (struct s_1411fd200_44 *)local_218;
                v37->f0x0_32 = v30->f0x0_32;
                v37->f0x8_64 = v30->f0x8_64;
                sub_1411e87e0();
                v6 = 1;
                sub_1411ef680(v5);
                return v6;
            }
            local_258 = local_258 + 1;
            v38 = sub_1411ec540(v8->f0x8_64);
            v39 = local_258;
            if (v39 >= (int32_t)v38) {
                v6 = 0;
                sub_1411ef680(v5);
                return v6;
            }
            v13 = v39;
            v14 = local_254;
            a1 = (struct s_1411fd200_0 *)local_228;
        }
    }
    return 0;
}
