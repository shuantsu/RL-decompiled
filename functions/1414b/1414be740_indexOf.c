/* indexOf @ 0x1414be740
 * name: indexOf (registration table, likely)
 * registered (likely) as "indexOf" in the table at 0x142017090 (7 entries)
 * 647 bytes, 47 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414be759 (indirect)
 *   0x1414be780 sub_1414e77a0
 *   0x1414be7f6 sub_141533860
 *   0x1414be800 sub_1413c5280
 *   0x1414be815 sub_1414e77a0
 *   0x1414be869 sub_1414e0020
 *   0x1414be875 sub_141532de0
 *   0x1414be884 sub_141397690
 *   0x1414be899 sub_141397690
 *   0x1414be8d8 sub_141397690
 *   0x1414be8f3 sub_141397690
 *   0x1414be92b sub_1414e77a0
 *   0x1414be948 sub_1414e77a0
 *   0x1414be966 sub_1414e77a0
 *   0x1414be99a sub_1413c5580
 *   0x1414be9bc sub_14150d4a0
 * structure: 22 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: i64@rax indexOf(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414be740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414be740_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414be740_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be740_0) == 64, "");

struct s_1414be740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be740_32) == 16, "");

struct s_1414be740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be740_33) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414be740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be740_34) == 28, "");

// 0x1414be740 indexOf (647 bytes)
// likely: the result (heuristic)
uint64_t indexOf(struct s_1414be740_0 *a1)
{
    void *v1, *v2;
    struct s_1414be740_33 *v3;
    uint32_t v4, v11, v13, v15, v21;
    struct s_141533860_0 *v5;
    uint64_t v6;
    int32_t v7, v8, v12;
    struct s_141532de0_0 *v9;
    uint128_t v10;
    struct s_1414be740_32 *v14, *v17, *v18, *v19, *v22;
    bool v16;
    struct s_1414be740_34 *v20;
    uint64_t local_38;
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
        v3 = (struct s_1414be740_33 *)a1->f0x30_64;
        v4 = a1->f0x3c_32;
        if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141533860_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        sub_141533860(v5, &local_38, v3, 0xffffffff, 0);
        v6 = sub_1413c5280(&local_38);
        if ((uint32_t)v6 != 0) {
            shadow_0 = *(uint64_u *)local_38;
            v7 = a1->f0x38_32;
            shadow_1 = *(uint64_u *)*(uint64_u *)(v2 == NULL ? 104 : (uint64_t)v2 + 72);
            if (v7 < 2) {
                v8 = 0;
            } else {
                v9 = (struct s_141532de0_0 *)sub_1414e0020(a1, 1);
                sub_141532de0(v9, a1->f0x30_64, /*out xmm0*/ &v10);
                v8 = f64_to_i32_trunc(as_f64((uint64_t)v10));
            }
            v11 = (uint32_t)sub_141397690(&shadow_0);
            if (v11 != 0) {
                v12 = 0;
            } else {
                shadow_0 = shadow_0 - 1;
                v12 = 0;
            }
            for (;;) {
                v13 = (uint32_t)sub_141397690(&shadow_1);
                if (v13 == 0) {
                    v14 = (struct s_1414be740_32 *)a1->f0x8_64;
                    shadow_1 = shadow_1 - 1;
                    if (v14->f0x0_8 >= 5) {
                        sub_1414e77a0(v14);
                    }
                    v14->f0x0_8 = 3;
                    v14->f0x8_64 = 0xbff0000000000000;
                    v6 = 0xbff0000000000000;
                    goto L_b41;
                }
                if (v12 < v8 || v13 != v11) goto continue_1414be918;
                shadow_2 = shadow_1;
                shadow_3 = shadow_0;
                do {
                    v15 = (uint32_t)sub_141397690(&shadow_2);
                    if (v15 == 0) {
                        shadow_2 = shadow_2 - 1;
                    }
                    v6 = sub_141397690(&shadow_3);
                    if ((uint32_t)v6 == 0) {
                        shadow_3 = shadow_3 - 1;
                    }
                    v16 = v15 == 0;
                    if (v16) break;
                    if ((uint32_t)v6 == 0) goto break_1414be93c;
                } while (v15 == (uint32_t)v6);
                if ((uint32_t)v6 == 0) break;
                if (!v16) goto continue_1414be918;
                v17 = (struct s_1414be740_32 *)a1->f0x8_64;
                if (v17->f0x0_8 >= 5) {
                    v6 = sub_1414e77a0(v17);
                }
                v17->f0x0_8 = 4;
                v17->f0x8_32 = 0xffffffff;
                goto L_b41;
            continue_1414be918:
                v12 = v12 + 1;
            }
        break_1414be93c:
            v18 = (struct s_1414be740_32 *)a1->f0x8_64;
            if (v18->f0x0_8 >= 5) {
                v6 = sub_1414e77a0(v18);
            }
            v18->f0x0_8 = 4;
            v18->f0x8_32 = v12;
        } else {
            v19 = (struct s_1414be740_32 *)a1->f0x8_64;
            if (v19->f0x0_8 >= 5) {
                v6 = sub_1414e77a0(v19);
            }
            v19->f0x0_8 = 3;
            v19->f0x8_64 = 0;
        }
    L_b41:
        v20 = (struct s_1414be740_34 *)local_38;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            return sub_1413c5580(v20);
        }
    } else {
        v22 = (struct s_1414be740_32 *)a1->f0x8_64;
        if (v22->f0x0_8 >= 5) {
            sub_1414e77a0(v22);
        }
        v22->f0x0_8 = 3;
        v22->f0x8_64 = 0xbff0000000000000;
        v6 = 0xbff0000000000000;
    }
    return v6;
}
