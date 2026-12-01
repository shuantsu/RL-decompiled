/* class_142029dc8::vf11 @ 0x141551bd0
 * name: class_142029dc8::vf11 (vtable); C name class_142029dc8__vf11
 * 1133 bytes, 62 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141551c3f sub_141646000
 *   0x141551c71 sub_141577d60
 *   0x141551ccb sub_141543270
 *   0x141551cf4 (indirect)
 *   0x141551d1b sub_141625d40
 *   0x141551d44 (indirect)
 *   0x141551d4a sub_14163b090
 *   0x141551d78 sub_1413c9490
 *   0x141551e06 sub_141375a30
 *   0x141551e2c sub_1413c4fb0
 *   0x141551e45 (indirect)
 *   0x141551e56 class_142027670::class_142027670 (2)
 *   0x141551eb5 sub_1413c5580
 *   0x141551ec9 sub_141577d60
 *   0x141551f24 sub_141543270
 *   0x141551f39 sub_14154e7b0
 *   0x141551f54 sub_141576150
 *   0x141551fa9 sub_141375830
 *   0x141551fc1 sub_141571fc0
 *   0x141551fe3 sub_14154f560
 *   0x141551ffc sub_14154f560
 *   0x14155200b sub_1413c5580
 * structure: 34 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420298a0 g_1420298a0 stored
 * class: class_142029dc8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: void class_142029dc8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_64 */

struct s_141551bd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141551bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_2) == 24, "");

struct s_141551bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141551bd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_32) == 136, "");

struct s_141551bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141551bd0_36 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[104];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_33) == 177, "");

struct s_141551bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_34) == 36, "");

struct s_141551bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141551bd0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_35) == 136, "");

struct s_141551bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141551bd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_36) == 512, "");

struct s_141551bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_37) == 92, "");

struct s_141551bd0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_38) == 36, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_141551bd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_39) == 83, "");

struct s_141375a30_1; /* likely: accessed elsewhere (types.h) */

struct s_141551bd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141551bd0_41 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_40) == 64, "");

struct s_141551bd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_41) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141551bd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_42) == 28, "");

struct class_1420298a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64 */

struct s_14154e7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141551bd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551bd0_43) == 28, "");

