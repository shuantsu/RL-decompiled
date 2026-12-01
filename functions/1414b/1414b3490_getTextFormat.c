/* getTextFormat @ 0x1414b3490
 * name: getTextFormat (registration table, likely)
 * registered (likely) as "getTextFormat" in the table at 0x142017f40 (14 entries)
 * 850 bytes, 37 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b34b3 (indirect)
 *   0x1414b34f9 (indirect)
 *   0x1414b3563 sub_141532de0
 *   0x1414b35c9 sub_141532de0
 *   0x1414b35da sub_1414e0020
 *   0x1414b35e6 sub_141532de0
 *   0x1414b3636 sub_1413742b0
 *   0x1414b3642 sub_1413742b0
 *   0x1414b368e sub_1414529d0
 *   0x1414b36ad (indirect)
 *   0x1414b36bc class_14201f680::class_14201f680 (2)
 *   0x1414b36d6 sub_14152dfc0
 *   0x1414b36ed sub_14152b780
 *   0x1414b36f9 sub_141522040
 *   0x1414b3715 sub_14151f780
 *   0x1414b371e sub_1413f0ff0
 *   0x1414b372c sub_14135f700
 *   0x1414b373a sub_14135f720
 *   0x1414b375e (indirect)
 *   0x1414b3781 (indirect)
 *   0x1414b37be sub_1414e77a0
 *   0x1414b37cf sub_1414e77a0
 * structure: 18 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getTextFormat(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b3490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b3490_38 * */
    uint64_t f0x10_64; /* struct s_1414b3490_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b3490_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_0) == 64, "");

struct s_1414b3490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b3490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_32) == 32, "");

struct s_1414b3490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b3490_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_33) == 232, "");

struct s_1414b3490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b3490_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_34) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b3490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_35) == 56, "");

struct s_1414b3490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414525c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_36) == 24, "");

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct class_14201f680; /* likely: a class, its layout is in types.h */

struct s_1414b3490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_37) == 28, "");

