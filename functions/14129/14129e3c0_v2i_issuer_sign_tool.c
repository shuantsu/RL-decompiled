/* v2i_issuer_sign_tool @ 0x14129e3c0
 * name: v2i_issuer_sign_tool (string, likely)
 * source (likely, from 6 reporter calls): crypto\x509\v3_ist.c:54-84
 * name from strings (likely, unique): "v2i_issuer_sign_tool" in crypto\x509\v3_ist.c:54-84
 * 820 bytes, 35 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129e3c9 __chkstk
 *   0x14129e3db sub_14121efa0
 *   0x14129e3e8 sub_1411f1920
 *   0x14129e3fe sub_1411f1a40
 *   0x14129e40e sub_1411f1b40
 *   0x14129e436 sub_1411ec540
 *   0x14129e455 sub_1411ec790
 *   0x14129e474 strcmp (import)
 *   0x14129e47d sub_1411f0f00
 *   0x14129e4c5 sub_1411f0f00
 *   0x14129e4f8 strcmp (import)
 *   0x14129e501 sub_1411f0f00
 *   0x14129e536 strcmp (import)
 *   0x14129e543 sub_1411f0f00
 *   0x14129e56d sub_141242fc0
 *   0x14129e577 sub_1411ec540
 *   0x14129e5a3 sub_1411f1920
 *   0x14129e5bb sub_1411f1a40
 *   0x14129e5cc sub_1411f1b40
 *   0x14129e5db sub_14121f720
 *   0x14129e5e4 sub_1411f1920
 *   0x14129e5fc sub_1411f1a40
 *   0x14129e60d sub_1411f1b40
 *   0x14129e61c sub_14121f720
 *   0x14129e628 sub_1411f1920
 *   0x14129e640 sub_1411f1a40
 *   0x14129e651 sub_1411f1b40
 *   0x14129e660 sub_14121f720
 *   0x14129e66c sub_1411f1920
 *   0x14129e684 sub_1411f1a40
 *   0x14129e695 sub_1411f1b40
 *   0x14129e6a4 sub_14121f720
 *   0x14129e6b0 sub_1411f1920
 *   0x14129e6c8 sub_1411f1a40
 *   0x14129e6d9 sub_1411f1b40
 *   0x14129e6e8 sub_14121f720
 * structure: 17 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb93f0 "signTool"
 *   0x141fb93fc "cATool"
 *   0x141fb9408 "signToolCert"
 *   0x141fb9418 "cAToolCert"
 *   0x141fb9440 "v2i_issuer_sign_tool"
 *   0x141fb9458 "crypto\\x509\\v3_ist.c"
 * globals:
 *   0x141fb93c0 g_141fb93c0 arg
 * interface:
 *   signature: i64@rax v2i_issuer_sign_tool(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129e3c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242fc0_0 * */
    uint64_t f0x8_64; /* struct s_141242fc0_0 * */
    uint64_t f0x10_64; /* struct s_141242fc0_0 * */
    uint64_t f0x18_64; /* struct s_141242fc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e3c0_32) == 32, "");

struct s_14129e3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e3c0_33) == 24, "");

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129e3c0 v2i_issuer_sign_tool (820 bytes)
// likely: the result (heuristic)
uint64_t v2i_issuer_sign_tool(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    struct s_14129e3c0_32 *v1;
    uint32_t v2;
    struct s_14129e3c0_33 *v3;
    void *v4, *v7;
    uint64_t v5;
    struct s_141242fc0_0 *v6;
    int64_t v8;
    int32_t v9;

    __chkstk();
    v1 = (struct s_14129e3c0_32 *)sub_14121efa0(&g_141fb93c0);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_ist.c", (uint32_t)((uint64_t)v1 + 42), "v2i_issuer_sign_tool");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a3) < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_14129e3c0_33 *)sub_1411ec790(a3, v2);
        if (v3 == NULL) goto continue_b27;
        v4 = (void *)v3->f0x8_64;
        if ((uint32_t)strcmp(v4, "signTool") /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                if (*(uint8_t *)(v4 + v5) != *(uint8_t *)("cATool" + v5)) break;
                if (v5 == 6) {
                    v6 = (struct s_141242fc0_0 *)sub_1411f0f00();
                    v1->f0x8_64 = (uint64_t)v6;
                    if (v6 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_ist.c", 62, "v2i_issuer_sign_tool");
                        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                        sub_14121f720(v1, &g_141fb93c0);
                        return 0;
                    }
                    v7 = (void *)v3->f0x10_64;
                    v8 = 0xffffffffffffffff;
                    do {
                        v8 = v8 + 1;
                    } while (*(uint8_t *)(v7 + v8) != 0);
                    goto L_b26;
                }
                v5 = v5 + 1;
            }
            if ((uint32_t)strcmp(v4, "signToolCert") /* likely */ != 0) {
                if ((uint32_t)strcmp(v4, "cAToolCert") /* likely */ != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_ist.c", 84, "v2i_issuer_sign_tool");
                    sub_1411f1b40(34, 0x80106, 0) /* likely */;
                    sub_14121f720(v1, &g_141fb93c0);
                    return 0;
                }
                v6 = (struct s_141242fc0_0 *)sub_1411f0f00();
                v1->f0x18_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_ist.c", 78, "v2i_issuer_sign_tool");
                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                    sub_14121f720(v1, &g_141fb93c0);
                    return 0;
                }
                v7 = (void *)v3->f0x10_64;
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(v7 + v8) != 0);
            } else {
                v6 = (struct s_141242fc0_0 *)sub_1411f0f00();
                v1->f0x10_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_ist.c", 70, "v2i_issuer_sign_tool");
                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                    sub_14121f720(v1, &g_141fb93c0);
                    return 0;
                }
                v7 = (void *)v3->f0x10_64;
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(v7 + v8) != 0);
            }
        } else {
            v6 = (struct s_141242fc0_0 *)sub_1411f0f00();
            v1->f0x0_64 = (uint64_t)v6;
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_ist.c", 54, "v2i_issuer_sign_tool");
                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                sub_14121f720(v1, &g_141fb93c0);
                return 0;
            }
            v7 = (void *)v3->f0x10_64;
            v8 = 0xffffffffffffffff;
            do {
                v8 = v8 + 1;
            } while (*(uint8_t *)(v7 + v8) != 0);
        }
    L_b26:
        sub_141242fc0(v6, v7, v8);
    continue_b27:
        v9 = v2 + 1;
        if (v9 >= (int32_t)sub_1411ec540(a3)) {
            return (uint64_t)v1;
        }
        v2 = v9;
    }
}
