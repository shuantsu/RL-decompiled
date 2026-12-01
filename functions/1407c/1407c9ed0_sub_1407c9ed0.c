/* sub_1407c9ed0 @ 0x1407c9ed0
 * 1633 bytes, 66 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c9f12 (indirect)
 *   0x1407c9f30 (indirect)
 *   0x1407ca011 atexit
 *   0x1407ca045 sub_140324c10
 *   0x1407ca070 sub_1402d7bd0
 *   0x1407ca094 sub_140324c10
 *   0x1407ca0d2 sub_1402d7bd0
 *   0x1407ca0f9 sub_140324c10
 *   0x1407ca231 sub_1407e4bf0
 *   0x1407ca252 (indirect)
 *   0x1407ca272 (indirect)
 *   0x1407ca291 (indirect)
 *   0x1407ca2af (indirect)
 *   0x1407ca3e5 sub_1402ec4a0
 *   0x1407ca406 sub_1402d7bd0
 *   0x1407ca428 sub_140324c10
 *   0x1407ca452 sub_14077bfb0
 *   0x1407ca460 (indirect)
 * structure: 31 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422dbfa0 g_1422dbfa0 read 4
 *   0x1424fe5f8 g_1424fe5f8 read|write 8
 *   0x1424fe600 g_1424fe600 read|write 4,8
 *   0x1424fe604 g_1424fe604 read|write 4
 *   0x1424fe608 g_1424fe608 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 7, class_141c998a8 slot 7, class_141c99b78 slot 7, class_141ca1128 slot 7, class_141ca12a8 slot 7, class_141ca1420 slot 7
 * vtable slots:
 *   slot 7 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 7 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 7 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 7 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 7 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 7 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_1407c9ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c9ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407c9ed0_34 * */
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_0) == 24, "");

struct s_1407c9ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_1) == 96, "");

struct s_1407c9ed0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_32) == 12, "");

struct s_1407c9ed0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_33) == 12, "");

struct s_1407c9ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[136];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_34) == 248, "");

struct s_1407c9ed0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c9ed0_36 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_35) == 44, "");

struct s_1407c9ed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_36) == 172, "");

struct s_1407c9ed0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_37) == 12, "");

struct s_1407c9ed0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9ed0_38) == 12, "");

