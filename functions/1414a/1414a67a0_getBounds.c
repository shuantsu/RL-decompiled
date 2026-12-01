/* getBounds @ 0x1414a67a0
 * name: getBounds (registration table, likely)
 * registered (likely) as "getBounds" in the table at 0x1420177e0 (28 entries)
 * 1160 bytes, 36 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a67e3 (indirect)
 *   0x1414a687c sub_1413cda30
 *   0x1414a690a (indirect)
 *   0x1414a6918 sub_1413646c0
 *   0x1414a693d (indirect)
 *   0x1414a6a25 (indirect)
 *   0x1414a6a36 sub_141360210
 *   0x1414a6a54 (indirect)
 *   0x1414a6a63 class_14201a758::class_14201a758 (7)
 *   0x1414a6ac1 (indirect)
 *   0x1414a6acf sub_1414e77a0
 *   0x1414a6b17 (indirect)
 *   0x1414a6b25 sub_1414e77a0
 *   0x1414a6b6d (indirect)
 *   0x1414a6b7b sub_1414e77a0
 *   0x1414a6bc3 (indirect)
 *   0x1414a6be1 sub_1414e77a0
 *   0x1414a6bed sub_141522040
 *   0x1414a6c04 sub_14151f780
 *   0x1414a6c10 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void getBounds(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a67a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* struct s_1414a67a0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a67a0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_0) == 64, "");

struct s_1414a67a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a67a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_32) == 32, "");

struct s_1414a67a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a67a0_34 * */
    uint64_t f0xe8_64; /* struct s_1414a67a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_33) == 240, "");

struct s_1414a67a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64; /* struct s_1414a67a0_36 * */
            uint8_t _pad_0x28[66];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_34) == 108, "");

