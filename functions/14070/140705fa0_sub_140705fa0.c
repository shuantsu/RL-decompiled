/* sub_140705fa0 @ 0x140705fa0
 * 1377 bytes, 37 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070607a sub_14070a680
 *   0x1407060fe sub_14070a680
 *   0x140706123 sub_14070a680
 *   0x1407061a1 sub_14070a680
 *   0x1407061ca sub_14070a680
 *   0x14070638e sub_14070a680
 *   0x1407063ca (indirect)
 *   0x140706432 (indirect)
 *   0x140706443 (indirect)
 *   0x14070644f sub_14059cf60
 *   0x140706472 sub_140381900
 *   0x1407064c2 sub_140706510
 *   0x1407064d4 sub_140706510
 *   0x1407064e6 sub_140706510
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140705fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xe0_64, f0xe8_32, f0xf0_8, f0xf8_64 */

struct s_140705fa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140705fa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_2) == 72, "");

struct s_140705fa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_1) == 12, "");

struct s_140705fa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_32) == 16, "");

struct s_140705fa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140705fa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_33) == 72, "");

struct s_140705fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* struct s_140705fa0_34 * */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_34) == 588, "");

struct s_140705fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140705fa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_35) == 104, "");

struct s_140705fa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_36) == 128, "");

struct s_14059cf60_0; /* likely: accessed elsewhere (types.h) */

struct s_140705fa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14059cf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_37) == 648, "");

struct s_140705fa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_38) == 12, "");

struct s_140705fa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140706510_0 * */
    uint64_t f0x20_64; /* struct s_140706510_0 * */
    uint64_t f0x28_64; /* struct s_140706510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705fa0_39) == 48, "");

struct s_140706510_0; /* likely: accessed elsewhere (types.h) */

