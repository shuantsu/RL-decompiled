/* v2i_POLICY_MAPPINGS @ 0x14129d380
 * name: v2i_POLICY_MAPPINGS (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\v3_pmaps.c:83-96
 * name from strings (likely, unique): "v2i_POLICY_MAPPINGS" in crypto\x509\v3_pmaps.c:83-96
 * 493 bytes, 16 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d38b __chkstk
 *   0x14129d399 sub_1411ec540
 *   0x14129d3a5 sub_1411ec4b0
 *   0x14129d3b2 sub_1411f1920
 *   0x14129d3c9 sub_1411f1a40
 *   0x14129d3da sub_1411f1b40
 *   0x14129d415 sub_1411ec790
 *   0x14129d437 OBJ_txt2obj
 *   0x14129d445 OBJ_txt2obj
 *   0x14129d462 sub_14121efa0
 *   0x14129d479 sub_1411ec620
 *   0x14129d4a7 sub_1411f1920
 *   0x14129d4bf sub_1411f1a40
 *   0x14129d4d0 sub_1411f1b40
 *   0x14129d4d7 sub_1411f1920
 *   0x14129d4ef sub_1411f1a40
 *   0x14129d507 sub_1411f1b40
 *   0x14129d50e sub_1411f1920
 *   0x14129d526 sub_1411f1a40
 *   0x14129d53e sub_1411f1b40
 *   0x14129d54a sub_141236b60
 *   0x14129d552 sub_141236b60
 *   0x14129d561 sub_1411ec580
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141fb89f0 "v2i_POLICY_MAPPINGS"
 *   0x141fb8a08 "crypto\\x509\\v3_pmaps.c"
 * globals:
 *   0x141fb8920 g_141fb8920 arg
 * interface:
 *   signature: i64@rax v2i_POLICY_MAPPINGS(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_14129d380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d380_32) == 24, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_14129d380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141236b60_0 * */
    uint64_t f0x8_64; /* struct s_141236b60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d380_33) == 16, "");

// 0x14129d380 v2i_POLICY_MAPPINGS (493 bytes)
// likely: the result (heuristic)
uint64_t v2i_POLICY_MAPPINGS(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1;
    struct s_1411ec4b0_16 *v2;
    uint32_t v3;
    struct s_14129d380_32 *v4;
    void *v5;
    struct s_141236b60_0 *v6;
    struct s_141236b60_0 *v7;
    struct s_14129d380_33 *v8;
    int32_t v9;

    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_pmaps.c", (uint32_t)((uint64_t)v2 + 76), "v2i_POLICY_MAPPINGS");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_14129d380_32 *)sub_1411ec790(a3, v3);
        if (v4->f0x10_64 != 0) {
            v5 = (void *)v4->f0x8_64;
            if (v5 != NULL) {
                v6 = (struct s_141236b60_0 *)OBJ_txt2obj(v5, 0);
                v7 = (struct s_141236b60_0 *)OBJ_txt2obj(v4->f0x10_64, 0);
                if (v6 == NULL || v7 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_pmaps.c", 90, "v2i_POLICY_MAPPINGS");
                    sub_1411f1b40(34, 110, "%s", v4->f0x8_64) /* likely */;
                    break;
                }
                v8 = (struct s_14129d380_33 *)sub_14121efa0(&g_141fb8920);
                if (v8 != NULL) goto continue_14129d46f;
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_pmaps.c", 96, "v2i_POLICY_MAPPINGS");
                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                break;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_pmaps.c", 83, "v2i_POLICY_MAPPINGS");
        sub_1411f1b40(34, 110, "%s", v4->f0x8_64) /* likely */;
        v6 = NULL;
        v7 = NULL;
        break;
    continue_14129d46f:
        v8->f0x0_64 = (uint64_t)v6;
        v8->f0x8_64 = (uint64_t)v7;
        sub_1411ec620(v2, v8);
        v9 = v3 + 1;
        if (v9 >= (int32_t)v1) {
            return (uint64_t)v2;
        }
        v3 = v9;
    }
    sub_141236b60(v6);
    sub_141236b60(v7);
    sub_1411ec580(v2, sub_14129d640);
    return 0;
}
