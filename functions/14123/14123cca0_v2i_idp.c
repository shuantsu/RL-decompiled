/* v2i_idp @ 0x14123cca0
 * name: v2i_idp (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_crld.c:394-402
 * name from strings (likely, unique): "v2i_idp" in crypto\x509\v3_crld.c:394-402
 * 546 bytes, 26 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123ccbd __chkstk
 *   0x14123ccd2 sub_14121efa0
 *   0x14123ccdf sub_1411f1920
 *   0x14123ccf7 sub_1411f1a40
 *   0x14123cd07 sub_1411f1b40
 *   0x14123cd16 sub_1411ec540
 *   0x14123cd35 sub_1411ec790
 *   0x14123cd4e set_dist_point_name
 *   0x14123cd6b strcmp (import)
 *   0x14123cd7b sub_1411e9f90
 *   0x14123cdab sub_1411e9f90
 *   0x14123cdda sub_1411e9f90
 *   0x14123cdeb strcmp (import)
 *   0x14123cdfb sub_1411e9f90
 *   0x14123ce0c strcmp (import)
 *   0x14123ce1c sub_14123d530
 *   0x14123ce2e sub_1411ec540
 *   0x14123ce5b sub_1411f1920
 *   0x14123ce73 sub_1411f1a40
 *   0x14123ce82 sub_1411f1b40
 *   0x14123cea7 sub_1411e8610
 *   0x14123ceb6 sub_14121f720
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141f88690 "onlyuser"
 *   0x141f8869c "onlyCA"
 *   0x141f886a8 "onlysomereasons"
 *   0x141f886b8 "indirectCRL"
 *   0x141f88708 "crypto\\x509\\v3_crld.c"
 *   0x141f88784 "onlyAA"
 *   0x141f88790 "v2i_idp"
 * globals:
 *   0x141f88480 g_141f88480 arg
 * interface:
 *   signature: i64@rax v2i_idp(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_14123cca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123cca0_32) == 24, "");

// 0x14123cca0 v2i_idp (546 bytes)
// likely: the result (heuristic)
uint64_t v2i_idp(uint64_t a1, struct s_14125a380_0 *a2, struct s_1411ec790_0 *a3)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    struct s_14123cca0_32 *v3;
    uint64_t v6, v7, v8, v9;
    int32_t v10;

    __chkstk();
    v1 = (void *)sub_14121efa0(&g_141f88480);
    if (v1 != NULL) {
        if ((int32_t)sub_1411ec540(a3) < 1) {
            return (uint64_t)v1;
        }
        v2 = 0;
        for (;;) {
            v3 = (struct s_14123cca0_32 *)sub_1411ec790(a3, v2);
            v4 = (void *)v3->f0x8_64;
            v5 = (void *)v3->f0x10_64;
            v6 = set_dist_point_name(v1, a2, v3);
            if ((int32_t)v6 > 0) goto continue_b21;
            if ((v6 >> 31) & 1) {
                sub_14121f720(v1, &g_141f88480);
                return 0;
            }
            if ((uint32_t)strcmp(v4, "onlyuser") /* likely */ != 0) {
                v7 = 0;
                for (;;) {
                    if (*(uint8_t *)(v4 + v7) != *(uint8_t *)("onlyCA" + v7)) break;
                    if (v7 == 6) {
                        v8 = sub_1411e9f90(v3, v1 + 12);
                        goto L_b20;
                    }
                    v7 = v7 + 1;
                }
                v9 = 0;
                for (;;) {
                    if (*(uint8_t *)(v4 + v9) != *(uint8_t *)("onlyAA" + v9)) break;
                    if (v9 == 6) {
                        v8 = sub_1411e9f90(v3, v1 + 28);
                        goto L_b20;
                    }
                    v9 = v9 + 1;
                }
                if ((uint32_t)strcmp(v4, "indirectCRL") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v4, "onlysomereasons") /* likely */ != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_crld.c", 394, "v2i_idp");
                        sub_1411f1b40(34, 106, 0) /* likely */;
                        sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
                        sub_14121f720(v1, &g_141f88480);
                        return 0;
                    }
                    v8 = sub_14123d530(v1 + 16, v5);
                } else {
                    v8 = sub_1411e9f90(v3, v1 + 24);
                }
            } else {
                v8 = sub_1411e9f90(v3, v1 + 8);
            }
        L_b20:
            if ((uint32_t)v8 == 0) {
                sub_14121f720(v1, &g_141f88480);
                return 0;
            }
        continue_b21:
            v10 = v2 + 1;
            if (v10 < (int32_t)sub_1411ec540(a3)) {
                v2 = v10;
            } else {
                break;
            }
        }
        return (uint64_t)v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_crld.c", 402, "v2i_idp");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
    sub_14121f720(v1, &g_141f88480);
    return 0;
}
