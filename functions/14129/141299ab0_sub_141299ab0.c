/* sub_141299ab0 @ 0x141299ab0
 * 385 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141299acf __chkstk
 *   0x141299ae9 sub_1411ec540
 *   0x141299afb sub_1411ec540
 *   0x141299b15 sub_1411ec790
 *   0x141299b21 sub_1411f2410
 *   0x141299b34 sub_1411f2410
 *   0x141299b4a sub_1412425d0
 *   0x141299b6b ossl_policy_data_new
 *   0x141299b91 sub_1411ec620
 *   0x141299b9d sub_1412998e0
 *   0x141299baf sub_1411ec620
 *   0x141299bc1 sub_1411ec540
 *   0x141299be1 sub_1411eccf0
 *   0x141299bfc sub_1411eccb0
 *   0x141299c0b sub_1411ec580
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141299ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141299ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint64_t f0xf8_64; /* struct s_141299ab0_32 * */
    uint8_t _pad_0x100[72];
    uint64_t f0x148_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299ab0_0) == 336, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_141299ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141299ab0_35 * */
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299ab0_32) == 16, "");

struct s_141299ab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299ab0_33) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141299ab0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299ab0_34) == 32, "");

struct s_141299ab0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299ab0_35) == 24, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141299ab0 sub_141299ab0 (385 bytes)
// likely: the result (heuristic)
int32_t sub_141299ab0(struct s_141299ab0_0 *a1, struct s_1411ec580_0 *a2)
{
    struct s_141299ab0_32 *v1;
    uint32_t v2, v3;
    struct s_141299ab0_33 *v4;
    struct s_141299ab0_34 *v5;
    struct s_141299ab0_35 *v6;
    uint64_t v7;
    int32_t v8;

    __chkstk();
    v1 = (struct s_141299ab0_32 *)a1->f0xf8_64;
    if ((uint32_t)sub_1411ec540(a2) != 0) {
        if ((int32_t)sub_1411ec540(a2) < 1) {
            v2 = 1;
            sub_1411ec580(a2, sub_14129d640);
            return v2;
        }
        v3 = 0;
        for (;;) {
            v4 = (struct s_141299ab0_33 *)sub_1411ec790(a2, v3);
            if ((uint32_t)sub_1411f2410(v4->f0x8_64) == 746) break;
            if ((uint32_t)sub_1411f2410(v4->f0x0_64) == 746) break;
            v5 = (struct s_141299ab0_34 *)sub_1412425d0(v1, v4->f0x0_64);
            if (v5 != NULL) {
                v5->f0x0_32 = v5->f0x0_32 | 1;
            } else {
                v6 = (struct s_141299ab0_35 *)v1->f0x0_64;
                if (v6 == NULL) goto continue_b13;
                v5 = (struct s_141299ab0_34 *)ossl_policy_data_new(0, v4->f0x0_64, v6->f0x0_32 & 0x10);
                if (v5 == NULL) {
                    v2 = 0;
                    sub_1411ec580(a2, sub_14129d640);
                    return v2;
                }
                v7 = *(uint64_u *)(v1->f0x0_64 + 16);
                v5->f0x0_32 = v5->f0x0_32 | 6;
                v5->f0x10_64 = v7;
                if ((uint32_t)sub_1411ec620(v1->f0x8_64, v5) == 0) {
                    sub_1412998e0(v5);
                    v2 = 0;
                    sub_1411ec580(a2, sub_14129d640);
                    return v2;
                }
            }
            if ((uint32_t)sub_1411ec620(v5->f0x18_64, v4->f0x8_64) == 0) {
                v2 = 0;
                sub_1411ec580(a2, sub_14129d640);
                return v2;
            }
            v4->f0x8_64 = 0;
        continue_b13:
            v8 = v3 + 1;
            if (v8 >= (int32_t)sub_1411ec540(a2)) {
                v2 = 1;
                sub_1411ec580(a2, sub_14129d640);
                return v2;
            }
            v3 = v8;
        }
    }
    if ((uint32_t)sub_1411eccf0(a1->f0x148_64) == 0) {
        v2 = 0xffffffff;
        sub_1411ec580(a2, sub_14129d640);
        return v2;
    }
    a1->f0xd8_32 = a1->f0xd8_32 | 0x800;
    sub_1411eccb0(a1->f0x148_64);
    v2 = 0xffffffff;
    sub_1411ec580(a2, sub_14129d640);
    return v2;
}
