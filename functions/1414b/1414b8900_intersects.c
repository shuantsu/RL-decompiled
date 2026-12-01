/* intersects @ 0x1414b8900
 * name: intersects (registration table, likely)
 * registered (likely) as "intersects" in the table at 0x142017d40 (15 entries)
 * 843 bytes, 34 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b8930 (indirect)
 *   0x1414b89b4 sub_141533150
 *   0x1414b8a35 sub_1414fd480
 *   0x1414b8a45 sub_1414f37a0
 *   0x1414b8a52 sub_141532de0
 *   0x1414b8a62 sub_141532de0
 *   0x1414b8a73 sub_141532de0
 *   0x1414b8a84 sub_141532de0
 *   0x1414b8ac9 sub_14150bd60
 *   0x1414b8adb sub_14150bd60
 *   0x1414b8b6b sub_14150bd60
 *   0x1414b8bdf sub_1414e77a0
 *   0x1414b8c00 sub_1414e77a0
 *   0x1414b8c30 sub_14150d4a0
 *   0x1414b8c3c __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void intersects(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b8900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b8900_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b8900_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8900_0) == 64, "");

struct s_1414b8900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8900_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f37a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b8900_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8900_33) == 9, "");

// 0x1414b8900 intersects (843 bytes)
// likely: that there is no result (heuristic)
void intersects(struct s_1414b8900_0 *a1)
{
    void *v1, *v2;
    uint8_t v3;
    struct s_1414b8900_32 *v4;
    uint32_t v5;
    struct s_141533150_0 *v6;
    struct s_1414f37a0_1 *v7;
    uint64_t v8, v9, v26, v27;
    uint128_t v10, v11, v12, v13;
    double v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1414b8900_33 *v28;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint64_t local_88;

    local_88 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            if ((int32_t)a1->f0x38_32 >= 1) {
                v4 = (struct s_1414b8900_32 *)a1->f0x30_64;
                v5 = a1->f0x3c_32;
                if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
                }
                v7 = (struct s_1414f37a0_1 *)sub_141533150(v6, v4);
                if (v7 != NULL) {
                    *(uint128_u *)local_148 = 0;
                    *(uint128_u *)local_138 = 0;
                    v8 = (uint64_t)local_108;
                    v9 = 4;
                    do {
                        *(uint8_t *)v8 = 0;
                        v8 = v8 + 32;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    sub_1414fd480(v2 == NULL ? 0 : (uint64_t)v2 - 32, a1->f0x30_64, local_148);
                    sub_1414f37a0(a1->f0x30_64, v7, local_108) /* likely */;
                    sub_141532de0(local_a8, a1->f0x30_64, /*out xmm0*/ &v10);
                    sub_141532de0(local_c8, a1->f0x30_64, /*out xmm0*/ &v11);
                    sub_141532de0(local_e8, a1->f0x30_64, /*out xmm0*/ &v12);
                    sub_141532de0(local_108, a1->f0x30_64, /*out xmm0*/ &v13);
                    v14 = as_f64((uint64_t)v11) + as_f64((uint64_t)v13);
                    local_128 = v13;
                    local_120 = v12;
                    v15 = as_f64((uint64_t)v12) + as_f64((uint64_t)v10);
                    local_118 = as_u64(v14);
                    *(uint128_u *)local_168 = 0;
                    *(uint128_u *)local_158 = 0;
                    local_110 = as_u64(v15);
                    if ((uint8_t)sub_14150bd60(local_148) == 0) {
                        v3 = 0;
                    } else if ((uint8_t)sub_14150bd60(&local_128) == 0) {
                        v3 = 0;
                    } else {
                        v16 = *(double_u *)&local_138[8];
                        if (!(v16 >= as_f64((uint64_t)v12))) {
                            v17 = *(double_u *)local_158;
                            v18 = *(double_u *)local_168;
                            v19 = *(double_u *)&local_158[8];
                            v20 = *(double_u *)&local_168[8];
                        } else {
                            v21 = *(double_u *)&local_148[8];
                            if (!(v15 >= v21)) {
                                v17 = *(double_u *)local_158;
                                v18 = *(double_u *)local_168;
                                v19 = *(double_u *)&local_158[8];
                                v20 = *(double_u *)&local_168[8];
                            } else {
                                v22 = as_f64((uint64_t)*(uint128_u *)local_148);
                                if (!(v14 >= v22)) {
                                    v17 = *(double_u *)local_158;
                                    v18 = *(double_u *)local_168;
                                    v19 = *(double_u *)&local_158[8];
                                    v20 = *(double_u *)&local_168[8];
                                } else {
                                    v23 = as_f64((uint64_t)*(uint128_u *)local_138);
                                    if (!(v23 >= as_f64((uint64_t)v13))) {
                                        v17 = *(double_u *)local_158;
                                        v18 = *(double_u *)local_168;
                                        v19 = *(double_u *)&local_158[8];
                                        v20 = *(double_u *)&local_168[8];
                                    } else {
                                        v18 = f64_max_x86(v22, as_f64((uint64_t)v13));
                                        v17 = f64_min_x86(v14, v23);
                                        v20 = f64_max_x86(v21, as_f64((uint64_t)v12));
                                        v19 = f64_min_x86(v15, v16);
                                        *(double_u *)local_168 = v18;
                                        *(double_u *)local_158 = v17;
                                        *(double_u *)&local_168[8] = v20;
                                        *(double_u *)&local_158[8] = v19;
                                    }
                                }
                            }
                        }
                        v3 = 1;
                        if ((uint8_t)sub_14150bd60(local_168) == 0) {
                            v3 = 0;
                        } else {
                            v24 = v17 - v18;
                            if (f64_unordered(v24, 0.0) || f64_lessgreater(v24, 0.0)) {
                                v25 = v19 - v20;
                                if (!f64_unordered(v25, 0.0) && !f64_lessgreater(v25, 0.0)) {
                                    v3 = 0;
                                }
                            } else {
                                v3 = 0;
                            }
                        }
                    }
                    v26 = (uint64_t)&local_88;
                    v27 = 4;
                    do {
                        v26 = v26 - 32;
                        if (*(uint8_t *)v26 >= 5) {
                            sub_1414e77a0(v26);
                        }
                        v27 = v27 - 1;
                    } while (v27 != 0);
                }
            }
            v28 = (struct s_1414b8900_33 *)a1->f0x8_64;
            sub_1414e77a0(v28);
            v28->f0x8_8 = v3;
            v28->f0x0_8 = 2;
            __security_check_cookie(local_88 ^ (uint64_t)local_188) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_88 ^ (uint64_t)local_188) /* likely */;
    return;
}
