/* sub_1412987b0 @ 0x1412987b0
 * source (likely, from 1 reporter call): crypto\x509\v3_cpols.c:472
 * 777 bytes, 34 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412987c3 __chkstk
 *   0x1412987dd sub_1411ec540
 *   0x14129880f sub_1411e3130
 *   0x141298819 sub_1411ec790
 *   0x141298835 sub_1412082d0
 *   0x141298840 i2a_ASN1_OBJECT
 *   0x14129885a sub_1411e3130
 *   0x141298871 sub_1411ec540
 *   0x14129888e sub_1411e3130
 *   0x141298898 sub_1411ec790
 *   0x1412988a3 sub_1411f2410
 *   0x1412988cd sub_1412082d0
 *   0x1412988d8 i2a_ASN1_OBJECT
 *   0x1412988ec sub_1412082d0
 *   0x141298928 sub_1412082d0
 *   0x141298931 sub_1411ec540
 *   0x141298965 sub_1412082d0
 *   0x141298970 sub_1411ec540
 *   0x141298986 sub_1411ec790
 *   0x14129899c sub_1411e3130
 *   0x1412989b0 sub_1411e3130
 *   0x1412989bc sub_1411eb470
 *   0x1412989d3 sub_1411e3130
 *   0x1412989e8 sub_1411e1720
 *   0x1412989f3 sub_1411ec540
 *   0x141298a0d sub_1411e3130
 *   0x141298a4f sub_1412082d0
 *   0x141298a5e sub_1411ec540
 *   0x141298a87 sub_1411ec540
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81988 ", "
 *   0x141fb6f28 "crypto\\x509\\v3_cpols.c"
 *   0x141fb7000 "%*sPolicy: "
 *   0x141fb7010 "%*sCPS: %.*s"
 *   0x141fb7020 "%*sUser Notice:\n"
 *   0x141fb7038 "%*sUnknown Qualifier: "
 *   0x141fb7050 "%*sOrganization: %.*s\n"
 *   0x141fb7068 "%*sNumber%s: "
 *   0x141fb7078 "(null)"
 *   0x141fb7080 "%*sExplicit Text: %.*s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr|arg
 *   0x141ef1494 g_141ef1494 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_1412987b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412987b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141237210_1 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412987b0_32) == 16, "");

struct s_141237210_1; /* likely: accessed elsewhere (types.h) */

struct s_1412987b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_1412987b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412987b0_33) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412987b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_1412987b0_34 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1412987b0_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412987b0_34) == 16, "");

struct s_1412987b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412987b0_36 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412987b0_35) == 16, "");

struct s_1412987b0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412987b0_36) == 16, "");

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412987b0 sub_1412987b0 (777 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1412987b0(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411e3130_0 *a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v8, v17;
    int32_t v2, v20, v21;
    struct s_1412987b0_32 *v3;
    struct s_1411ec790_0 *v4;
    struct s_1412987b0_33 *v7;
    struct s_1412987b0_34 *v9, *v12;
    uint64_t v10, v11, v15, v16, v19;
    struct s_1412987b0_35 *v13;
    struct s_1412987b0_36 *v14;
    struct s_141243b90_0 *v18;

    __chkstk();
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        if ((int32_t)v1 >= 1) {
            sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
        }
        v3 = (struct s_1412987b0_32 *)sub_1411ec790(a2, v1);
        sub_1412082d0(a3, "%*sPolicy: ", a4, &g_141d8c2b8) /* likely */;
        i2a_ASN1_OBJECT(a3, v3->f0x0_64);
        if (v3->f0x8_64 == 0) goto continue_b31;
        sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
        v4 = (struct s_1411ec790_0 *)v3->f0x8_64;
        v5 = a4 + 2;
        if ((int32_t)sub_1411ec540(v4) >= 1) {
            v6 = 0;
            for (;;) {
                if ((int32_t)v6 >= 1) {
                    sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
                }
                v7 = (struct s_1412987b0_33 *)sub_1411ec790(v4, v6);
                v8 = (uint32_t)sub_1411f2410(v7->f0x0_64);
                if (v8 == 164) {
                    v9 = (struct s_1412987b0_34 *)v7->f0x8_64;
                    v10 = (uint64_t)"%*sCPS: %.*s";
                    v11 = v5;
                } else {
                    if (v8 != 165) {
                        sub_1412082d0(a3, "%*sUnknown Qualifier: ", a4 + 4, &g_141d8c2b8) /* likely */;
                        i2a_ASN1_OBJECT(a3, v7->f0x0_64);
                        goto continue_b28;
                    }
                    sub_1412082d0(a3, "%*sUser Notice:\n", v5, &g_141d8c2b8) /* likely */;
                    v12 = (struct s_1412987b0_34 *)v7->f0x8_64;
                    v13 = (struct s_1412987b0_35 *)v12->f0x0_64;
                    if (v13 != NULL) {
                        v14 = (struct s_1412987b0_36 *)v13->f0x0_64;
                        v15 = a4 + 4;
                        sub_1412082d0(a3, "%*sOrganization: %.*s\n", v15, &g_141d8c2b8, v14->f0x0_32, v14->f0x8_64) /* likely */;
                        v16 = (int32_t)sub_1411ec540(v13->f0x8_64) > 1 ? (uint64_t)&g_141ef1494 : (uint64_t)&g_141d8c2b8;
                        sub_1412082d0(a3, "%*sNumber%s: ", v15, &g_141d8c2b8, v16) /* likely */;
                        if ((int32_t)sub_1411ec540(v13->f0x8_64) >= 1) {
                            v17 = 0;
                            for (;;) {
                                v18 = (struct s_141243b90_0 *)sub_1411ec790(v13->f0x8_64, v17);
                                if (v17 != 0) {
                                    sub_1411e3130(a3, ", ") /* likely */;
                                }
                                if (v18 != NULL) {
                                    v19 = sub_1411eb470(0, v18);
                                    if (v19 == 0) goto continue_b28;
                                    sub_1411e3130(a3, v19) /* likely */;
                                    sub_1411e1720();
                                } else {
                                    sub_1411e3130(a3, "(null)") /* likely */;
                                }
                                v20 = v17 + 1;
                                if (v20 < (int32_t)sub_1411ec540(v13->f0x8_64)) {
                                    v17 = v20;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v12->f0x8_64 != 0) {
                            sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
                        }
                    }
                    v9 = (struct s_1412987b0_34 *)v12->f0x8_64;
                    if (v9 == NULL) goto continue_b28;
                    v10 = (uint64_t)"%*sExplicit Text: %.*s";
                    v11 = a4 + 4;
                }
                sub_1412082d0(a3, v10, v11, &g_141d8c2b8, v9->f0x0_32, v9->f0x8_64) /* likely */;
            continue_b28:
                v21 = v6 + 1;
                if (v21 < (int32_t)sub_1411ec540(v4)) {
                    v6 = v21;
                } else {
                    break;
                }
            }
        }
    continue_b31:
        v2 = v2 + 1;
        if (v2 < (int32_t)sub_1411ec540(a2)) {
            v1 = v2;
        } else {
            break;
        }
    }
    return 1;
}
