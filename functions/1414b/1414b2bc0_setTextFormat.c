/* setTextFormat @ 0x1414b2bc0
 * name: setTextFormat (registration table, likely)
 * registered (likely) as "setTextFormat" in the table at 0x142017f40 (14 entries)
 * 640 bytes, 24 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b2bd9 (indirect)
 *   0x1414b2bf4 (indirect)
 *   0x1414b2c0a sub_14146b4b0
 *   0x1414b2c24 sub_1414e0020
 *   0x1414b2c30 sub_141533150
 *   0x1414b2c49 (indirect)
 *   0x1414b2c67 sub_141494800
 *   0x1414b2c81 sub_1414945e0
 *   0x1414b2cb1 sub_1414e0020
 *   0x1414b2cbd sub_141533150
 *   0x1414b2cd6 (indirect)
 *   0x1414b2ce7 sub_1414e0020
 *   0x1414b2cf3 sub_141532de0
 *   0x1414b2d22 sub_141494800
 *   0x1414b2d3b sub_1414945e0
 *   0x1414b2d43 sub_14146db00
 *   0x1414b2d5e sub_1414e0020
 *   0x1414b2d6a sub_141533150
 *   0x1414b2d83 (indirect)
 *   0x1414b2d9e sub_1414e0020
 *   0x1414b2daa sub_141532de0
 *   0x1414b2dc1 sub_1414e0020
 *   0x1414b2dcd sub_141532de0
 *   0x1414b2dfb sub_141494800
 *   0x1414b2e14 sub_1414945e0
 *   0x1414b2e1c sub_14146db00
 * tail calls:
 *   sub_14146db00
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void setTextFormat(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b2bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b2bc0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141532de0_1 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2bc0_0) == 60, "");

struct s_1414b2bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b2bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2bc0_32) == 32, "");

struct s_1414b2bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414945e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2bc0_33) == 232, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b2bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2bc0_34) == 40, "");

struct s_1414945e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2bc0_35) == 40, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2bc0_36) == 40, "");

// 0x1414b2bc0 setTextFormat (640 bytes)
// likely: that there is no result (heuristic)
void setTextFormat(struct s_1414b2bc0_0 *a1)
{
    struct s_1414b2bc0_32 *v1, *v2;
    struct s_1414b2bc0_33 *v3;
    int32_t v4;
    struct s_141533150_0 *v5;
    struct s_1414b2bc0_36 *v6;
    struct s_141532de0_0 *v7;
    uint128_t v8, v11, v18;
    double v9, v12;
    struct s_141532de0_0 *v10;
    uint64_t v13, v14, v20, v21;
    struct s_141533150_0 *v15;
    struct s_1414b2bc0_35 *v16;
    struct s_141532de0_0 *v17;
    int64_t v19;
    struct s_141533150_0 *v22;
    struct s_1414b2bc0_34 *v23;

    v1 = (struct s_1414b2bc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b2bc0_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b2bc0_33 *)v2->f0x18_64;
    }
    if ((uint8_t)sub_14146b4b0(v3) != 0) {
        return;
    }
    v4 = a1->f0x38_32;
    if (v4 != 1) {
        if (v4 != 2) {
            if (v4 < 3) {
                return;
            }
            v5 = (struct s_141533150_0 *)sub_1414e0020(a1, 2);
            v6 = (struct s_1414b2bc0_36 *)sub_141533150(v5, a1->f0x30_64);
            if (v6 == NULL) {
                return;
            }
            if ((uint32_t)VCALL(&v6->f0x20_64, 2)((void *)v6 + 32) /* likely */ == 30) {
                v7 = (struct s_141532de0_0 *)sub_1414e0020(a1, 0);
                sub_141532de0(v7, a1->f0x30_64, /*out xmm0*/ &v8);
                v9 = f64_max_x86(0.0, as_f64((uint64_t)v8));
                v10 = (struct s_141532de0_0 *)sub_1414e0020(a1, 1);
                sub_141532de0(v10, a1->f0x30_64, /*out xmm0*/ &v11);
                v12 = f64_max_x86(0.0, as_f64((uint64_t)v11));
                if (v12 >= v9) {
                    v13 = (uint32_t)f64_to_i64_trunc(v9);
                    v14 = (uint32_t)f64_to_i64_trunc(v12);
                    sub_141494800(v3->f0xe0_64, (void *)v6 + 104, v13, v14);
                    sub_1414945e0(v3->f0xe0_64, (void *)v6 + 176, v13, v14);
                    sub_14146db00(v3);
                }
            }
        } else {
            v15 = (struct s_141533150_0 *)sub_1414e0020(a1, (uint32_t)(v4 - 1));
            v16 = (struct s_1414b2bc0_35 *)sub_141533150(v15, a1->f0x30_64);
            if (v16 != NULL) {
                if ((uint32_t)VCALL(&v16->f0x20_64, 2)((void *)v16 + 32) /* likely */ == 30) {
                    v17 = (struct s_141532de0_0 *)sub_1414e0020(a1, 0);
                    sub_141532de0(v17, a1->f0x30_64, /*out xmm0*/ &v18);
                    if (as_f64((uint64_t)v18) >= 0.0) {
                        v19 = f64_to_i64_trunc(as_f64((uint64_t)v18));
                        v20 = (uint32_t)v19;
                        v21 = (uint32_t)(v19 + 1);
                        sub_141494800(v3->f0xe0_64, (void *)v16 + 104, v20, v21);
                        sub_1414945e0(v3->f0xe0_64, (void *)v16 + 176, v20, v21);
                        sub_14146db00(v3);
                    }
                }
            }
        }
    } else {
        v22 = (struct s_141533150_0 *)sub_1414e0020(a1, 0);
        v23 = (struct s_1414b2bc0_34 *)sub_141533150(v22, a1->f0x30_64);
        if (v23 != NULL) {
            if ((uint32_t)VCALL(&v23->f0x20_64, 2)((void *)v23 + 32) /* likely */ == 30) {
                sub_141494800(v3->f0xe0_64, (void *)v23 + 104, 0, 0xffffffffffffffff);
                sub_1414945e0(v3->f0xe0_64, (void *)v23 + 176, 0, 0xffffffffffffffff);
                sub_14146db00(v3); return;
            }
        }
    }
    return;
}