// 0x1407c9ed0 sub_1407c9ed0 (1633 bytes)
// likely: that there is no result (heuristic)
void sub_1407c9ed0(struct s_1407c9ed0_0 *a1, struct s_1407c9ed0_1 *a2)
{
    struct s_1407c9ed0_32 *v1;
    struct s_1407c9ed0_33 *v2;
    float v3, v4, v5, v6, v7, v9, v43, v44, v45, v46, v47, v48;
    uint128_t v8;
    uint32_t v10, v16, v40, v51, v55;
    int32_t v11, v19, v20, v21, v24, v29, v31, v32, v35, v37, v49, v53, v56, v57, v58, v62, v63, v64;
    uint64_t v12, v14, v15, v17, v18, v23, v25, v27, v28, v30, v34, v38, v50, v59, v60;
    int64_t v13;
    void *v22, *v26, *v39, *v52, *v54, *v61;
    struct s_1407c9ed0_35 *v33;
    struct s_1407c9ed0_36 *v36;
    struct s_1407c9ed0_37 *v41;
    struct s_1407c9ed0_38 *v42;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d0[8];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1407c9ed0_32 *)VCALL(a1, 11)(a1, local_d0, 0, 1) /* likely */;
    v2 = (struct s_1407c9ed0_33 *)VCALL(a1, 11)(a1, &local_e0, 1, 1) /* likely */;
    v3 = v1->f0x0_f32 - v2->f0x0_f32;
    v4 = v1->f0x4_f32 - v2->f0x4_f32;
    v5 = v1->f0x8_f32 - v2->f0x8_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v8 = insert128(0x3f800000, as_u32(v7 * v3), 0, 32);
            v5 = v7 * v5;
            v9 = v7 * v4;
        } else {
            v8 = 0;
            v5 = 0.0f;
            v9 = 0.0f;
        }
    } else {
        *(float_u *)local_d0 = v3;
        *(float_u *)&local_d0[4] = v4;
        v8 = *(uint32_u *)local_d0;
        v9 = v4;
    }
    v10 = *(uint32_u *)&g_1424fe608;
    if (((uint8_t)v10 & 1) == 0) {
        *(uint32_u *)&g_1424fe608 = v10 | 1;
        *(uint64_u *)&g_1424fe5f8 = 0;
        *(uint64_u *)&g_1424fe600 = 0;
        atexit(sub_141a10380);
    }
    v11 = *(uint32_u *)&g_1424fe604;
    if (v11 > 1) {
        v12 = 0;
        v13 = (uint32_t)v11;
    } else {
        *(uint32_u *)&g_1424fe600 = 0;
        if (v11 == 2) {
            v12 = 0;
            v13 = (uint32_t)v11;
        } else {
            v14 = *(uint64_u *)&g_1424fe5f8;
            *(uint32_u *)&g_1424fe604 = 2;
            v15 = sub_140324c10(v14, 4, 8) /* likely */;
            v13 = *(uint32_u *)&g_1424fe604;
            v12 = *(uint32_u *)&g_1424fe600;
            *(uint64_u *)&g_1424fe5f8 = v15;
        }
    }
    v16 = v12 + 1;
    *(uint32_u *)&g_1424fe600 = v16;
    if ((int32_t)v16 > (int32_t)v13) {
        v17 = sub_1402d7bd0(v16, v13, 2);
        v18 = *(uint64_u *)&g_1424fe5f8;
        *(uint32_u *)&g_1424fe604 = v17;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            *(uint64_u *)&g_1424fe5f8 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
        }
    }
    *(uint16_u *)(*(uint64_u *)&g_1424fe5f8 + ((int64_t)(int32_t)v12 << 1)) = a1->f0x14_16;
    v19 = *(uint32_u *)&g_1424fe600;
    v20 = *(uint32_u *)&g_1424fe604;
    v21 = v19 + 1;
    *(uint32_u *)&g_1424fe600 = v21;
    if (v21 <= v20) {
        v22 = *(ptr_u *)&g_1424fe5f8;
    } else {
        v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 2);
        v22 = *(ptr_u *)&g_1424fe5f8;
        *(uint32_u *)&g_1424fe604 = v23;
        if (v22 != NULL || (int32_t)v23 >= 1) {
            v22 = (void *)sub_140324c10(v22, (uint32_t)(v23 << 1), 8) /* likely */;
            *(ptr_u *)&g_1424fe5f8 = v22;
        }
    }
    *(uint16_u *)(v22 + ((int64_t)v19 << 1)) = a1->f0x16_16;
    v24 = *(uint32_u *)&g_1424fe600;
    shadow_3 = 0;
    if ((int32_t)(v24 < 3 ? *(uint32_u *)&g_1424fe600 : 2) < 1) {
        return;
    }
    v25 = 0;
    do {
        v26 = *(ptr_u *)&g_1424fe5f8;
        *(uint64_u *)local_d0 = 0;
        v27 = (uint64_t)*(uint16_u *)(v26 + v25) * 56 + *(uint64_u *)(a1->f0x8_64 + 96);
        v28 = 0;
        v29 = 0;
        v30 = 0;
        for (;;) {
            v31 = *(uint32_u *)(v27 + 24);
            local_e0 = v28;
            shadow_2 = v29;
            if (v31 > 0) {
                v32 = v31;
            } else {
                v32 = *(uint32_u *)(v27 + 40);
            }
            if (v29 >= v32) break;
            if (v31 < 1) {
                v33 = (struct s_1407c9ed0_35 *)((uint64_t)*(uint16_u *)(*(uint64_u *)(v27 + 32) + v30) * 176 + *(uint64_u *)(a1->f0x8_64 + 240));
            } else {
                v33 = *(ptr_u *)(v28 + *(uint64_u *)(v27 + 16));
            }
            if ((int32_t)v33->f0x28_32 < 1) goto continue_b61;
            v34 = 0;
            v35 = 0;
            do {
                v36 = (struct s_1407c9ed0_36 *)v33->f0x0_64;
                v37 = v36->f0xa8_32;
                v38 = *(uint16_u *)(v34 + v33->f0x20_64);
                if (v37 < 1) {
                    v39 = (void *)(*(uint32_u *)(v36->f0x78_64 + (v38 << 4)) + v36->f0x88_64);
                } else {
                    v40 = v36->f0x80_32;
                    if ((uint32_t)v37 == v40 || v40 == 0) {
                        v39 = *(ptr_u *)(v36->f0xa0_64 + (v38 << 3));
                    } else {
                        sub_1407e4bf0(v36);
                        v39 = (void *)(*(uint32_u *)(v36->f0x78_64 + (v38 << 4)) + v36->f0x88_64);
                    }
                }
                if ((uint32_t)VCALL(v39, 26)(v39, 0) /* likely */ != 0) {
                    if ((uint32_t)VCALL(v39, 1)(v39, *(uint16_u *)(v25 + *(uint64_u *)&g_1424fe5f8)) /* likely */ != 0) {
                        v41 = (struct s_1407c9ed0_37 *)VCALL(v39, 11)(v39, local_c0, 0, 1) /* likely */;
                        v42 = (struct s_1407c9ed0_38 *)VCALL(v39, 11)(v39, local_b4, 1, 1) /* likely */;
                        v43 = v41->f0x0_f32 - v42->f0x0_f32;
                        v44 = v41->f0x4_f32 - v42->f0x4_f32;
                        v45 = v41->f0x8_f32 - v42->f0x8_f32;
                        v46 = v44 * v44 + v43 * v43 + v45 * v45;
                        if (f32_unordered(v46, 1.0f) || f32_lessgreater(v46, 1.0f)) {
                            if (!(1e-8f > v46)) {
                                v47 = 1.0f / f32_sqrt(v46);
                                v48 = v47 * v45;
                                v43 = v47 * v43;
                                v44 = v47 * v44;
                            } else {
                                v48 = 0.0f;
                                v43 = 0.0f;
                                v44 = 0.0f;
                            }
                        } else {
                            v48 = v45;
                        }
                        if (as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) * v43 + v9 * v44 + v48 * v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1422dbfa0) {
                            v49 = a2->f0x48_32;
                            if (v49 != 0) {
                                v50 = a2->f0x40_64;
                                v51 = *(uint32_u *)(((v50 == 0 ? (uint64_t)a2 + 56 : 0) | v50) + ((((int64_t)v49 - 1) & (int32_t)(uint64_t)v39) << 2));
                                v52 = (void *)a2->f0x0_64;
                                v53 = v51;
                                while (v53 != -1) {
                                    v54 = v52 + (int64_t)v53 * 24;
                                    if (*(uint64_u *)v54 == (uint64_t)v39) {
                                        if ((v54 == NULL ? 0 : (uint64_t)v54 + 8) != 0) goto continue_b59;
                                        break;
                                    }
                                    v55 = *(uint32_u *)(v54 + 16);
                                    v53 = v55;
                                }
                            }
                            if (sub_1402ec4a0(a2, v39) == 0) {
                                v56 = a2->f0x58_32;
                                v57 = a2->f0x5c_32;
                                v58 = v56 + 1;
                                a2->f0x58_32 = v58;
                                if (v58 > v57) {
                                    v59 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v57, 8);
                                    a2->f0x5c_32 = v59;
                                    v60 = a2->f0x50_64;
                                    if (v60 != 0 || (int32_t)v59 >= 1) {
                                        a2->f0x50_64 = sub_140324c10(v60, (uint32_t)(v59 << 3), 8) /* likely */;
                                    }
                                }
                                v61 = (void *)a2->f0x50_64;
                                local_a8 = (uint64_t)v39;
                                local_a0 = v56;
                                *(ptr_u *)(v61 + ((int64_t)v56 << 3)) = v39;
                                sub_14077bfb0(a2, local_e8, &local_a8, 0);
                            }
                            VCALL(v39, 7)(v39, a2) /* likely */;
                        }
                    }
                }
            continue_b59:
                v62 = v35 + 1;
                v34 = v34 + 2;
                v35 = v62;
            } while (v35 < (int32_t)v33->f0x28_32);
            v29 = shadow_2;
            v28 = local_e0;
            v30 = *(uint64_u *)local_d0;
            a1 = (struct s_1407c9ed0_0 *)shadow_0;
        continue_b61:
            v30 = v30 + 2;
            *(uint64_u *)local_d0 = v30;
            v28 = v28 + 8;
            v29 = v29 + 1;
        }
        v63 = shadow_3 + 1;
        v64 = *(uint32_u *)&g_1424fe600;
        shadow_3 = v63;
        v25 = v25 + 2;
    } while (v63 < (int32_t)(v64 < 3 ? *(uint32_u *)&g_1424fe600 : 2));
    return;
}
