/* containsRectangle @ 0x1414b7c90
 * name: containsRectangle (registration table, likely)
 * registered (likely) as "containsRectangle" in the table at 0x142017dd0 (7 entries)
 * 710 bytes, 37 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b7d04 sub_141533150
 *   0x1414b7d25 (indirect)
 *   0x1414b7d86 sub_1414fd480
 *   0x1414b7d97 sub_1414f37a0
 *   0x1414b7e1b sub_141532de0
 *   0x1414b7e2f sub_141532de0
 *   0x1414b7e40 sub_141532de0
 *   0x1414b7e52 sub_141532de0
 *   0x1414b7ea8 sub_1414e77a0
 *   0x1414b7edf sub_1414e77a0
 *   0x1414b7f0c __security_check_cookie
 *   0x1414b7f31 sub_1414e77a0
 *   0x1414b7f4f sub_14150d4a0
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void containsRectangle(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b7c90_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b7c90_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7c90_0) == 64, "");

struct s_1414b7c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7c90_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f37a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b7c90_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7c90_33) == 9, "");

// 0x1414b7c90 containsRectangle (710 bytes)
// likely: that there is no result (heuristic)
void containsRectangle(struct s_1414b7c90_0 *a1)
{
    struct s_1414b7c90_32 *v1;
    uint32_t v2;
    struct s_141533150_0 *v3;
    struct s_1414f37a0_1 *v4;
    void *v5, *v6;
    uint64_t v7, v8, v19, v20, v21, v22;
    uint8_t v9, v10, v11, v12, v17;
    uint128_t v13, v14, v15, v16;
    struct s_1414b7c90_33 *v18;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8;
    uint8_t local_a8;
    uint8_t local_88;
    uint8_t local_68;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    if ((int32_t)a1->f0x38_32 < 1) {
        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
        return;
    }
    v1 = (struct s_1414b7c90_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533150_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (struct s_1414f37a0_1 *)sub_141533150(v3, v1);
    if (v4 == NULL) {
        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
        return;
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 2)(v5) /* likely */ == 17) {
            v6 = (void *)a1->f0x10_64;
            *(uint128_u *)local_e8 = 0;
            *(uint128_u *)local_d8 = 0;
            v7 = (uint64_t)&local_c8;
            v8 = 4;
            do {
                *(uint8_t *)v7 = 0;
                v7 = v7 + 32;
                v8 = v8 - 1;
            } while (v8 != 0);
            sub_1414fd480(v6 == NULL ? 0 : (uint64_t)v6 - 32, a1->f0x30_64, local_e8);
            sub_1414f37a0(a1->f0x30_64, v4, &local_c8) /* likely */;
            v9 = local_c8;
            if (v9 != 0) {
                if (v9 != 10) {
                    v10 = local_a8;
                    if (v10 != 0 && v10 != 10) {
                        v11 = local_88;
                        if (v11 != 0 && v11 != 10) {
                            v12 = local_68;
                            if (v12 != 0 && v12 != 10) {
                                sub_141532de0(&local_68, a1->f0x30_64, /*out xmm0*/ &v13);
                                sub_141532de0(&local_88, a1->f0x30_64, /*out xmm0*/ &v14);
                                sub_141532de0(&local_a8, a1->f0x30_64, /*out xmm0*/ &v15);
                                sub_141532de0(&local_c8, a1->f0x30_64, /*out xmm0*/ &v16);
                                if (!(*(double_u *)local_d8 >= as_f64((uint64_t)v14) + as_f64((uint64_t)v16))) {
                                    v17 = 0;
                                } else if (!(*(double_u *)&local_d8[8] >= as_f64((uint64_t)v15) + as_f64((uint64_t)v13)) || !(as_f64((uint64_t)v16) >= *(double_u *)local_e8) || !(as_f64((uint64_t)v15) >= *(double_u *)&local_e8[8])) {
                                    v17 = 0;
                                } else {
                                    v17 = 1;
                                }
                                v18 = (struct s_1414b7c90_33 *)a1->f0x8_64;
                                sub_1414e77a0(v18);
                                v18->f0x0_8 = 2;
                                v18->f0x8_8 = v17;
                                v19 = (uint64_t)&local_48;
                                v20 = 4;
                                for (;;) {
                                    v19 = v19 - 32;
                                    if (*(uint8_t *)v19 >= 5) {
                                        sub_1414e77a0(v19);
                                    }
                                    if (v20 == 1) {
                                        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                                        return;
                                    }
                                    v20 = v20 - 1;
                                }
                            }
                        }
                    }
                }
            }
            v21 = (uint64_t)&local_48;
            v22 = 4;
            do {
                v21 = v21 - 32;
                if (*(uint8_t *)v21 >= 5) {
                    sub_1414e77a0(v21);
                }
                v22 = v22 - 1;
            } while (v22 != 0);
            __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
    return;
}
