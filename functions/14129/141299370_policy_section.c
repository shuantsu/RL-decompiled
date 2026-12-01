/* policy_section @ 0x141299370
 * name: policy_section (string, likely)
 * source (likely, from 7 reporter calls): crypto\x509\v3_cpols.c:182-240
 * name from strings (likely, unique): "policy_section" in crypto\x509\v3_cpols.c:182-240
 * 878 bytes, 38 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129938f __chkstk
 *   0x1412993a7 sub_14121efa0
 *   0x1412993bd sub_1411ec540
 *   0x1412993d5 sub_1411ec790
 *   0x1412993eb strcmp (import)
 *   0x1412993fa OBJ_txt2obj
 *   0x14129941a sub_1411eb9a0
 *   0x14129942e sub_1411ec470
 *   0x14129943e sub_14121efa0
 *   0x141299456 sub_1411ec620
 *   0x141299468 sub_1411f2270
 *   0x141299479 sub_1411f0db0
 *   0x1412994a3 sub_141242fc0
 *   0x1412994b5 sub_1411eb9a0
 *   0x1412994d5 sub_14125a380
 *   0x1412994ef sub_141298e80
 *   0x1412994fd sub_14125a3f0
 *   0x141299514 sub_1411ec470
 *   0x141299523 sub_1411ec620
 *   0x141299535 sub_1411ec540
 *   0x14129954c sub_1411f1920
 *   0x141299564 sub_1411f1a40
 *   0x141299573 sub_1411f1920
 *   0x14129958b sub_1411f1a40
 *   0x14129959c sub_1411f1b40
 *   0x1412995d5 sub_1411e8610
 *   0x1412995df sub_1411f1920
 *   0x1412995f7 sub_1411f1a40
 *   0x141299606 sub_1411f1920
 *   0x14129961e sub_1411f1a40
 *   0x14129962d sub_1411f1920
 *   0x141299645 sub_1411f1a40
 *   0x141299654 sub_1411f1920
 *   0x14129966c sub_1411f1a40
 *   0x141299680 sub_1411f1920
 *   0x141299698 sub_1411f1a40
 *   0x1412996a9 sub_1411f1b40
 *   0x1412996b8 sub_14121f720
 * structure: 19 ifs, 0 switches, 2 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb6f28 "crypto\\x509\\v3_cpols.c"
 *   0x141fb6f48 "policyIdentifier"
 *   0x141fb6f60 "policy_section"
 *   0x141fb6f70 ",value:"
 *   0x141fb6f78 ",name:"
 *   0x141fb6f80 "section:"
 *   0x141fb6f8c "CPS"
 *   0x141fb6f90 "userNotice"
 * globals:
 *   0x141fb6c20 g_141fb6c20 arg
 *   0x141fb6d30 g_141fb6d30 arg
 * interface:
 *   signature: i64@rax policy_section(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141299370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299370_32) == 16, "");

struct s_141299370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299370_33) == 24, "");

struct s_141299370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141242fc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299370_34) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141299370 policy_section (878 bytes)
// likely: the result (heuristic)
void *policy_section(struct s_14125a380_0 *a1, struct s_1411ec790_0 *a2, uint32_t a3)
{
    struct s_141299370_32 *v1;
    uint32_t v2;
    struct s_141299370_33 *v3;
    void *v4, *v6, *v15;
    uint64_t v5, v8, v10, v12, v13, v17, v19, v20;
    struct s_1411ec790_0 *v7;
    struct s_1411ec620_0 *v9;
    struct s_141299370_34 *v11;
    struct s_141242fc0_0 *v14;
    int64_t v16;
    int32_t v18;

    __chkstk();
    v1 = (struct s_141299370_32 *)sub_14121efa0(&g_141fb6c20);
    if (v1 != NULL) {
        if ((int32_t)sub_1411ec540(a2) >= 1) {
            v2 = 0;
            for (;;) {
                v3 = (struct s_141299370_33 *)sub_1411ec790(a2, v2);
                v4 = (void *)v3->f0x8_64;
                if ((uint32_t)strcmp(v4, "policyIdentifier") /* likely */ != 0) {
                    if ((uint32_t)sub_1411eb9a0(v4, "CPS") != 0) {
                        if ((uint32_t)sub_1411eb9a0(v3->f0x8_64, "userNotice") != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 227, "policy_section");
                            v5 = 138;
                            goto L_b28;
                        }
                        v6 = (void *)v3->f0x10_64;
                        if (*(uint8_t *)v6 != 64) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 207, "policy_section");
                            v5 = 137;
                            goto L_b28;
                        }
                        v7 = (struct s_1411ec790_0 *)sub_14125a380(a1, v6 + 1) /* likely */;
                        if (v7 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 213, "policy_section");
                            v5 = 135;
                            goto L_b28;
                        }
                        v8 = sub_141298e80(a1, v7, a3);
                        sub_14125a3f0(a1, v7);
                        if (v8 == 0) {
                            sub_14121f720(v1, &g_141fb6c20);
                            return NULL;
                        }
                        v9 = (struct s_1411ec620_0 *)v1->f0x8_64;
                        if (v9 == NULL) {
                            v9 = (struct s_1411ec620_0 *)sub_1411ec470();
                            v1->f0x8_64 = (uint64_t)v9;
                        }
                        v10 = sub_1411ec620(v9, v8);
                    } else {
                        if (v1->f0x8_64 == 0) {
                            v1->f0x8_64 = sub_1411ec470();
                        }
                        v11 = (struct s_141299370_34 *)sub_14121efa0(&g_141fb6d30);
                        if (v11 == NULL) goto L_b34;
                        if ((uint32_t)sub_1411ec620(v1->f0x8_64, v11) == 0) goto L_b34;
                        v12 = sub_1411f2270(164);
                        v11->f0x0_64 = v12;
                        if (v12 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 196, "policy_section");
                            v13 = 0xc0103;
                            sub_1411f1b40(34, v13, 0) /* likely */;
                            sub_14121f720(v1, &g_141fb6c20);
                            return NULL;
                        }
                        v14 = (struct s_141242fc0_0 *)sub_1411f0db0();
                        v11->f0x8_64 = (uint64_t)v14;
                        if (v14 == NULL) goto L_b34;
                        v15 = (void *)v3->f0x10_64;
                        v16 = 0xffffffffffffffff;
                        do {
                            v16 = v16 + 1;
                        } while (*(uint8_t *)(v15 + v16) != 0);
                        v10 = sub_141242fc0(v14, v15, v16);
                    }
                    if ((uint32_t)v10 == 0) goto L_b34;
                    goto continue_b24;
                }
                v17 = OBJ_txt2obj(v3->f0x10_64, 0);
                if (v17 != 0) {
                    v1->f0x0_64 = v17;
                    goto continue_b24;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_cpols.c", 182, "policy_section");
                v5 = 110;
            L_b28:
                sub_1411f1b40(34, v5, 0) /* likely */;
                sub_1411e8610(6, "section:", v3->f0x0_64, ",name:", v3->f0x8_64, ",value:", v3->f0x10_64) /* likely */;
                sub_14121f720(v1, &g_141fb6c20);
                return NULL;
            continue_b24:
                v18 = v2 + 1;
                if (v18 < (int32_t)sub_1411ec540(a2)) {
                    v2 = v18;
                } else {
                    break;
                }
            }
        }
        if (v1->f0x0_64 != 0) {
            return (void *)v1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_cpols.c", 233, "policy_section");
        v19 = 139;
        sub_1411f1b40(34, v19, 0) /* likely */;
        sub_14121f720(v1, &g_141fb6c20);
        return NULL;
    }
L_b34:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_cpols.c", 240, "policy_section");
    v20 = 0xc0100;
    sub_1411f1b40(34, v20, 0) /* likely */;
    sub_14121f720(v1, &g_141fb6c20);
    return NULL;
}
