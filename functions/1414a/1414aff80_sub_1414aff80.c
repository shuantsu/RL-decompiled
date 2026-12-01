/* sub_1414aff80 @ 0x1414aff80
 * 864 bytes, 43 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aff94 sub_1414e77a0
 *   0x1414affb5 sub_14150d4a0
 *   0x1414b0021 sub_141533860
 *   0x1414b00cc sub_141534040
 *   0x1414b00db sub_1414e77a0
 *   0x1414b0133 sub_141533860
 *   0x1414b0153 sub_14150d4a0
 *   0x1414b0165 sub_1413c5580
 *   0x1414b01cd sub_141521110
 *   0x1414b0253 sub_141522340
 *   0x1414b025f sub_1414e77a0
 *   0x1414b028f sub_14151f780
 *   0x1414b02bb sub_14151f780
 *   0x1414b02d0 sub_1413c5580
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022940 "Error: Too few parameters for Object.registerClass (%d)"
 *   0x142022980 "Second parameter of Object.registerClass(%s, %s) should be f..."
 * interface:
 *   signature: void sub_1414aff80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aff80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aff80_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414aff80_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_0) == 64, "");

struct s_1414aff80_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_32) == 9, "");

struct s_1414aff80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141534040_0 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_33) == 241, "");

struct s_141534040_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aff80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_34) == 28, "");

struct s_1414aff80_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414aff80_36 * */
    uint64_t f0x10_64; /* struct s_1414aff80_37 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_35) == 25, "");

struct s_1414aff80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_36) == 28, "");

struct s_1414aff80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_37) == 28, "");

struct s_1414aff80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_38) == 28, "");

struct s_1414aff80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_39) == 28, "");

struct s_1414aff80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aff80_40) == 28, "");

// 0x1414aff80 sub_1414aff80 (864 bytes)
// likely: that there is no result (heuristic)
void sub_1414aff80(struct s_1414aff80_0 *a1)
{
    struct s_1414aff80_32 *v1, *v21, *v33;
    int32_t v2;
    struct s_1414aff80_33 *v3, *v7;
    uint32_t v4, v8, v25, v27, v31, v35;
    struct s_141534040_0 *v5;
    struct s_141533860_0 *v6;
    uint64_t v9, v13, v28, v32;
    uint8_t v10, v14, v16, v19, v20, v22, v23;
    int64_t v11;
    struct s_1414aff80_35 *v12;
    struct s_1414aff80_36 *v15;
    struct s_1414aff80_37 *v17;
    bool v18;
    struct s_1414aff80_38 *v24;
    struct s_1414aff80_39 *v26;
    struct s_141533860_0 *v29;
    struct s_1414aff80_34 *v30;
    struct s_1414aff80_40 *v34;
    uint8_t local_28[16];
    uint8_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414aff80_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    v2 = a1->f0x38_32;
    if (v2 <= 1) {
        sub_14150d4a0(a1->f0x30_64, "Error: Too few parameters for Object.registerClass (%d)", (uint32_t)v2) /* likely */;
        return;
    }
    v3 = (struct s_1414aff80_33 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    v5 = (struct s_141534040_0 *)v3->f0xe8_64;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533860_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    sub_141533860(v6, &shadow_1, v3, 0xffffffff, 0);
    v7 = (struct s_1414aff80_33 *)a1->f0x30_64;
    v8 = a1->f0x3c_32 - 1;
    if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3));
    }
    v10 = *(uint8_t *)v9;
    if (v10 == 8 || v10 == 11) {
        v11 = v7->f0x8_64 - v7->f0x10_64;
        if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((uint64_t)v11 >> 5)) {
            v12 = NULL;
            v13 = v11 >> 5;
        } else {
            v13 = (uint64_t)v8 >> 5;
            v12 = (struct s_1414aff80_35 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + (v13 << 3)));
        }
        v14 = v12->f0x0_8;
        if (v14 == 8) {
            local_18 = 0;
            v15 = (struct s_1414aff80_36 *)v12->f0x8_64;
            *(ptr_u *)local_28 = v15;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v15->f0x18_32 = v15->f0x18_32 + 1;
                v15->f0x18_32 = v15->f0x18_32 & 0x8fffffff;
                v16 = local_18;
            }
            *(uint64_u *)&local_28[8] = 0;
            v17 = (struct s_1414aff80_37 *)v12->f0x10_64;
            v18 = v17 == NULL;
            if (!v18) {
                v19 = v12->f0x18_8;
                *(ptr_u *)&local_28[8] = v17;
                if ((v19 & 1) == 0) {
                    v20 = v16 & 0xfe;
                } else {
                    v20 = v16 | 1;
                }
                local_18 = v20;
                if (!v18 && (v20 & 1) == 0) {
                    v17->f0x18_32 = (v17->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        } else if (v14 == 11) {
            sub_141521110(v12, local_28, v7);
        } else {
            local_18 = 0;
            *(uint128_u *)local_28 = 0;
        }
        sub_141522340((void *)v5 + 24, &shadow_1, local_28, *(uint8_t *)(a1->f0x30_64 + 240) > 6);
        v21 = (struct s_1414aff80_32 *)a1->f0x8_64;
        sub_1414e77a0(v21);
        v21->f0x0_8 = 2;
        v21->f0x8_8 = 1;
        v22 = local_18;
        if ((v22 & 2) != 0) {
            v23 = v22;
        } else {
            v24 = *(ptr_u *)local_28;
            if (v24 == NULL) {
                v23 = v22;
            } else {
                v25 = v24->f0x18_32;
                if ((v25 & 0x3ffffff) == 0) {
                    v23 = v22;
                } else {
                    v24->f0x18_32 = v25 - 1;
                    sub_14151f780(v24);
                    v23 = local_18;
                }
            }
        }
        *(uint64_u *)local_28 = 0;
        if ((v23 & 1) == 0) {
            v26 = *(ptr_u *)&local_28[8];
            if (v26 != NULL) {
                v27 = v26->f0x18_32;
                if ((v27 & 0x3ffffff) != 0) {
                    v26->f0x18_32 = v27 - 1;
                    sub_14151f780(v26);
                }
            }
        }
    } else {
        if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
            v28 = 0;
        } else {
            v28 = ((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3));
        }
        if (*(uint8_t *)v28 != 1) {
            if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
                v29 = NULL;
            } else {
                v29 = (struct s_141533860_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
            }
            sub_141533860(v29, &shadow_0, v7, 0xffffffff, 0);
            v30 = (struct s_1414aff80_34 *)shadow_0;
            sub_14150d4a0(a1->f0x30_64, "Second parameter of Object.registerClass(%s, %s) should be function or null", *(uint64_u *)shadow_1, v30->f0x0_64) /* likely */;
            v31 = v30->f0x18_32;
            v30->f0x18_32 = v31 - 1;
            if (v31 == 1) {
                sub_1413c5580(v30);
            }
        } else {
            v32 = sub_141534040(v5, (void *)v7 + 232, &shadow_1);
            v33 = (struct s_1414aff80_32 *)a1->f0x8_64;
            sub_1414e77a0(v33);
            v33->f0x0_8 = 2;
            v33->f0x8_8 = v32;
        }
    }
    v34 = (struct s_1414aff80_40 *)shadow_1;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v34);
    }
    return;
}
