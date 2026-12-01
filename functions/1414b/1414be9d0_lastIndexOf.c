/* lastIndexOf @ 0x1414be9d0
 * name: lastIndexOf (registration table, likely)
 * registered (likely) as "lastIndexOf" in the table at 0x142017000 (11 entries)
 * 619 bytes, 45 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414be9ed (indirect)
 *   0x1414bea14 sub_1414e77a0
 *   0x1414beaac sub_141533860
 *   0x1414beab5 sub_1413c5280
 *   0x1414beac7 sub_1413c5280
 *   0x1414beae2 sub_1414e77a0
 *   0x1414beb2d sub_1414e0020
 *   0x1414beb39 sub_141532de0
 *   0x1414beb47 sub_141397690
 *   0x1414beb5b sub_141397690
 *   0x1414beb84 sub_141397690
 *   0x1414beb97 sub_141397690
 *   0x1414bebd9 sub_1414e77a0
 *   0x1414bebf9 sub_1413c5580
 *   0x1414bec0c sub_1413c5580
 *   0x1414bec2f sub_14150d4a0
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: i64@rax lastIndexOf(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414be9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414be9d0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414be9d0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be9d0_0) == 64, "");

struct s_1414be9d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            union { uint64_t f0x8_64; double f0x8_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be9d0_32) == 16, "");

struct s_1414be9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be9d0_33) == 28, "");

struct s_1414be9d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be9d0_34) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414be9d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be9d0_35) == 28, "");

struct s_1414be9d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be9d0_36) == 28, "");

// 0x1414be9d0 lastIndexOf (619 bytes)
// likely: the result (heuristic)
uint64_t lastIndexOf(struct s_1414be9d0_0 *a1)
{
    void *v1, *v2, *v8;
    struct s_1414be9d0_33 *v3;
    struct s_1414be9d0_34 *v4;
    uint32_t v5, v12, v14, v16, v24, v26;
    struct s_141533860_0 *v6;
    int32_t v7, v9, v13;
    struct s_141532de0_0 *v10;
    uint128_t v11;
    uint64_t v15, v20;
    bool v17, v18;
    struct s_1414be9d0_32 *v19, *v21, *v27;
    int64_t v22;
    struct s_1414be9d0_35 *v23;
    struct s_1414be9d0_36 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 8) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
    }
    v2 = (void *)a1->f0x10_64;
    if ((int32_t)a1->f0x38_32 > 0) {
        v3 = *(ptr_u *)(v2 == NULL ? 104 : (uint64_t)v2 + 72);
        local_50 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v4 = (struct s_1414be9d0_34 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533860_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141533860(v6, &local_58, v4, 0xffffffff, 0);
        if ((uint32_t)sub_1413c5280(&local_58) != 0) {
            v7 = a1->f0x38_32;
            v8 = (void *)local_58;
            shadow_1 = *(uint64_u *)local_50;
            shadow_0 = *(uint64_u *)v8;
            if (v7 < 2) {
                v9 = 0x7ffffff;
            } else {
                v10 = (struct s_141532de0_0 *)sub_1414e0020(a1, 1);
                sub_141532de0(v10, a1->f0x30_64, /*out xmm0*/ &v11);
                v9 = f64_to_i32_trunc(as_f64((uint64_t)v11));
            }
            v12 = (uint32_t)sub_141397690(&shadow_0);
            if (v12 != 0) {
                v13 = 0;
                v14 = 0xffffffff;
            } else {
                shadow_0 = shadow_0 - 1;
                v13 = 0;
                v14 = 0xffffffff;
            }
            for (;;) {
                v15 = sub_141397690(&shadow_1);
                if ((uint32_t)v15 == 0) {
                    shadow_1 = shadow_1 - 1;
                    break;
                }
                if (v13 > v9 || (uint32_t)v15 != v12) goto continue_b31;
                shadow_2 = shadow_1;
                shadow_3 = shadow_0;
                for (;;) {
                    v16 = (uint32_t)sub_141397690(&shadow_2);
                    if (v16 == 0) {
                        shadow_2 = shadow_2 - 1;
                    }
                    v15 = sub_141397690(&shadow_3);
                    v17 = (uint32_t)v15 != 0;
                    if (!v17) {
                        shadow_3 = shadow_3 - 1;
                    }
                    v18 = v16 == 0;
                    if (!v18) {
                        if ((uint32_t)v15 != 0) goto continue_1414bebae;
                        v14 = v13;
                        break;
                    }
                L_1414bebb2:
                    if (v17) break;
                    v14 = v13;
                    break;
                continue_1414bebae:
                    if (v16 != (uint32_t)v15) goto L_1414bebb2;
                }
                if (v18) break;
            continue_b31:
                v13 = v13 + 1;
            }
            v19 = (struct s_1414be9d0_32 *)a1->f0x8_64;
            if (v19->f0x0_8 >= 5) {
                v15 = sub_1414e77a0(v19);
            }
            v19->f0x0_8 = 4;
            v19->f0x8_32 = v14;
        } else {
            v20 = sub_1413c5280(&local_50);
            v21 = (struct s_1414be9d0_32 *)a1->f0x8_64;
            v22 = (uint32_t)v20;
            if (v21->f0x0_8 < 5) {
                v15 = v22;
            } else {
                v15 = sub_1414e77a0(v21);
            }
            v21->f0x8_f64 = (double)v22;
            v21->f0x0_8 = 3;
        }
        v23 = (struct s_1414be9d0_35 *)local_58;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            v15 = sub_1413c5580(v23);
        }
        v25 = (struct s_1414be9d0_36 *)local_50;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            return sub_1413c5580(v25);
        }
    } else {
        v27 = (struct s_1414be9d0_32 *)a1->f0x8_64;
        if (v27->f0x0_8 >= 5) {
            sub_1414e77a0(v27);
        }
        v27->f0x0_8 = 3;
        v27->f0x8_64 = 0xbff0000000000000;
        v15 = 0xbff0000000000000;
    }
    return v15;
}
