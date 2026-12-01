/* sub_1414b7f60 @ 0x1414b7f60
 * registered (likely) as "equals" in the table at 0x142017d40 (15 entries)
 * 443 bytes, 24 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b7fc6 sub_141533150
 *   0x1414b7fdf (indirect)
 *   0x1414b7ffb (indirect)
 *   0x1414b8046 sub_1414fd480
 *   0x1414b8057 sub_1414fd480
 *   0x1414b8061 sub_14150bd60
 *   0x1414b806f sub_14150bd60
 *   0x1414b80d2 sub_14151f780
 *   0x1414b80de sub_1414e77a0
 *   0x1414b8114 sub_14150d4a0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414b7f60(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b7f60_34 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b7f60_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7f60_0) == 64, "");

struct s_1414b7f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7f60_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b7f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7f60_33) == 40, "");

struct s_1414b7f60_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7f60_34) == 9, "");

// 0x1414b7f60 sub_1414b7f60 (443 bytes)
// likely: that there is no result (heuristic)
void sub_1414b7f60(struct s_1414b7f60_0 *a1)
{
    uint8_t v1;
    struct s_1414b7f60_32 *v2, *v8;
    uint32_t v3, v17;
    struct s_141533150_0 *v4;
    struct s_1414b7f60_33 *v5;
    void *v6, *v7;
    double v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_1414b7f60_34 *v18;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = 0;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v2 = (struct s_1414b7f60_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_141533150_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        v5 = (struct s_1414b7f60_33 *)sub_141533150(v4, v2);
        if (v5 != NULL) {
            if ((uint32_t)VCALL(&v5->f0x20_64, 2)((void *)v5 + 32) /* likely */ == 17) {
                v6 = (void *)a1->f0x10_64;
                if (v6 == NULL) {
                    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
                    return;
                }
                if ((uint32_t)VCALL(v6, 2)(v6) /* likely */ != 17) {
                    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
                    return;
                }
                v7 = (void *)a1->f0x10_64;
                v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
                v8 = (struct s_1414b7f60_32 *)a1->f0x30_64;
                *(uint128_u *)local_48 = 0;
                *(uint128_u *)local_38 = 0;
                *(uint128_u *)local_28 = 0;
                *(uint128_u *)local_18 = 0;
                sub_1414fd480(v7 == NULL ? 0 : (uint64_t)v7 - 32, v8, local_48);
                sub_1414fd480(v5, a1->f0x30_64, local_28);
                if ((uint8_t)sub_14150bd60(local_48) != 0) {
                    if ((uint8_t)sub_14150bd60(local_28) != 0) {
                        v9 = *(double_u *)local_48;
                        v10 = *(double_u *)local_28;
                        if (!f64_unordered(v9, v10)) {
                            if (!f64_lessgreater(v9, v10)) {
                                v11 = *(double_u *)local_38;
                                v12 = *(double_u *)local_18;
                                if (!f64_unordered(v11, v12)) {
                                    if (!f64_lessgreater(v11, v12)) {
                                        v13 = *(double_u *)&local_48[8];
                                        v14 = *(double_u *)&local_28[8];
                                        if (!f64_unordered(v13, v14)) {
                                            if (!f64_lessgreater(v13, v14)) {
                                                v15 = *(double_u *)&local_38[8];
                                                v16 = *(double_u *)&local_18[8];
                                                if (!f64_unordered(v15, v16)) {
                                                    if (!f64_lessgreater(v15, v16)) {
                                                        v1 = 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v17 = v5->f0x18_32;
                if ((v17 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v17 - 1;
                    sub_14151f780(v5);
                }
            }
        }
    }
    v18 = (struct s_1414b7f60_34 *)a1->f0x8_64;
    sub_1414e77a0(v18);
    v18->f0x0_8 = 2;
    v18->f0x8_8 = v1;
    return;
}
