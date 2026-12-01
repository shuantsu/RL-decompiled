/* intersection @ 0x1414b8510
 * name: intersection (registration table, likely)
 * registered (likely) as "intersection" in the table at 0x142017dd0 (7 entries)
 * 995 bytes, 51 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b8550 (indirect)
 *   0x1414b85d4 sub_141533150
 *   0x1414b864c sub_1414fd480
 *   0x1414b865c sub_1414f37a0
 *   0x1414b8669 sub_141532de0
 *   0x1414b8679 sub_141532de0
 *   0x1414b868a sub_141532de0
 *   0x1414b869b sub_141532de0
 *   0x1414b86d0 sub_14150bd60
 *   0x1414b87ab sub_14150bd60
 *   0x1414b882f sub_1414e77a0
 *   0x1414b8862 (indirect)
 *   0x1414b8879 class_14201a758::class_14201a758 (9)
 *   0x1414b888d sub_14152c090
 *   0x1414b8899 sub_141522040
 *   0x1414b88b7 sub_14151f780
 *   0x1414b88cb __security_check_cookie
 *   0x1414b88ec sub_14150d4a0
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void intersection(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b8510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b8510_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8510_0) == 64, "");

struct s_1414b8510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b8510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8510_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f37a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b8510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8510_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414b8510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8510_34) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b8510 intersection (995 bytes)
// likely: that there is no result (heuristic)
void intersection(struct s_1414b8510_0 *a1)
{
    void *v1, *v2, *v23;
    struct s_1414b8510_32 *v3;
    uint32_t v4, v26;
    struct s_141533150_0 *v5;
    struct s_1414f37a0_1 *v6;
    uint64_t v7, v8, v21, v22;
    uint128_t v9, v10, v11, v12;
    double v13, v14, v15, v16, v17, v18, v19, v20;
    struct class_14201a758 *v24;
    struct s_1414b8510_34 *v25;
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
    *(uint128_u *)local_168 = 0;
    *(uint128_u *)local_158 = 0;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1, 0.0) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            if ((int32_t)a1->f0x38_32 >= 1) {
                v3 = (struct s_1414b8510_32 *)a1->f0x30_64;
                v4 = a1->f0x3c_32;
                if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
                }
                v6 = (struct s_1414f37a0_1 *)sub_141533150(v5, v3);
                if (v6 != NULL) {
                    *(uint128_u *)local_148 = 0;
                    *(uint128_u *)local_138 = 0;
                    v7 = (uint64_t)local_108;
                    v8 = 4;
                    do {
                        *(uint8_t *)v7 = 0;
                        v7 = v7 + 32;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                    sub_1414fd480(v2 == NULL ? 0 : (uint64_t)v2 - 32, a1->f0x30_64, local_148);
                    sub_1414f37a0(a1->f0x30_64, v6, local_108) /* likely */;
                    sub_141532de0(local_a8, a1->f0x30_64, /*out xmm0*/ &v9);
                    sub_141532de0(local_c8, a1->f0x30_64, /*out xmm0*/ &v10);
                    sub_141532de0(local_e8, a1->f0x30_64, /*out xmm0*/ &v11);
                    sub_141532de0(local_108, a1->f0x30_64, /*out xmm0*/ &v12);
                    v13 = as_f64((uint64_t)v10) + as_f64((uint64_t)v12);
                    local_128 = v12;
                    local_120 = v11;
                    v14 = as_f64((uint64_t)v11) + as_f64((uint64_t)v9);
                    local_118 = as_u64(v13);
                    local_110 = as_u64(v14);
                    if ((uint8_t)sub_14150bd60(&local_128) != 0) {
                        v15 = *(double_u *)&local_138[8];
                        if (!(v15 >= as_f64((uint64_t)v11))) {
                            v13 = *(double_u *)local_158;
                            v16 = *(double_u *)local_168;
                            v14 = *(double_u *)&local_158[8];
                            v17 = *(double_u *)&local_168[8];
                        } else {
                            v17 = *(double_u *)&local_148[8];
                            if (!(v14 >= v17)) {
                                v13 = *(double_u *)local_158;
                                v16 = *(double_u *)local_168;
                                v14 = *(double_u *)&local_158[8];
                                v17 = *(double_u *)&local_168[8];
                            } else {
                                v16 = as_f64((uint64_t)*(uint128_u *)local_148);
                                if (!(v13 >= v16)) {
                                    v13 = *(double_u *)local_158;
                                    v16 = *(double_u *)local_168;
                                    v14 = *(double_u *)&local_158[8];
                                    v17 = *(double_u *)&local_168[8];
                                } else {
                                    v18 = as_f64((uint64_t)*(uint128_u *)local_138);
                                    if (!(v18 >= as_f64((uint64_t)v12))) {
                                        v13 = *(double_u *)local_158;
                                        v16 = *(double_u *)local_168;
                                        v14 = *(double_u *)&local_158[8];
                                        v17 = *(double_u *)&local_168[8];
                                    } else {
                                        if (!(v16 > as_f64((uint64_t)v12))) {
                                            *(uint64_u *)local_168 = v12;
                                            v16 = as_f64((uint64_t)v12);
                                        } else {
                                            *(double_u *)local_168 = v16;
                                        }
                                        if (!(v18 > v13)) {
                                            *(double_u *)local_158 = v18;
                                            v13 = v18;
                                        } else {
                                            *(double_u *)local_158 = v13;
                                        }
                                        if (!(v17 > as_f64((uint64_t)v11))) {
                                            v17 = as_f64((uint64_t)v11);
                                        }
                                        *(double_u *)&local_168[8] = v17;
                                        if (!(v15 > v14)) {
                                            *(double_u *)&local_158[8] = v15;
                                            v14 = v15;
                                        } else {
                                            *(double_u *)&local_158[8] = v14;
                                        }
                                    }
                                }
                            }
                        }
                        if ((uint8_t)sub_14150bd60(local_168) != 0) {
                            v19 = v13 - v16;
                            if (f64_unordered(v19, 0.0) || f64_lessgreater(v19, 0.0)) {
                                v20 = v14 - v17;
                                if (f64_unordered(v20, 0.0)) goto L_b33;
                                if (f64_lessgreater(v20, 0.0)) goto L_b33;
                            }
                        }
                        *(uint128_u *)local_168 = 0;
                        *(uint128_u *)local_158 = 0;
                    } else {
                        *(uint128_u *)local_168 = 0;
                        *(uint128_u *)local_158 = 0;
                    }
                L_b33:
                    v21 = (uint64_t)&local_88;
                    v22 = 4;
                    do {
                        v21 = v21 - 32;
                        if (*(uint8_t *)v21 >= 5) {
                            sub_1414e77a0(v21);
                        }
                        v22 = v22 - 1;
                    } while (v22 != 0);
                }
            }
            v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
            v24 = (struct class_14201a758 *)VCALL(v23, 10)(v23, 104, 0) /* likely */;
            if (v24 == NULL) {
                v25 = NULL;
            } else {
                v25 = (struct s_1414b8510_34 *)class_14201a758__ctor_9(v24, a1->f0x30_64);
            }
            sub_14152c090(v25, a1->f0x30_64, local_168);
            sub_141522040(a1->f0x8_64, v25);
            if (v25 != NULL) {
                v26 = v25->f0x18_32;
                if ((v26 & 0x3ffffff) != 0) {
                    v25->f0x18_32 = v26 - 1;
                    sub_14151f780(v25);
                }
            }
            __security_check_cookie(local_88 ^ (uint64_t)local_188) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_88 ^ (uint64_t)local_188) /* likely */;
    return;
}
