/* sub_1409c2a70 @ 0x1409c2a70
 * 1128 bytes, 55 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c2aa0 sub_140b01c00
 *   0x1409c2aae sub_14094d1d0
 *   0x1409c2b70 sub_1409b3bb0
 *   0x1409c2b78 sub_14096d970
 *   0x1409c2bb7 (indirect)
 *   0x1409c2bbf sub_14096d9f0
 *   0x1409c2cbc (indirect)
 *   0x1409c2d4f (indirect)
 *   0x1409c2de2 (indirect)
 *   0x1409c2e7d (indirect)
 *   0x1409c2e89 (indirect)
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1409c2a70(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409c2a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_140b01c00_0 * */
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2a70_0) == 172, "");

struct s_140b01c00_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c2a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[347];
    union { uint32_t f0x548_32; float f0x548_f32; };
    uint8_t _pad_0x54c[672];
    union { uint32_t f0x7ec_32; float f0x7ec_f32; };
    uint32_t f0x7f0_32;
    uint8_t f0x7f4_8;
    uint8_t _pad_0x7f5[3];
    union { uint32_t f0x7f8_32; float f0x7f8_f32; };
    uint32_t f0x7fc_32;
    uint8_t f0x800_8;
    uint8_t _pad_0x801[3];
    union { uint32_t f0x804_32; float f0x804_f32; };
    uint32_t f0x808_32;
    uint8_t f0x80c_8;
    uint8_t _pad_0x80d[3];
    union { uint32_t f0x810_32; float f0x810_f32; };
    uint32_t f0x814_32;
    uint8_t f0x818_8;
    uint8_t _pad_0x819[3];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
    uint32_t f0x820_32;
    uint8_t f0x824_8;
    uint8_t _pad_0x825[3];
    union { uint32_t f0x828_32; float f0x828_f32; };
    uint32_t f0x82c_32;
    uint64_t f0x830_64; /* pointer */
    uint32_t f0x838_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2a70_32) == 2108, "");

struct s_1409c2a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2a70_33) == 40, "");

