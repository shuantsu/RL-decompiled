/* sub_141282040 @ 0x141282040
 * source (likely, from 3 reporter calls): crypto\property\property.c:275
 * 574 bytes, 31 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128205d __chkstk
 *   0x1412820a9 sub_1411e16d0
 *   0x1412820d2 (indirect)
 *   0x1412820e9 sub_1411e1720
 *   0x141282114 sub_1411eccf0
 *   0x14128212b sub_141281fd0
 *   0x141282136 sub_1412caec0
 *   0x14128214a ossl_parse_property
 *   0x141282161 sub_1412caf60
 *   0x14128216d sub_1412cab10
 *   0x14128218a sub_1411e1a00
 *   0x141282197 sub_1411ec470
 *   0x1412821b3 sub_1411f1650
 *   0x1412821ce sub_1412cabb0
 *   0x1412821db sub_1411eccb0
 *   0x1412821e5 sub_141281c60
 *   0x1412821ed sub_141281ed0
 *   0x1412821fd sub_1411ec540
 *   0x141282216 sub_1411ec790
 *   0x141282236 sub_1411ec540
 *   0x141282243 sub_1411ec540
 *   0x141282253 sub_1411ec620
 *   0x141282266 sub_1411eccb0
 *   0x141282272 sub_141281ed0
 * structure: 17 ifs, 0 switches, 1 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i32@rax sub_141282040(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141281fd0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141282040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1412cab10_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282040_0) == 40, "");

struct s_141282040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282040_32) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141282040_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
    uint64_t f0x10_64; /* struct s_1411f1650_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282040_33) == 24, "");

struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141282040_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282040_34) == 16, "");

// 0x141282040 sub_141282040 (574 bytes)
// likely: the result (heuristic)
int32_t sub_141282040(struct s_141282040_0 *a1, uint64_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10;
    void *v5;
    struct s_141282040_32 *v6;
    struct s_141282040_33 *v9;
    struct s_1411f1650_16 *v11;
    uint32_t v12, v15;
    struct s_141282040_34 *v13;
    int32_t v14;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    v4 = a3;
    if (a3 < 1 || v3 == 0 || a1 == NULL) {
        return 0;
    }
    v5 = a4 != NULL ? a4 : (void *)&g_141d8c2b8;
    if (a2 == 0) {
        return 0;
    }
    v6 = (struct s_141282040_32 *)sub_1411e16d0(40);
    if (v6 == NULL) {
        return 0;
    }
    v6->f0x18_64 = v2;
    v6->f0x10_64 = v3;
    v6->f0x20_64 = v1;
    if ((uint32_t)((fn_t)v2)(v3) /* likely */ != 0) {
        v6->f0x0_64 = a2;
        if ((uint32_t)sub_1411eccf0(a1->f0x20_64) != 0) {
            sub_141281fd0(a1, (uint32_t)a3);
            v7 = sub_1412caec0(a1->f0x0_64, v5);
            v6->f0x8_64 = v7;
            if (v7 == 0) {
                v8 = ossl_parse_property(a1->f0x0_64, v5);
                v6->f0x8_64 = v8;
                if (v8 == 0) {
                    v9 = NULL;
                    goto L_b20;
                }
                sub_1412caf60(a1->f0x0_64, v5, v8);
            }
            v9 = (struct s_141282040_33 *)sub_1412cab10(a1->f0x10_64, v4);
            if (v9 == NULL) {
                v9 = (struct s_141282040_33 *)sub_1411e1a00((uint32_t)((uint64_t)v9 + 24));
                if (v9 == NULL) goto L_b20;
                v10 = sub_1411ec470();
                v9->f0x8_64 = v10;
                if (v10 == 0) goto L_b20;
                v11 = (struct s_1411f1650_16 *)sub_1411f1650(sub_1412829e0, sub_141282990);
                v9->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) goto L_b20;
                v9->f0x0_32 = a3;
                if ((uint32_t)sub_1412cabb0(a1->f0x10_64, v4, v9) == 0) goto L_b20;
            }
            if ((int32_t)sub_1411ec540(v9->f0x8_64) < 1) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    v13 = (struct s_141282040_34 *)sub_1411ec790(v9->f0x8_64, v12);
                    if (v13->f0x0_64 == v6->f0x0_64 && v13->f0x8_64 == v6->f0x8_64) break;
                    v14 = v12 + 1;
                    if (v14 >= (int32_t)sub_1411ec540(v9->f0x8_64)) {
                        v12 = v14;
                        break;
                    }
                    v12 = v14;
                }
            }
            if (v12 != (uint32_t)sub_1411ec540(v9->f0x8_64)) {
                v15 = 0;
            } else {
                v15 = (uint32_t)sub_1411ec620(v9->f0x8_64, v6) != 0;
            }
            sub_1411eccb0(a1->f0x20_64);
            if (v15 == 0) {
                sub_141281ed0(v6);
            }
            return v15;
        }
    }
    sub_1411e1720();
    return 0;
L_b20:
    sub_1411eccb0(a1->f0x20_64);
    sub_141281c60(0, v9);
    sub_141281ed0(v6);
    return 0;
}
