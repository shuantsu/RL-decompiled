/* sub_140f72be0 @ 0x140f72be0
 * 1184 bytes, 52 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f72c40 sub_1403747c0
 *   0x140f72ca6 sub_14036f8c0
 *   0x140f72cdc sub_14036f8c0
 *   0x140f72d5f sub_14036f8c0
 *   0x140f72daa sub_140f030d0
 *   0x140f72e4b sub_140ed8d70
 *   0x140f72e76 sub_140ed8d70
 *   0x140f72f19 sub_1402c6d90
 *   0x140f72f3b sub_140f6b180
 *   0x140f72f5b sub_140f6b5b0
 *   0x140f72ff6 sub_1402c6d90
 *   0x140f7301b sub_140f6b180
 *   0x140f7303b sub_140f6b5b0
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f72be0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed8cb0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f72be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140f72be0_33 * */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[28];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[48];
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[3];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    uint64_t f0x130_64; /* struct s_140f72be0_32 * */
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64; /* struct s_1402c6d90_0 * */
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_140f72be0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_0) == 344, "");

struct s_140f72be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
    uint8_t _pad_0x608[528];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_32) == 2073, "");

struct s_140f72be0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f72be0_34 * */
    uint64_t f0x8_64; /* struct s_140f72be0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_33) == 16, "");

struct s_140f72be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_34) == 116, "");

struct s_140f72be0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_35) == 116, "");

struct s_140f72be0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_36) == 16, "");

struct s_140f72be0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[220];
    uint64_t f0x150_64; /* struct s_140f72be0_38 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_37) == 348, "");

struct s_140f72be0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140f72be0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_38) == 328, "");

struct s_140f72be0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_39) == 104, "");

struct s_1402c6d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6b180_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6b5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f72be0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[220];
    uint64_t f0x150_64; /* struct s_140f72be0_41 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_40) == 348, "");

struct s_140f72be0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140f72be0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_41) == 328, "");

struct s_140f72be0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72be0_42) == 104, "");

// 0x140f72be0 sub_140f72be0 (1184 bytes)
// likely: that there is no result (heuristic)
void sub_140f72be0(struct s_140f72be0_0 *a1)
{
    struct s_140f72be0_32 *v1, *v7;
    float v2, v3, v8, v11, v12, v15, v16, v17, v18, v21, v22;
    uint128_t v4, v5, v6, v9, v10, v13, v14, v19;
    struct s_140f72be0_33 *v20;
    struct s_140f72be0_36 *v23, *v24, *v25;
    uint64_t v26, v27, v34, v37, v39, v45;
    int32_t v28, v32, v35, v36, v38, v43, v47;
    struct s_140f72be0_37 *v29;
    struct s_140f72be0_38 *v30;
    struct s_140f72be0_39 *v31;
    struct s_1402c6d90_0 *v33, *v44;
    struct s_140f72be0_40 *v40;
    struct s_140f72be0_41 *v41;
    struct s_140f72be0_42 *v42;
    uint32_t v46;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f72be0_32 *)a1->f0x130_64;
    local_98 = 0x3f800000;
    local_90 = 0;
    sub_1403747c0((void *)v1 + 1504, &local_88, &local_98);
    v2 = as_f32(local_80) * v1->f0x604_f32;
    shadow_0 = 0;
    v3 = as_f32(local_84) * v1->f0x600_f32 + as_f32(local_88) * v1->f0x5fc_f32 + v2;
    v4 = (uint128_t)as_u32(v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = sub_14036f8c0((void *)a1 + 176, v4, &shadow_0, 0);
    if (a1->f0x12c_f32 > 0.0f) {
        shadow_0 = 0;
        v6 = sub_14036f8c0((void *)a1 + 240, v4, &shadow_0, 0);
        v5 = insert128(v6, as_u32((as_f32((uint32_t)v6) - as_f32((uint32_t)v5)) * a1->f0x12c_f32 + as_f32((uint32_t)v5)), 0, 32);
    }
    v7 = (struct s_140f72be0_32 *)a1->f0x130_64;
    v8 = as_f32((uint32_t)v5) * a1->f0x124_f32 * 0.017453292f;
    v9 = insert128(v5, as_u32(v8), 0, 32);
    if ((v7->f0x818_8 & 1) == 0) {
        v10 = 0;
    } else {
        v10 = v9;
    }
    v11 = a1->f0x120_f32;
    if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
        v12 = v11 * a1->f0xc8_f32;
        shadow_0 = 0;
        v13 = sub_14036f8c0((void *)a1 + 208, v3, &shadow_0, 0);
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * v12), 0, 32);
        v7 = (struct s_140f72be0_32 *)a1->f0x130_64;
    } else {
        v14 = 0;
    }
    v15 = a1->f0x128_f32;
    if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
        v16 = v15 * a1->f0xe8_f32;
    } else {
        v16 = 0.0f;
    }
    v17 = as_f32((uint32_t)v14) * 0.25f;
    v18 = v16 * 0.25f;
    if ((int32_t)sub_140f030d0(v7) > 2) {
        v19 = insert128(v14, as_u32(v17), 0, 32);
    } else {
        v19 = insert128(v14, as_u32(v17 * 0.25f), 0, 32);
    }
    if ((a1->f0x11c_8 & 1) != 0) {
        if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
            if (a1->f0xa8_32 == 4) {
                v20 = (struct s_140f72be0_33 *)a1->f0xa0_64;
                v21 = *(float_u *)(v20->f0x0_64 + 112);
                if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
                    v22 = *(float_u *)(v20->f0x8_64 + 112);
                    if (f32_unordered(v22, 0.0f) || f32_lessgreater(v22, 0.0f)) {
                        v23 = (struct s_140f72be0_36 *)a1->f0x150_64;
                        sub_140ed8d70(a1, v9, v23, (void *)v23 + 4);
                        if (f32_unordered(as_f32((uint32_t)v10), 0.0f) || f32_lessgreater(as_f32((uint32_t)v10), 0.0f)) {
                            sub_140ed8d70(a1, v10, &local_88, &local_84);
                            goto L_b26;
                        }
                        local_88 = v10;
                        local_84 = v10;
                        goto L_b26;
                    }
                }
                v24 = (struct s_140f72be0_36 *)a1->f0x150_64;
                local_88 = v10;
                local_84 = v10;
                v24->f0x0_f32 = v8;
                *(float_u *)(a1->f0x150_64 + 4) = v8;
            L_b26:
                v25 = (struct s_140f72be0_36 *)a1->f0x150_64;
                local_80 = v10;
                local_7c = v10;
                v25->f0x8_f32 = v8;
                *(float_u *)(a1->f0x150_64 + 12) = v8;
                if ((int32_t)a1->f0xa8_32 >= 1) {
                    v26 = 0;
                    v27 = (uint64_t)&local_88;
                    v28 = 0;
                    do {
                        v29 = *(ptr_u *)(v26 + a1->f0xa0_64);
                        v30 = (struct s_140f72be0_38 *)v29->f0x150_64;
                        if (v30 == NULL) goto continue_b31;
                        v31 = (struct s_140f72be0_39 *)v30->f0x140_64;
                        if (v31 != NULL) {
                            *(float_u *)((int64_t)(int32_t)v29->f0x158_32 * 240 + v31->f0x60_64 + 188) = v29->f0x70_f32 * *(float_u *)v27;
                        }
                    continue_b31:
                        v32 = v28 + 1;
                        v26 = v26 + 8;
                        v27 = v27 + 4;
                        v28 = v32;
                    } while (v28 < (int32_t)a1->f0xa8_32);
                }
                v33 = (struct s_1402c6d90_0 *)a1->f0x140_64;
                if (v33 != NULL) {
                    sub_1402c6d90(v33);
                }
                if ((int32_t)a1->f0xa8_32 < 1) {
                    return;
                }
                v34 = 0;
                v35 = 0;
                do {
                    sub_140f6b180(*(uint64_u *)(a1->f0xa0_64 + v34));
                    sub_140f6b5b0(*(uint64_u *)(a1->f0xa0_64 + v34), v19, v18, a1->f0x12c_32);
                    v36 = v35 + 1;
                    v34 = v34 + 8;
                    v35 = v36;
                } while (v35 < (int32_t)a1->f0xa8_32);
                return;
            }
        }
    }
    if ((int32_t)a1->f0xa8_32 >= 1) {
        v37 = 0;
        v38 = 0;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(v37 + a1->f0xa0_64);
            v41 = (struct s_140f72be0_41 *)v40->f0x150_64;
            if (v41 == NULL) goto continue_b43;
            v42 = (struct s_140f72be0_42 *)v41->f0x140_64;
            if (v42 != NULL) {
                *(float_u *)((int64_t)(int32_t)v40->f0x158_32 * 240 + v42->f0x60_64 + 188) = as_f32((uint32_t)v10) * v40->f0x70_f32;
            }
        continue_b43:
            v43 = v38 + 1;
            *(float_u *)(v39 + a1->f0x150_64) = v8;
            v37 = v37 + 8;
            v38 = v43;
            v39 = v39 + 4;
        } while (v38 < (int32_t)a1->f0xa8_32);
    }
    v44 = (struct s_1402c6d90_0 *)a1->f0x140_64;
    if (v44 != NULL) {
        sub_1402c6d90(v44);
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v45 = 0;
    v46 = 0;
    for (;;) {
        sub_140f6b180(*(uint64_u *)(a1->f0xa0_64 + v45));
        sub_140f6b5b0(*(uint64_u *)(a1->f0xa0_64 + v45), v19, v18, a1->f0x12c_32);
        v47 = v46 + 1;
        if (v47 >= (int32_t)a1->f0xa8_32) {
            return;
        }
        v45 = v45 + 8;
        v46 = v47;
    }
}
