/* r2i_certpol @ 0x141298ac0
 * name: r2i_certpol (string, likely)
 * source (likely, from 7 reporter calls): crypto\x509\v3_cpols.c:116-154
 * name from strings (likely, unique): "r2i_certpol" in crypto\x509\v3_cpols.c:116-154
 * 865 bytes, 30 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141298acb __chkstk
 *   0x141298ad9 X509V3_parse_list
 *   0x141298ae4 sub_1411ec540
 *   0x141298af0 sub_1411f1920
 *   0x141298b07 sub_1411f1a40
 *   0x141298b18 sub_1411f1b40
 *   0x141298b46 sub_1411ec4b0
 *   0x141298b53 sub_1411f1920
 *   0x141298b6b sub_1411f1a40
 *   0x141298b7d sub_1411f1b40
 *   0x141298ba5 sub_1411ec790
 *   0x141298bfa sub_14125a380
 *   0x141298c14 policy_section
 *   0x141298c22 sub_14125a3f0
 *   0x141298c37 OBJ_txt2obj
 *   0x141298c4f sub_14121efa0
 *   0x141298c69 sub_1411ec620
 *   0x141298c91 sub_1411ec580
 *   0x141298cbc sub_1411f1920
 *   0x141298cd4 sub_1411f1a40
 *   0x141298cec sub_1411f1b40
 *   0x141298d00 sub_14121f720
 *   0x141298d05 sub_1411f1920
 *   0x141298d1d sub_1411f1a40
 *   0x141298d2e sub_1411f1b40
 *   0x141298d3b sub_141236b60
 *   0x141298d40 sub_1411f1920
 *   0x141298d58 sub_1411f1a40
 *   0x141298d69 sub_1411f1b40
 *   0x141298d73 sub_1411f1920
 *   0x141298d8b sub_1411f1a40
 *   0x141298da3 sub_1411f1b40
 *   0x141298daa sub_1411f1920
 *   0x141298dc2 sub_1411f1a40
 *   0x141298dd2 sub_1411f1b40
 *   0x141298df7 sub_1411e8610
 *   0x141298e06 sub_1411ec580
 *   0x141298e15 sub_1411ec580
 * structure: 14 ifs, 0 switches, 2 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141fb6f18 "r2i_certpol"
 *   0x141fb6f28 "crypto\\x509\\v3_cpols.c"
 *   0x141fb6f40 "ia5org"
 * globals:
 *   0x141fb6c20 g_141fb6c20 arg
 * interface:
 *   signature: i64@rax r2i_certpol(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141298ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298ac0_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x141298ac0 r2i_certpol (865 bytes)
// likely: the result (heuristic)
uint64_t r2i_certpol(uint64_t a1, struct s_14125a380_0 *a2, void *a3)
{
    struct s_1411ec580_0 *v1;
    uint64_t v2, v8;
    struct s_1411ec4b0_16 *v3;
    uint32_t v4, v5;
    struct s_141298ac0_32 *v6;
    void *v7, *v10;
    struct s_141236b60_0 *v9;
    struct s_1411ec790_0 *v11;
    int32_t v12;

    __chkstk();
    v1 = (struct s_1411ec580_0 *)X509V3_parse_list(a3);
    v2 = sub_1411ec540(v1);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_cpols.c", (uint32_t)((uint64_t)v1 + 102), "r2i_certpol");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0x80022, 0) /* likely */;
        return 0;
    }
    v3 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v2);
    if (v3 != NULL) {
        if ((int32_t)v2 < 1) {
            sub_1411ec580(v1, sub_1411e9f20);
            return (uint64_t)v3;
        }
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = (struct s_141298ac0_32 *)sub_1411ec790(v1, v4);
            if (v6->f0x10_64 == 0) {
                v7 = (void *)v6->f0x8_64;
                if (v7 != NULL) {
                    v8 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v7 + v8) == *(uint8_t *)("ia5org" + v8)) goto continue_141298be2;
                        if (*(uint8_t *)v7 != 64) {
                            v9 = (struct s_141236b60_0 *)OBJ_txt2obj(v7, 0);
                            if (v9 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_cpols.c", 139, "r2i_certpol");
                                sub_1411f1b40(34, 110, "%s", v6->f0x8_64) /* likely */;
                                goto break_b29;
                            }
                            v10 = (void *)sub_14121efa0(&g_141fb6c20);
                            if (v10 == NULL) {
                                sub_141236b60(v9);
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_cpols.c", 147, "r2i_certpol");
                                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                                goto break_b29;
                            }
                            *(ptr_u *)v10 = v9;
                        } else {
                            v11 = (struct s_1411ec790_0 *)sub_14125a380(a2, v7 + 1) /* likely */;
                            if (v11 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_cpols.c", 129, "r2i_certpol");
                                sub_1411f1b40(34, 135, "%s", v6->f0x8_64) /* likely */;
                                goto break_b29;
                            }
                            v10 = (void *)policy_section(a2, v11, v5);
                            sub_14125a3f0(a2, v11);
                            if (v10 == NULL) goto break_b29;
                        }
                        if ((uint32_t)sub_1411ec620(v3, v10) == 0) {
                            sub_14121f720(v10, &g_141fb6c20);
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 154, "r2i_certpol");
                            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                            goto break_b29;
                        }
                        goto continue_b21;
                    continue_141298be2:
                        if (v8 == 6) {
                            v5 = v8 - 5;
                            goto continue_b21;
                        }
                        v8 = v8 + 1;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 116, "r2i_certpol");
            sub_1411f1b40(34, 134, 0) /* likely */;
            sub_1411e8610(4, "name=", v6->f0x8_64, ", value=", v6->f0x10_64) /* likely */;
            break;
        continue_b21:
            v12 = v4 + 1;
            if (v12 >= (int32_t)v2) {
                sub_1411ec580(v1, sub_1411e9f20);
                return (uint64_t)v3;
            }
            v4 = v12;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_cpols.c", (uint32_t)((uint64_t)v3 + 108), "r2i_certpol");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 34), 0xc0100, 0) /* likely */;
    }
break_b29:
    sub_1411ec580(v1, sub_1411e9f20);
    sub_1411ec580(v3, sub_141298e40);
    return 0;
}
