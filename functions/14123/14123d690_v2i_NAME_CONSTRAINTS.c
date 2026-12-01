/* v2i_NAME_CONSTRAINTS @ 0x14123d690
 * name: v2i_NAME_CONSTRAINTS (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_ncons.c:145-164
 * name from strings (likely, unique): "v2i_NAME_CONSTRAINTS" in crypto\x509\v3_ncons.c:145-164
 * 499 bytes, 20 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d6af __chkstk
 *   0x14123d6c9 sub_14121efa0
 *   0x14123d6df sub_1411ec540
 *   0x14123d6f5 sub_1411ec790
 *   0x14123d70e strncmp (import)
 *   0x14123d73c strncmp (import)
 *   0x14123d775 sub_14121efa0
 *   0x14123d79c sub_1412980c0
 *   0x14123d7b2 sub_1411ec470
 *   0x14123d7c5 sub_1411ec620
 *   0x14123d7d3 sub_1411ec540
 *   0x14123d7e5 sub_1411f1920
 *   0x14123d7fd sub_1411f1a40
 *   0x14123d80d sub_1411f1b40
 *   0x14123d816 sub_1411f1920
 *   0x14123d82e sub_1411f1a40
 *   0x14123d83f sub_1411f1b40
 *   0x14123d84e sub_14121f720
 *   0x14123d85d sub_14121f720
 * structure: 12 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88a60 "permitted"
 *   0x141f88a70 "excluded"
 *   0x141f88a80 "v2i_NAME_CONSTRAINTS"
 *   0x141f88a98 "crypto\\x509\\v3_ncons.c"
 * globals:
 *   0x141f88950 g_141f88950 arg
 *   0x141f889c0 g_141f889c0 arg
 * interface:
 *   signature: i64@rax v2i_NAME_CONSTRAINTS(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d690_32) == 24, "");

struct s_1412973a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14123d690 v2i_NAME_CONSTRAINTS (499 bytes)
// likely: the result (heuristic)
uint64_t v2i_NAME_CONSTRAINTS(uint8_t a1, struct s_14125a380_0 *a2, struct s_1411ec790_0 *a3)
{
    void *v1, *v2, *v5, *v6, *v7, *v8;
    uint32_t v3;
    struct s_14123d690_32 *v4;
    struct s_1411ec620_0 *v9;
    int32_t v10;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    __chkstk();
    v1 = (void *)sub_14121efa0(&g_141f889c0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if ((int32_t)sub_1411ec540(a3) < 1) {
            return (uint64_t)v1;
        }
        v3 = 0;
        for (;;) {
            v4 = (struct s_14123d690_32 *)sub_1411ec790(a3, v3);
            if ((uint32_t)strncmp(v4->f0x8_64, "permitted", 9) /* likely */ == 0) {
                v5 = (void *)v4->f0x8_64;
                if (*(uint8_t *)(v5 + 9) != 0) {
                    v6 = v5 + 10;
                    v7 = v1;
                    goto L_b9;
                }
            }
            if ((uint32_t)strncmp(v4->f0x8_64, "excluded", 8) /* likely */ == 0) {
                v8 = (void *)v4->f0x8_64;
                if (*(uint8_t *)(v8 + 8) != 0) {
                    v6 = v8 + 9;
                    v7 = v1 + 8;
                    goto L_b9;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_ncons.c", 145, "v2i_NAME_CONSTRAINTS");
            sub_1411f1b40(34, 143, 0) /* likely */;
            v2 = NULL;
            goto L_b18;
        L_b9:
            local_30 = (uint64_t)v6;
            local_28 = v4->f0x10_64;
            v2 = (void *)sub_14121efa0(&g_141f88950);
            if (v2 == NULL) break;
            if (sub_1412980c0(*(uint64_u *)v2, a1, a2, local_38, 1) == 0) goto L_b18;
            v9 = *(ptr_u *)v7;
            if (v9 == NULL) {
                v9 = (struct s_1411ec620_0 *)sub_1411ec470();
                *(ptr_u *)v7 = v9;
                if (v9 == NULL) break;
            }
            if ((uint32_t)sub_1411ec620(v9, v2) == 0) break;
            v10 = v3 + 1;
            if (v10 >= (int32_t)sub_1411ec540(a3)) {
                return (uint64_t)v1;
            }
            v3 = v10;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_ncons.c", 164, "v2i_NAME_CONSTRAINTS");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
L_b18:
    sub_14121f720(v1, &g_141f889c0);
    sub_14121f720(v2, &g_141f88950);
    return 0;
}