// 0x140705fa0 sub_140705fa0 (1377 bytes)
// likely: the result (heuristic)
struct s_140705fa0_1 *sub_140705fa0(struct class_141c86080 *a1, struct s_140705fa0_1 *a2, struct s_140705fa0_2 *a3, uint128_t a4)
{
    struct s_140705fa0_39 *v1;
    struct s_140706510_0 *v2;
    struct s_140706510_0 *v3;
    uint128_t v4, v5, v6, v32, v34;
    int32_t v7, v43;
    struct s_140705fa0_32 *v8, *v52;
    void *v9, *v44;
    uint64_t v10, v12, v39, v41, v46;
    int64_t v11, v16, v45;
    float v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35,
        v36;
    uint8_t v15;
    uint32_t v37, v38, v51, v53;
    struct s_140705fa0_33 *v40;
    struct s_140705fa0_34 *v42;
    struct s_14059cf60_0 *v47, *v49;
    struct s_140705fa0_37 *v48;
    struct s_140705fa0_38 *v50;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x78_32 != 0) {
        v1 = (struct s_140705fa0_39 *)a1->f0x70_64;
        v2 = (struct s_140706510_0 *)v1->f0x20_64;
        v3 = (struct s_140706510_0 *)v1->f0x28_64;
        v4 = sub_140706510(v1->f0x18_64, a3, a4);
        v5 = sub_140706510(v2, a3, a4);
        v6 = sub_140706510(v3, a3, a4);
        a2->f0x0_32 = v4;
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v6;
    } else {
        v7 = a1->f0xe8_32;
        if (v7 != 0) {
            if (v7 >= 2) {
                v8 = (struct s_140705fa0_32 *)a1->f0xe0_64;
                if (!(v8->f0x0_f32 >= as_f32((uint32_t)a4))) {
                    if (!(as_f32((uint32_t)a4) >= *(float_u *)((void *)v8 + (int64_t)v7 * 68 - 68))) {
                        v9 = (void *)v8 + 68;
                        v10 = 1;
                        v11 = 1;
                        do {
                            if (!(*(float_u *)v9 > as_f32((uint32_t)a4))) goto continue_14070604a;
                            v12 = (int64_t)(int32_t)v10 * 68 + (uint64_t)v8;
                            v13 = *(float_u *)(v12 - 68);
                            v14 = *(float_u *)v12 - v13;
                            if (v14 > 0.0f) {
                                v15 = *(uint8_t *)(v12 - 4);
                                if (v15 != 2) {
                                    v16 = (uint32_t)(v10 - 1);
                                    v17 = (as_f32((uint32_t)a4) - v13) / v14;
                                    if (v15 == 0) {
                                        sub_14070a680(a1, a3, v16, shadow_0, &local_88, 0, 0);
                                        sub_14070a680(a1, a3, (uint32_t)v10, shadow_0, local_78, 0, 0);
                                        v18 = (as_f32(local_70) - as_f32(local_80)) * v17 + as_f32(local_80);
                                        a2->f0x0_64 = ((uint64_t)as_u32((*(float_u *)&local_78[4] - as_f32(local_84)) * v17 + as_f32(local_84)) << 32) | as_u32((*(float_u *)local_78 - as_f32(local_88)) * v17 + as_f32(local_88));
                                        a2->f0x8_f32 = v18;
                                        return a2;
                                    }
                                    sub_14070a680(a1, a3, v16, shadow_0, &local_98, 0, &local_a8);
                                    sub_14070a680(a1, a3, (uint32_t)v10, shadow_0, local_78, &local_88, 0);
                                    v19 = as_f32(local_a8);
                                    v20 = as_f32(local_a4);
                                    v21 = v17 * v17;
                                    v22 = v21 * v17;
                                    v23 = v21 * 3.0f;
                                    v24 = v22 + v22;
                                    v25 = v22 - v21;
                                    v26 = as_f32(local_a0);
                                    v27 = v23 - v24;
                                    v28 = as_f32(local_88);
                                    v29 = v22 - (v21 + v21) + v17;
                                    v30 = v24 - v23 + 1.0f;
                                    v31 = as_f32(local_98) * v30;
                                    if (a1->f0xf0_8 != 2) {
                                        v26 = v26 * v14;
                                        v32 = (uint128_t)as_u32(v20 * v14 * v29 + as_f32(local_94) * v30 + as_f32(local_84) * v14 * v25);
                                        v33 = as_f32(local_80) * v14;
                                        v34 = (uint128_t)as_u32(v19 * v14 * v29 + v31 + v28 * v14 * v25 + *(float_u *)local_78 * v27);
                                    } else {
                                        v32 = (uint128_t)as_u32(v20 * v29 + as_f32(local_94) * v30 + as_f32(local_84) * v25);
                                        v33 = as_f32(local_80);
                                        v34 = (uint128_t)as_u32(v19 * v29 + v31 + v28 * v25 + *(float_u *)local_78 * v27);
                                    }
                                    v35 = v26 * v29 + as_f32(local_90) * v30;
                                    v36 = as_f32(local_70) * v27;
                                    a2->f0x0_64 = v_shuffle32x4(v34, insert128(v32, as_u32(as_f32((uint32_t)v32) + *(float_u *)&local_78[4] * v27), 0, 32), 0, 4, 1, 5);
                                    a2->f0x8_f32 = v35 + v33 * v25 + v36;
                                    return a2;
                                }
                            }
                            sub_14070a680(a1, a3, (uint32_t)(v10 - 1), shadow_0, local_78, 0, 0);
                            v37 = local_70;
                            a2->f0x0_64 = *(uint64_u *)local_78;
                            a2->f0x8_32 = v37;
                            return a2;
                        continue_14070604a:
                            v11 = v11 + 1;
                            v9 = v9 + 68;
                            v10 = (uint32_t)v10 + 1;
                        } while (v11 < v7);
                    }
                    sub_14070a680(a1, a3, (uint32_t)(v7 - 1), shadow_0, local_78, 0, 0);
                    v38 = local_70;
                    a2->f0x0_64 = *(uint64_u *)local_78;
                    a2->f0x8_32 = v38;
                    return a2;
                }
            }
            v39 = *(uint64_u *)a1->f0xf8_64;
            if (v39 != 0 && a3 != NULL) {
                v40 = (struct s_140705fa0_33 *)a3->f0x40_64;
                v41 = VCALL(v40, 78)(v40) /* likely */;
                v42 = *(ptr_u *)(a3->f0x40_64 + 64);
                v43 = v42->f0x248_32;
                if (v43 < 1) {
                    v44 = NULL;
                    v45 = __clobbered_rdx;
                    v46 = 0;
                } else {
                    v42 = (struct s_140705fa0_34 *)v42->f0x240_64;
                    v45 = 0;
                    v46 = 0;
                    for (;;) {
                        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)v42 + (v45 << 3)) + 96) + 120) == v39) break;
                        v46 = (uint32_t)v46 + 1;
                        v45 = v45 + 1;
                        if (v45 >= v43) {
                            v44 = NULL;
                            goto L_b28;
                        }
                    }
                    v44 = *(ptr_u *)((void *)v42 + ((int64_t)(int32_t)v46 << 3));
                }
            L_b28:
                if (v41 != 0 && v44 != NULL) {
                    if (VCALL(v44, 78)(v44, v45, v46, v42) /* likely */ != 0) {
                        v47 = (struct s_14059cf60_0 *)VCALL(v44, 78)(v44) /* likely */;
                        v48 = (struct s_140705fa0_37 *)sub_14059cf60(v47);
                        if (v48 != NULL) {
                            v49 = (struct s_14059cf60_0 *)v48->f0x280_64;
                            v47 = v49 != NULL ? v49 : v47;
                        }
                        v50 = (struct s_140705fa0_38 *)sub_140381900((void *)v47 + 156, local_78);
                        v51 = v50->f0x8_32;
                        a2->f0x0_64 = v50->f0x0_64;
                        a2->f0x8_32 = v51;
                        return a2;
                    }
                }
            }
            v52 = (struct s_140705fa0_32 *)a1->f0xe0_64;
            v53 = v52->f0xc_32;
            a2->f0x0_64 = v52->f0x4_64;
            a2->f0x8_32 = v53;
        } else {
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
        }
    }
    return a2;
}
