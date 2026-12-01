/* i2o_SCT_LIST @ 0x141201db0
 * name: i2o_SCT_LIST (string, likely)
 * source (likely, from 6 reporter calls): crypto\ct\ct_oct.c:206-370
 * name from strings (likely, unique-among): "i2o_SCT_LIST" in crypto\ct\ct_oct.c:330-334
 * also contains code of (likely, inlined): i2o_SCT (crypto\ct\ct_oct.c:206, in 2 functions)
 * 585 bytes, 28 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201dbc __chkstk
 *   0x141201de6 i2o_SCT_LIST
 *   0x141201df0 sub_1411f1920
 *   0x141201e08 sub_1411f1a40
 *   0x141201e16 sub_1411f1b40
 *   0x141201e39 sub_1411e16d0
 *   0x141201e46 sub_1411f1920
 *   0x141201e5e sub_1411f1a40
 *   0x141201e6f sub_1411f1b40
 *   0x141201ea8 sub_1411ec540
 *   0x141201ebb sub_1411ec790
 *   0x141201ed9 i2o_SCT_signature
 *   0x141201efb sub_141201820
 *   0x141201f37 sub_1411ec540
 *   0x141201f8e sub_1411f1920
 *   0x141201fa6 sub_1411f1a40
 *   0x141201fb5 sub_1411f1b40
 *   0x141201fc9 sub_1411e1720
 *   0x141201fe3 sub_1411e1720
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c70 "crypto\\ct\\ct_oct.c"
 *   0x141f81ca8 "i2o_SCT"
 *   0x141f81cc0 "i2o_SCT_LIST"
 * interface:
 *   signature: i32@rax i2o_SCT_LIST(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141201db0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201db0_32) == 88, "");

// 0x141201db0 i2o_SCT_LIST (585 bytes)
// likely: the result (heuristic)
int32_t i2o_SCT_LIST(struct s_1411ec790_0 *a1, void *a2)
{
    bool v1;
    void *v2, *v11;
    uint32_t v3, v6;
    uint64_t v4, v7, v9;
    int32_t v5, v10;
    struct s_141201db0_32 *v8;
    uint16_t v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a2 == NULL;
    if (v1) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = *(uint64_u *)a2;
        if (v4 != 0) {
            v3 = 0;
        } else {
            v5 = (uint32_t)i2o_SCT_LIST(a1, 0) /* likely */;
            if (v5 == -1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ct\\ct_oct.c", 330, "i2o_SCT_LIST");
                sub_1411f1b40(50, 105, 0) /* likely */;
                return 0xffffffff;
            }
            v4 = sub_1411e16d0((int64_t)v5);
            *(uint64_u *)a2 = v4;
            if (v4 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ct\\ct_oct.c", 334, "i2o_SCT_LIST");
                sub_1411f1b40(50, 0xc0100, 0) /* likely */;
                return 0xffffffff;
            }
            v3 = 1;
        }
        v2 = (void *)(v4 + 2);
    }
    if ((int32_t)sub_1411ec540(a1) >= 1) {
        v6 = 0;
        v7 = 2;
        for (;;) {
            v8 = (struct s_141201db0_32 *)sub_1411ec790(a1, v6);
            if (v1) {
                if ((uint32_t)sub_141201820(v8) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ct\\ct_oct.c", 206, "i2o_SCT");
                    sub_1411f1b40(50, 106, 0) /* likely */;
                    sub_1411e1720();
                    break;
                }
                if (v8->f0x0_32 != 0) {
                    v9 = v8->f0x10_64;
                } else {
                    v9 = v8->f0x38_64 + 47 + v8->f0x50_64;
                }
                if ((uint32_t)v9 == -1) break;
            } else {
                shadow_1 = (uint64_t)v2 + 2;
                v9 = i2o_SCT_signature(v8, &shadow_1);
                if ((uint32_t)v9 == -1) break;
                *(uint8_t *)(v2 + 1) = v9;
                *(uint8_t *)v2 = (uint8_t)(v9 >> 8);
                v2 = (void *)shadow_1;
            }
            v10 = v6 + 1;
            v7 = v7 + (int32_t)((uint32_t)v9 + 2);
            if (v10 >= (int32_t)sub_1411ec540(a1)) {
                if (v7 > 0xffff) break;
                goto L_b19;
            }
            v6 = v10;
        }
        if (v3 != 0) {
            sub_1411e1720();
            *(uint64_u *)a2 = 0;
        }
        return 0xffffffff;
    }
    v7 = 2;
L_b19:
    if (!v1) {
        v11 = *(ptr_u *)a2;
        v12 = v7 - 2;
        *(uint8_t *)v11 = (uint8_t)(v12 >> 8);
        *(uint8_t *)(v11 + 1) = v12;
        if (v3 == 0) {
            *(uint64_u *)a2 = *(uint64_u *)a2 + v7;
        }
    }
    return v7;
}
