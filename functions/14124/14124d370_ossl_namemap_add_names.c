/* ossl_namemap_add_names @ 0x14124d370
 * name: ossl_namemap_add_names (string, likely)
 * source (likely, from 4 reporter calls): crypto\core_namemap.c:308-355
 * name from strings (likely, unique): "ossl_namemap_add_names" in crypto\core_namemap.c:308-355
 * 698 bytes, 41 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d380 __chkstk
 *   0x14124d39a sub_1411f1920
 *   0x14124d3b2 sub_1411f1a40
 *   0x14124d3c2 sub_1411f1b40
 *   0x14124d3d8 sub_1411eccf0
 *   0x14124d416 strchr (import)
 *   0x14124d44a sub_14124d1a0
 *   0x14124d4a6 strchr (import)
 *   0x14124d4ce sub_1411f1920
 *   0x14124d4e6 sub_1411f1a40
 *   0x14124d50b sub_1411f1b40
 *   0x14124d519 sub_1411eccb0
 *   0x14124d525 sub_1411f1920
 *   0x14124d53d sub_1411f1a40
 *   0x14124d54c sub_1411f1b40
 *   0x14124d55a sub_1411eccb0
 *   0x14124d575 sub_14124d0a0
 *   0x14124d5b0 sub_1411eccb0
 *   0x14124d5dd sub_1411f1920
 *   0x14124d5f5 sub_1411f1a40
 *   0x14124d613 sub_1411f1b40
 *   0x14124d621 sub_1411eccb0
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 *   0x141f8ab68 "ossl_namemap_add_names"
 *   0x141f8ab80 "\"%.*s\" has an existing different identity %d (from \"%s\")"
 *   0x141f8abc0 "Got number %d when expecting %d"
 * interface:
 *   signature: i32@rax ossl_namemap_add_names(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124d370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d370_0) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d370 ossl_namemap_add_names (698 bytes)
// likely: the result (heuristic)
int32_t ossl_namemap_add_names(struct s_14124d370_0 *a1, uint32_t a2, void *a3, int8_t a4)
{
    uint32_t v1;
    void *v2, *v4, *v9;
    uint64_t v3, v6, v7, v11, v12;
    bool v5, v10;
    uint8_t v8;

    __chkstk();
    v1 = a2;
    if (a1 != NULL) {
        if ((uint32_t)sub_1411eccf0(a1->f0x8_64) == 0) {
            return 0;
        }
        if (*(uint8_t *)a3 == 0) {
            sub_1411eccb0(a1->f0x8_64);
            return v1;
        }
        v2 = a3;
        do {
            v3 = (uint32_t)a4;
            v4 = (void *)strchr(v2, v3) /* likely */;
            v5 = v4 != NULL;
            if (v5) {
                v6 = (uint64_t)v4 - (uint64_t)v2;
            } else {
                v6 = 0xffffffffffffffff;
                do {
                    v6 = v6 + 1;
                } while (*(uint8_t *)(v2 + v6) != 0);
            }
            v7 = sub_14124d1a0(a1, v2, v6);
            v8 = *(uint8_t *)v2;
            if (v8 == 0 || v8 == (uint8_t)a4) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\core_namemap.c", 329, "ossl_namemap_add_names");
                sub_1411f1b40(15, 117, 0) /* likely */;
                sub_1411eccb0(a1->f0x8_64);
                return 0;
            }
            if (v1 != 0) {
                if ((uint32_t)v7 != 0 && (uint32_t)v7 != v1) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\core_namemap.c", 335, "ossl_namemap_add_names");
                    sub_1411f1b40(15, 118, "\"%.*s\" has an existing different identity %d (from \"%s\")", v6, v2, (uint32_t)v7, a3) /* likely */;
                    sub_1411eccb0(a1->f0x8_64);
                    return 0;
                }
            } else {
                v1 = v7;
            }
            if (v5) {
                v2 = v4 + 1;
            } else {
                v2 = v2 + v6;
            }
        } while (*(uint8_t *)v2 != 0);
        if (*(uint8_t *)a3 == 0) {
            sub_1411eccb0(a1->f0x8_64);
            return v1;
        }
        do {
            v9 = (void *)strchr(a3, v3) /* likely */;
            v10 = v9 != NULL;
            if (v10) {
                v11 = (uint64_t)v9 - (uint64_t)a3;
            } else {
                v11 = 0xffffffffffffffff;
                do {
                    v11 = v11 + 1;
                } while (*(uint8_t *)(a3 + v11) != 0);
            }
            v12 = sub_14124d0a0(a1, v1, a3, v11);
            if (v1 != 0) {
                if ((uint32_t)v12 != v1) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\core_namemap.c", 355, "ossl_namemap_add_names");
                    sub_1411f1b40(15, 0xc0103, "Got number %d when expecting %d", (uint32_t)v12, v1) /* likely */;
                    sub_1411eccb0(a1->f0x8_64);
                    return 0;
                }
            } else {
                v1 = v12;
            }
            if (v10) {
                a3 = v9 + 1;
            } else {
                a3 = a3 + v11;
            }
        } while (*(uint8_t *)a3 != 0);
        sub_1411eccb0(a1->f0x8_64);
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\core_namemap.c", 308, "ossl_namemap_add_names");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 15), 0xc0102, 0) /* likely */;
    return 0;
}