struct s_1414a67a0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_35) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a67a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_36) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a67a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a67a0_38 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_37) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1414a67a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a67a0_38) == 32, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a67a0 getBounds (1160 bytes)
// likely: that there is no result (heuristic)
void getBounds(struct s_1414a67a0_0 *a1)
{
    struct s_1414a67a0_32 *v1;
    struct s_1414a67a0_34 *v2, *v3, *v8, *v9;
    struct s_1414a67a0_33 *v4;
    uint32_t v5, v31, v36, v39, v42, v44;
    struct s_1414a67a0_35 *v6;
    struct s_1413cda30_0 *v7;
    void *v10, *v11, *v27, *v28, *v32, *v33, *v37, *v40, *v43;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct class_14201a758 *v29;
    struct class_14201a758 *v30;
    struct s_1414a67a0_37 *v34, *v35, *v38, *v41;
    uint8_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1414a67a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414a67a0_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        v3 = v2;
    } else {
        v4 = (struct s_1414a67a0_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1414a67a0_35 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        if (v6->f0x0_8 != 7) {
            v3 = NULL;
        } else if (v4 == NULL) {
            v3 = NULL;
        } else {
            v7 = (struct s_1413cda30_0 *)v6->f0x8_64;
            if (v7 == NULL) {
                v3 = NULL;
            } else {
                v8 = (struct s_1414a67a0_34 *)sub_1413cda30(v7, *(uint64_u *)(*(uint64_u *)(v4->f0xe0_64 + 32) + 16));
                if (v8 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = v8->f0x6a_8 >> 7 != 0 ? v8 : NULL;
                }
            }
        }
    }
    if (v3 == NULL) {
        v9 = NULL;
    } else {
        v9 = ((uint8_t)(v3->f0x6a_16 >> 10) & 1) != 0 ? v3 : NULL;
    }
    *(uint128_u *)local_b8 = 0;
    *(uint64_u *)local_78 = 0x3f80000000000000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    if (v9 != NULL) {
        if (v9 != v2) {
            v10 = (void *)v9->f0x0_64;
            *(uint64_u *)local_a8 = 0x3f800000;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)local_98 = 0x3f80000000000000;
            *(uint64_u *)&local_98[8] = 0;
            VTCALL(v10, 61)(v9, local_a8) /* likely */;
            sub_1413646c0(local_88, local_a8);
            v11 = (void *)v2->f0x0_64;
            *(uint64_u *)local_a8 = 0x3f800000;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)local_98 = 0x3f80000000000000;
            *(uint64_u *)&local_98[8] = 0;
            VTCALL(v11, 61)(v2, local_a8) /* likely */;
            v12 = *(float_u *)&local_78[4];
            v13 = *(float_u *)local_78;
            v14 = *(float_u *)local_88;
            v15 = *(float_u *)&local_88[4];
            v16 = *(float_u *)local_98;
            v17 = *(float_u *)local_a8;
            *(uint32_u *)&local_78[8] = 0;
            *(uint32_u *)&local_88[8] = 0;
            *(float_u *)local_88 = v16 * v15 + v17 * v14;
            v18 = v14 * *(float_u *)&local_a8[4];
            v19 = v14 * *(float_u *)&local_a8[12];
            *(float_u *)local_78 = v16 * v12 + v17 * v13;
            v20 = *(float_u *)&local_98[4];
            v21 = v12 * *(float_u *)&local_98[12];
            v22 = *(float_u *)&local_88[12];
            v23 = v15 * *(float_u *)&local_98[12] + v19;
            *(float_u *)&local_88[4] = v18 + v20 * v15;
            v24 = v21 + v13 * *(float_u *)&local_a8[12];
            v25 = v13 * *(float_u *)&local_a8[4] + v20 * v12;
            *(float_u *)&local_88[12] = v22 + v23;
            v26 = *(float_u *)&local_78[12] + v24;
            *(float_u *)&local_78[4] = v25;
            *(float_u *)&local_78[12] = v26;
        }
        v27 = (void *)v2->f0x0_64;
        local_68 = 0x3f800000;
        local_58 = 0x3f80000000000000;
        sub_141360210(local_88, local_b8, VTCALL(v27, 62)(v2, local_a8, &local_68) /* likely */);
    }
    v28 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v29 = (struct class_14201a758 *)VCALL(v28, 10)(v28, 104, 0) /* likely */;
    if (v29 == NULL) {
        v30 = NULL;
    } else {
        v30 = (struct class_14201a758 *)class_14201a758__ctor_7(v29, a1->f0x30_64);
    }
    v31 = *(uint32_u *)local_b8;
    v32 = (void *)(a1->f0x30_64 + 232);
    v33 = (void *)v30->f0x20_64;
    *(uint8_t *)local_a8 = 3;
    local_c8 = 0;
    v34 = *(ptr_u *)v32;
    *(double_u *)&local_a8[8] = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v31)) * 0.05;
    VTCALL(v33, 10)((void *)v30 + 32, v32, *(uint64_u *)(v34->f0x28_64 + 24) + 1360, local_a8, &local_c8) /* likely */;
    if (*(uint8_t *)local_a8 >= 5) {
        sub_1414e77a0(local_a8);
    }
    v35 = *(ptr_u *)v32;
    v36 = *(uint32_u *)&local_b8[8];
    v37 = (void *)v30->f0x20_64;
    *(uint8_t *)local_a8 = 3;
    local_c8 = 0;
    *(double_u *)&local_a8[8] = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v36)) * 0.05;
    VTCALL(v37, 10)((void *)v30 + 32, v32, *(uint64_u *)(v35->f0x28_64 + 24) + 1368, local_a8, &local_c8) /* likely */;
    if (*(uint8_t *)local_a8 >= 5) {
        sub_1414e77a0(local_a8);
    }
    v38 = *(ptr_u *)v32;
    v39 = *(uint32_u *)&local_b8[4];
    v40 = (void *)v30->f0x20_64;
    *(uint8_t *)local_a8 = 3;
    local_c8 = 0;
    *(double_u *)&local_a8[8] = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v39)) * 0.05;
    VTCALL(v40, 10)((void *)v30 + 32, v32, *(uint64_u *)(v38->f0x28_64 + 24) + 1376, local_a8, &local_c8) /* likely */;
    if (*(uint8_t *)local_a8 >= 5) {
        sub_1414e77a0(local_a8);
    }
    v41 = *(ptr_u *)v32;
    v42 = *(uint32_u *)&local_b8[12];
    v43 = (void *)v30->f0x20_64;
    *(uint8_t *)local_a8 = 3;
    local_c8 = 0;
    *(double_u *)&local_a8[8] = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v42)) * 0.05;
    VTCALL(v43, 10)((void *)v30 + 32, v32, *(uint64_u *)(v41->f0x28_64 + 24) + 1384, local_a8, &local_c8) /* likely */;
    if (*(uint8_t *)local_a8 >= 5) {
        sub_1414e77a0(local_a8);
    }
    sub_141522040(a1->f0x8_64, v30);
    v44 = v30->f0x18_32;
    if ((v44 & 0x3ffffff) != 0) {
        v30->f0x18_32 = v44 - 1;
        sub_14151f780(v30);
    }
    return;
}