// 0x141551bd0 class_142029dc8__vf11 (1133 bytes)
// likely: that there is no result (heuristic)
void class_142029dc8__vf11(struct class_142029dc8 *this, uint64_t a2, struct s_141551bd0_2 *a3)
{
    struct s_141551bd0_33 *v1;
    uint32_t v2, v3, v8, v37, v39, v43;
    bool v4, v6;
    struct s_141551bd0_34 *v5;
    uint64_t v7, v13, v16, v19, v20, v21, v23, v24, v25, v26, v27, v31, v32, v38, v40, v41;
    void *v9, *v14, *v28, *v30, *v35;
    struct s_141551bd0_35 *v10;
    struct s_141551bd0_37 *v11;
    struct s_141551bd0_38 *v12;
    struct s_141551bd0_39 *v15;
    uint8_t v17, v18, v22;
    uint128_t v29;
    struct s_141551bd0_40 *v33;
    struct s_141551bd0_42 *v34;
    struct class_1420298a0 *v36;
    struct s_141551bd0_43 *v42;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[112];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    v2 = a3->f0x0_32 & 0x1f;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 12;
    v4 = v3 > 3;
    if (!v4) {
        if (a3->f0x10_64 == 0) {
            return;
        }
    }
    if ((uint32_t)a2 != 1) {
        return;
    }
    if (!v4) {
        if ((uint8_t)sub_141646000(a3->f0x10_64) != 0) {
            v5 = (struct s_141551bd0_34 *)a3->f0x10_64;
            v6 = v5 == NULL;
            if (!v6) {
                v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            }
            sub_141577d60((void *)this + 88, (void *)this + 88, this->f0x60_64 + 1);
            v7 = this->f0x58_64 + ((this->f0x60_64 - 1) << 3);
            if (v7 != 0) {
                *(ptr_u *)v7 = v5;
                if (v6) {
                    return;
                }
                v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            }
            if (v6 || ((uint8_t)(uint64_t)v5 & 1) != 0) {
                return;
            }
            v8 = v5->f0x20_32;
            if ((v8 & 0x3fffff) == 0) {
                return;
            }
            v5->f0x20_32 = v8 - 1;
            sub_141543270(v5);
            return;
        }
        a2 = __clobbered_rdx;
    }
    v9 = (void *)v1->f0x40_64;
    v10 = (struct s_141551bd0_35 *)VCALL(v9, 11)(v9, a2, v3) /* likely */;
    v11 = *(ptr_u *)(v1->f0x10_64 + 504);
    shadow_0 = (uint64_t)v11 + 64;
    v11->f0x58_32 = v11->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &shadow_0) != 0) {
        v12 = (struct s_141551bd0_38 *)shadow_0;
        v13 = v12->f0x20_32;
        *(uint64_u *)local_e8 = v12->f0x0_64;
        v14 = (void *)v1->f0x40_64;
        *(uint64_u *)&local_e8[8] = v13;
        v15 = (struct s_141551bd0_39 *)sub_14163b090(VCALL(v14, 11)(v14, v13) /* likely */);
        v16 = *(uint64_u *)&local_e8[8];
        v17 = v15->f0x52_8;
        while (v16 != 0) {
            v18 = *(uint8_t *)sub_1413c9490(*(uint64_u *)local_e8, v16);
            if (v18 != 59) {
                if (v18 == 60) {
                    shadow_3 = 0;
                    sub_14154e7b0(local_a8, v10);
                    v19 = sub_141576150(local_a8, shadow_1, local_e8, &shadow_3, 1);
                    v20 = shadow_3;
                    if (*(uint8_t *)v19 == 0) {
                        if (v20 == 0) {
                            sub_14154f560(local_a8);
                            goto L_b55;
                        }
                        v21 = *(uint64_u *)local_e8;
                        v22 = *(uint8_t *)(v21 + v20);
                        if (v22 != 59) {
                            if (v22 != 60) {
                                sub_14154f560(local_a8);
                                goto L_b55;
                            }
                            v20 = sub_141375830(local_e8, 62, v20) + 1;
                        } else {
                            v23 = *(uint64_u *)&local_e8[8];
                            v24 = v23 == 0 ? v23 : 1;
                            *(uint64_u *)local_e8 = v21 + v24;
                            *(uint64_u *)&local_e8[8] = v23 - v24;
                        }
                        v1->f0xb0_8 = 0;
                    }
                    sub_141571fc0(local_a8, (void *)this + 88);
                    v25 = *(uint64_u *)&local_e8[8];
                    v26 = v25 < v20 ? v25 : v20;
                    *(uint64_u *)local_e8 = *(uint64_u *)local_e8 + v26;
                    *(uint64_u *)&local_e8[8] = v25 - v26;
                    sub_14154f560(local_a8);
                    v16 = *(uint64_u *)&local_e8[8];
                } else {
                    v27 = *(uint64_u *)&local_e8[8];
                    v28 = *(ptr_u *)local_e8;
                    *(uint64_u *)local_d8 = 0;
                    *(uint64_u *)&local_d8[8] = 0;
                    if (v27 == 0) {
                        v29 = *(uint128_u *)local_e8;
                        *(uint64_u *)&local_e8[8] = 0;
                        v30 = v28 + v27;
                    } else {
                        v31 = 0;
                        while (*(uint8_t *)(v28 + v31) != 60) {
                            v31 = v31 + 1;
                            if (v31 >= v27) {
                                v29 = *(uint128_u *)local_e8;
                                *(uint64_u *)&local_e8[8] = 0;
                                v30 = v28 + v27;
                                goto L_b27;
                            }
                        }
                        if (v31 == -1) {
                            v29 = *(uint128_u *)local_e8;
                            *(uint64_u *)&local_e8[8] = 0;
                            v30 = v28 + v27;
                        } else {
                            *(uint64_u *)&local_c8[8] = v31;
                            *(ptr_u *)local_c8 = v28;
                            v29 = *(uint128_u *)local_c8;
                            v32 = v27 < v31 ? v27 : v31;
                            *(uint64_u *)&local_e8[8] = v27 - v32;
                            v30 = v28 + v32;
                        }
                    }
                L_b27:
                    *(ptr_u *)local_e8 = v30;
                    *(uint128_u *)local_d8 = v29;
                    if (v17 != 0) {
                        *(uint128_u *)local_d8 = *(uint128_u *)sub_141375a30(local_d8, local_b8);
                    }
                    v33 = (struct s_141551bd0_40 *)v10->f0x80_64;
                    v34 = (struct s_141551bd0_42 *)sub_1413c4fb0(*(uint64_u *)(v33->f0x10_64 + 504), *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8]);
                    v34->f0x18_32 = v34->f0x18_32 + 1;
                    v35 = (void *)v33->f0x38_64;
                    v36 = (struct class_1420298a0 *)VCALL(v35, 10)(v35, 80, 0) /* likely */;
                    if (v36 != NULL) {
                        class_142027670__ctor_2((struct class_142027670 *)v36, v10);
                        v36->vt = (void *)&g_142029220;
                        v36->f0x40_64 = (uint64_t)v34;
                        v34->f0x18_32 = v34->f0x18_32 + 1;
                        v36->f0x48_64 = 0;
                        v36->vt = (void *)&g_1420298a0;
                    }
                    v37 = v34->f0x18_32;
                    v34->f0x18_32 = v37 - 1;
                    if (v37 == 1) {
                        sub_1413c5580(v34);
                    }
                    sub_141577d60((void *)this + 88, (void *)this + 88, this->f0x60_64 + 1);
                    v38 = this->f0x58_64 + ((this->f0x60_64 - 1) << 3);
                    if (v38 != 0) {
                        *(ptr_u *)v38 = v36;
                        if (v36 == NULL) {
                            v16 = *(uint64_u *)&local_e8[8];
                            continue;
                        }
                        v36->f0x20_32 = (v36->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    if (v36 == NULL) {
                        v16 = *(uint64_u *)&local_e8[8];
                    } else if (((uint8_t)(uint64_t)v36 & 1) != 0) {
                        v16 = *(uint64_u *)&local_e8[8];
                    } else {
                        v39 = v36->f0x20_32;
                        if ((v39 & 0x3fffff) == 0) {
                            v16 = *(uint64_u *)&local_e8[8];
                        } else {
                            v36->f0x20_32 = v39 - 1;
                            sub_141543270(v36);
                            v16 = *(uint64_u *)&local_e8[8];
                        }
                    }
                }
            } else {
                v40 = *(uint64_u *)&local_e8[8];
                v41 = v40 == 0 ? v40 : 1;
                *(uint64_u *)local_e8 = *(uint64_u *)local_e8 + v41;
                v16 = v40 - v41;
                *(uint64_u *)&local_e8[8] = v16;
            }
        }
    }
L_b55:
    v42 = (struct s_141551bd0_43 *)shadow_0;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    return;
}