struct s_1414b3490_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3490_38) == 1, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b3490 getTextFormat (850 bytes)
// likely: that there is no result (heuristic)
void getTextFormat(struct s_1414b3490_0 *a1)
{
    struct s_1414b3490_32 *v1, *v2;
    struct s_1414b3490_33 *v3;
    uint64_t v4, v11, v20;
    struct s_1414b3490_34 *v5, *v15;
    uint32_t v6, v16, v25, v30, v34;
    struct s_141532de0_0 *v7;
    uint128_t v8, v13, v14;
    double v9, v18;
    int32_t v10;
    struct s_141532de0_0 *v12;
    struct s_141532de0_0 *v17;
    struct s_1414b3490_38 *v19, *v36;
    struct s_1414b3490_36 *v21;
    void *v22, *v28, *v29, *v31, *v32, *v33, *v35;
    struct class_14201f680 *v23;
    struct s_1414b3490_37 *v24;
    struct s_14135f700_0 *v26;
    struct s_14135f720_0 *v27;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48;
    uint16_t local_46;

    v1 = (struct s_1414b3490_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 4) {
            v2 = (struct s_1414b3490_32 *)a1->f0x10_64;
            if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
                v3 = NULL;
            } else {
                v3 = (struct s_1414b3490_33 *)v2->f0x18_64;
            }
            if ((int32_t)a1->f0x38_32 < 1) {
                v4 = 0;
            } else {
                v5 = (struct s_1414b3490_34 *)a1->f0x30_64;
                v6 = a1->f0x3c_32;
                if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_141532de0_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
                }
                sub_141532de0(v7, v5, /*out xmm0*/ &v8);
                v9 = f64_max_x86(0.0, as_f64((uint64_t)v8));
                if (!(v9 >= 0.0)) {
                    v4 = 0;
                } else {
                    v4 = (uint32_t)f64_to_i64_trunc(v9);
                }
            }
            v10 = a1->f0x38_32;
            if (v10 < 2) {
                if (v10 < 1) {
                    v11 = 0xffffffffffffffff;
                    goto L_b18;
                }
                v12 = (struct s_141532de0_0 *)sub_1414e0020(a1, 0);
                sub_141532de0(v12, a1->f0x30_64, /*out xmm0*/ &v13);
                v14 = insert128(v13, as_u64(as_f64((uint64_t)v13) + 1.0), 0, 64);
            } else {
                v15 = (struct s_1414b3490_34 *)a1->f0x30_64;
                v16 = a1->f0x3c_32 - 1;
                if (v16 > (v15->f0x30_32 << 5) - 32 + (uint32_t)((v15->f0x8_64 - v15->f0x10_64) >> 5)) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_141532de0_0 *)(((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v15->f0x28_64 + ((uint64_t)v16 >> 5 << 3)));
                }
                sub_141532de0(v17, v15, /*out xmm0*/ &v14);
            }
            v18 = f64_max_x86(0.0, as_f64((uint64_t)v14));
            if (!(v18 >= 0.0)) {
                v11 = 0xffffffffffffffff;
            } else {
                v11 = (uint32_t)f64_to_i64_trunc(v18);
            }
        L_b18:
            if (v4 > v11) {
                v19 = (struct s_1414b3490_38 *)a1->f0x8_64;
                sub_1414e77a0(v19);
                v19->f0x0_8 = 0;
            } else {
                v20 = *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
                local_88 = 1;
                sub_1413742b0(&local_80, v20);
                sub_1413742b0(&local_70, v20);
                v21 = (struct s_1414b3490_36 *)v3->f0xe0_64;
                local_60 = 0;
                local_58 = 0;
                local_50 = 0xff000000;
                local_4c = 0;
                local_48 = 0;
                local_46 = 0;
                local_a8 = 1;
                local_a0 = 0;
                local_98 = 0;
                local_90 = 0;
                sub_1414529d0(v21->f0x10_64, &local_88, &local_a8, v4, v11);
                v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
                v23 = (struct class_14201f680 *)VCALL(v22, 10)(v22, 208, 0) /* likely */;
                if (v23 == NULL) {
                    v24 = NULL;
                } else {
                    v24 = (struct s_1414b3490_37 *)class_14201f680__ctor_2(v23, a1->f0x30_64);
                }
                sub_14152dfc0(v24, a1->f0x30_64 + 232, &local_88);
                sub_14152b780(v24, a1->f0x30_64 + 232, &local_a8);
                sub_141522040(a1->f0x8_64, v24);
                if (v24 != NULL) {
                    v25 = v24->f0x18_32;
                    if ((v25 & 0x3ffffff) != 0) {
                        v24->f0x18_32 = v25 - 1;
                        sub_14151f780(v24);
                    }
                }
                sub_1413f0ff0(&local_a8);
                v26 = (struct s_14135f700_0 *)local_58;
                if (v26 != NULL) {
                    sub_14135f700(v26);
                }
                v27 = (struct s_14135f720_0 *)local_60;
                if (v27 != NULL) {
                    sub_14135f720(v27);
                }
                v28 = (void *)(local_70 & 0xfffffffffffffffc);
                v29 = v28 + 8;
                v30 = *(uint32_u *)v29;
                *(uint32_u *)v29 = v30 - 1;
                if (v30 == 1) {
                    v31 = *(ptr_u *)&g_14251f348;
                    VCALL(v31, 12)(v31, v28) /* likely */;
                }
                v32 = (void *)(local_80 & 0xfffffffffffffffc);
                v33 = v32 + 8;
                v34 = *(uint32_u *)v33;
                *(uint32_u *)v33 = v34 - 1;
                if (v34 == 1) {
                    v35 = *(ptr_u *)&g_14251f348;
                    VCALL(v35, 12)(v35, v32) /* likely */;
                }
            }
            return;
        }
    }
    v36 = (struct s_1414b3490_38 *)a1->f0x8_64;
    sub_1414e77a0(v36);
    v36->f0x0_8 = 0;
    return;
}