// 0x1409c2a70 sub_1409c2a70 (1128 bytes)
// likely: that there is no result (heuristic)
void sub_1409c2a70(struct s_1409c2a70_0 *a1, uint128_t a2)
{
    struct s_1409c2a70_32 *v1;
    uint128_t v2, v35, v45, v55;
    int32_t v3, v5, v6, v8, v13, v18, v19, v22, v23, v25, v28, v30, v31, v33, v37, v40, v41, v43, v47,
        v50, v51, v53, v57;
    float v4, v7, v24, v27, v32, v36, v38, v42, v46, v48, v52, v56, v58;
    uint32_t v9, v15, v16, v17, v20, v26, v34, v44, v54;
    void *v10, *v21, *v29, *v39;
    uint64_t v11, v14, v49;
    struct s_1409c2a70_33 *v12;

    sub_140b01c00(a1->f0x98_64);
    v1 = (struct s_1409c2a70_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if ((v1->f0x3ec_8 & 1) == 0) {
        v2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v1->f0x7ec_f32)), 0, 32);
    } else {
        v2 = (uint128_t)as_u32(v1->f0x548_f32 * 0.033f);
    }
    v3 = v1->f0x7f0_32;
    v4 = v1->f0x7f8_f32;
    v5 = v1->f0x7fc_32;
    v6 = v5 <= v3 ? v5 : v3;
    if ((v1->f0x7f4_8 & 2) == 0) {
        v7 = as_f32((uint32_t)v2) / v4;
        v8 = -((int32_t)f32_to_i32_nearest(-0.5f - (v7 + v7)) >> 1);
        if (v8 > 0) {
            v9 = v8 < v6 ? v8 : v6;
        } else {
            v9 = 1;
        }
    } else {
        v9 = v6;
    }
    a1->f0x90_32 = v9;
    sub_1409b3bb0((void *)a1 + 96, 0);
    v10 = (void *)sub_14096d970(a1);
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint64_u *)(*(uint64_u *)v10 + 656);
    ((fn_t)v11)(v10, v11, v9, 0) /* likely */;
    v12 = (struct s_1409c2a70_33 *)sub_14096d9f0(a1->f0x94_32);
    v13 = v1->f0x838_32;
    if (v13 < 1) {
        v14 = 1;
        v15 = 1;
        v16 = 1;
        v17 = 1;
    } else {
        v18 = a1->f0xa8_32;
        v19 = v18 >= v13 ? 0 : v18;
        a1->f0xa8_32 = v19 + 1;
        v20 = *(uint32_u *)(v1->f0x830_64 + ((int64_t)v19 << 2));
        v14 = v20 & 1;
        v15 = (v20 >> 1) & 1;
        v16 = (v20 >> 2) & 1;
        v17 = (v20 >> 3) & 1;
    }
    if (v12 != NULL) {
        v21 = (void *)v12->f0x8_64;
        if (v21 != NULL) {
            v22 = v1->f0x7f0_32;
            v23 = v1->f0x808_32;
            v24 = v1->f0x804_f32;
            v25 = v23 <= v22 ? v23 : v22;
            if ((v1->f0x800_8 & 2) != 0) {
                v26 = v25;
            } else {
                v27 = as_f32((uint32_t)v2) / v24;
                v28 = -((int32_t)f32_to_i32_nearest(-0.5f - (v27 + v27)) >> 1);
                if (v28 > 0) {
                    v26 = v28 < v25 ? v28 : v25;
                } else {
                    v26 = 1;
                }
            }
            VCALL(v21, 6)(v21, v14, v26 * (uint32_t)v14, 0) /* likely */;
        }
        v29 = (void *)v12->f0x10_64;
        if (v29 != NULL) {
            v30 = v1->f0x7f0_32;
            v31 = v1->f0x814_32;
            v32 = v1->f0x810_f32;
            v33 = v31 <= v30 ? v31 : v30;
            if ((v1->f0x80c_8 & 2) != 0) {
                v34 = v33;
                v35 = (uint128_t)as_u32(v32);
            } else {
                v36 = as_f32((uint32_t)v2) / v32;
                v37 = -((int32_t)f32_to_i32_nearest(-0.5f - (v36 + v36)) >> 1);
                if (v37 > 0) {
                    v34 = v37 < v33 ? v37 : v33;
                } else {
                    v34 = 1;
                }
                v38 = as_f32((uint32_t)v2) / as_f32((uint32_t)v_sitof32x4((uint128_t)v34));
                if (!(0.0025f > v38)) {
                    v35 = insert128(v2, as_u32(f32_min_x86(v38, v32)), 0, 32);
                } else {
                    v35 = 0x3b23d70a;
                }
            }
            VCALL(v29, 6)(v29, v35, v34 * v15, 0) /* likely */;
        }
        v39 = (void *)v12->f0x18_64;
        if (v39 != NULL) {
            v40 = v1->f0x7f0_32;
            v41 = v1->f0x820_32;
            v42 = v1->f0x81c_f32;
            v43 = v41 <= v40 ? v41 : v40;
            if ((v1->f0x818_8 & 2) != 0) {
                v44 = v43;
                v45 = (uint128_t)as_u32(v42);
            } else {
                v46 = as_f32((uint32_t)v2) / v42;
                v47 = -((int32_t)f32_to_i32_nearest(-0.5f - (v46 + v46)) >> 1);
                if (v47 > 0) {
                    v44 = v47 < v43 ? v47 : v43;
                } else {
                    v44 = 1;
                }
                v48 = as_f32((uint32_t)v2) / as_f32((uint32_t)v_sitof32x4((uint128_t)v44));
                if (!(0.0025f > v48)) {
                    v45 = insert128(v2, as_u32(f32_min_x86(v48, v42)), 0, 32);
                } else {
                    v45 = 0x3b23d70a;
                }
            }
            VCALL(v39, 6)(v39, v45, v44 * v16, 0) /* likely */;
        }
        v49 = v12->f0x20_64;
        if (v49 != 0 && v49 != v12->f0x18_64) {
            v50 = v1->f0x7f0_32;
            v51 = v1->f0x82c_32;
            v52 = v1->f0x828_f32;
            v53 = v51 <= v50 ? v51 : v50;
            if ((v1->f0x824_8 & 2) != 0) {
                v54 = v53;
                v55 = (uint128_t)as_u32(v52);
            } else {
                v56 = as_f32((uint32_t)v2) / v52;
                v57 = -((int32_t)f32_to_i32_nearest(-0.5f - (v56 + v56)) >> 1);
                if (v57 > 0) {
                    v54 = v57 < v53 ? v57 : v53;
                } else {
                    v54 = 1;
                }
                v58 = as_f32((uint32_t)v2) / as_f32((uint32_t)v_sitof32x4((uint128_t)v54));
                if (!(0.0025f > v58)) {
                    v55 = insert128(v2, as_u32(f32_min_x86(v58, v52)), 0, 32);
                } else {
                    v55 = 0x3b23d70a;
                }
            }
            VCALL(v49, 6)(v49, v55, v54 * v17, 0) /* likely */;
        }
    }
    VCALL(v10, 141)(v10, v2) /* likely */;
    a1->f0xa4_32 = 1;
    return;
}
