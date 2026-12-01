/* v2i_GENERAL_NAMES @ 0x141297e80
 * name: v2i_GENERAL_NAMES (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_san.c:485-630
 * name from strings (likely, unique-among): "v2i_GENERAL_NAMES" in crypto\x509\v3_san.c:485
 * also contains code of (likely, inlined): v2i_GENERAL_NAME_ex (crypto\x509\v3_san.c:611-630, in 3 functions)
 * 571 bytes, 26 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141297e8f __chkstk
 *   0x141297ea3 sub_1411ec540
 *   0x141297eaf sub_1411ec4b0
 *   0x141297ebc sub_1411f1920
 *   0x141297ed4 sub_1411f1a40
 *   0x141297ee4 sub_1411f1b40
 *   0x141297eeb sub_1411ec2e0
 *   0x141297f25 sub_1411ec790
 *   0x141297f45 sub_1411eb9a0
 *   0x141297f61 sub_1411eb9a0
 *   0x141297f7a sub_1411eb9a0
 *   0x141297f93 sub_1411eb9a0
 *   0x141297fac sub_1411eb9a0
 *   0x141297fc5 sub_1411eb9a0
 *   0x141297fde sub_1411eb9a0
 *   0x141297fff sub_1412973a0
 *   0x141298013 sub_1411ec620
 *   0x141298043 sub_1411f1920
 *   0x14129805b sub_1411f1a40
 *   0x141298072 sub_1411f1b40
 *   0x141298079 sub_1411f1920
 *   0x141298091 sub_1411f1a40
 *   0x1412980a0 sub_1411f1b40
 *   0x1412980af sub_1411ec580
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b100 "name=%s"
 *   0x141fb68d0 "email"
 *   0x141fb68d8 "DNS"
 *   0x141fb68dc "URI"
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6a88 "v2i_GENERAL_NAMES"
 *   0x141fb6ab8 "v2i_GENERAL_NAME_ex"
 *   0x141fb6acc "RID"
 *   0x141fb6ad0 "IP"
 *   0x141fb6ad8 "dirName"
 *   0x141fb6ae0 "otherName"
 * interface:
 *   signature: i64@rax v2i_GENERAL_NAMES(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141297e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297e80_32) == 24, "");

// 0x141297e80 v2i_GENERAL_NAMES (571 bytes)
// likely: the result (heuristic)
uint64_t v2i_GENERAL_NAMES(uint64_t a1, struct s_14125a380_0 *a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1411ec4b0_16 *v2;
    uint32_t v3;
    struct s_141297e80_32 *v4;
    void *v6;
    int32_t v15;

    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_san.c", 485, "v2i_GENERAL_NAMES");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        sub_1411ec2e0(0);
        return 0;
    }
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141297e80_32 *)sub_1411ec790(a3, v3);
        v5 = v4->f0x10_64;
        v6 = (void *)v4->f0x8_64;
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 611, "v2i_GENERAL_NAME_ex");
            sub_1411f1b40(34, 124, 0) /* likely */;
            break;
        }
        v7 = sub_1411eb9a0(v6, "email");
        if ((uint32_t)v7 != 0) {
            v8 = sub_1411eb9a0(v6, "URI");
            if ((uint32_t)v8 != 0) {
                v9 = sub_1411eb9a0(v6, "DNS");
                if ((uint32_t)v9 != 0) {
                    v10 = sub_1411eb9a0(v6, "RID");
                    if ((uint32_t)v10 != 0) {
                        v11 = sub_1411eb9a0(v6, "IP");
                        if ((uint32_t)v11 != 0) {
                            v12 = sub_1411eb9a0(v6, "dirName");
                            if ((uint32_t)v12 != 0) {
                                if ((uint32_t)sub_1411eb9a0(v6, "otherName") != 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\x509\\v3_san.c", 630, "v2i_GENERAL_NAME_ex");
                                    sub_1411f1b40(34, 117, "name=%s", v6) /* likely */;
                                    break;
                                }
                                v13 = 0;
                            } else {
                                v13 = (uint32_t)(v12 + 4);
                            }
                        } else {
                            v13 = (uint32_t)(v11 + 7);
                        }
                    } else {
                        v13 = (uint32_t)(v10 + 8);
                    }
                } else {
                    v13 = (uint32_t)(v9 + 2);
                }
            } else {
                v13 = (uint32_t)(v8 + 6);
            }
        } else {
            v13 = (uint32_t)(v7 + 1);
        }
        v14 = sub_1412973a0(0, a1, a2, v13, v5, 0);
        if (v14 == 0) break;
        sub_1411ec620(v2, v14);
        v15 = v3 + 1;
        if (v15 >= (int32_t)v1) {
            return (uint64_t)v2;
        }
        v3 = v15;
    }
    sub_1411ec580(v2, sub_14123c730);
    return 0;
}
