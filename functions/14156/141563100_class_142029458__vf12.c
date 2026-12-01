/* class_142029458::vf12 @ 0x141563100
 * name: class_142029458::vf12 (vtable); C name class_142029458__vf12
 * 1155 bytes, 54 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156314b sub_1416413a0
 *   0x14156316d sub_141576540
 *   0x14156317e sub_141613380
 *   0x141563189 sub_14165b0e0
 *   0x14156320c sub_141622880
 *   0x141563223 sub_141576540
 *   0x141563234 sub_141613380
 *   0x14156323f sub_14165b0e0
 *   0x141563265 (indirect)
 *   0x141563272 sub_14164b510
 *   0x141563291 sub_1413c9490
 *   0x1415632aa sub_1413c5880
 *   0x1415632c0 sub_1413c5580
 *   0x1415632d2 sub_1413c5580
 *   0x1415632f7 (indirect)
 *   0x141563308 class_142027670::class_142027670 (2)
 *   0x14156333e sub_14164b510
 *   0x14156334f sub_14164b510
 *   0x141563360 sub_14154e7b0
 *   0x141563394 sub_141576150
 *   0x1415633a5 sub_141622880
 *   0x1415633e1 (indirect)
 *   0x1415633f2 class_142027670::class_142027670 (2)
 *   0x141563427 sub_1413c5580
 *   0x141563432 sub_14164b510
 *   0x14156343b sub_14154f560
 *   0x141563474 sub_141625d40
 *   0x14156348e (indirect)
 *   0x14156349f class_142027670::class_142027670 (2)
 *   0x1415634d9 sub_14164b510
 *   0x141563511 (indirect)
 *   0x141563522 class_142027670::class_142027670 (2)
 *   0x141563554 sub_14164b510
 *   0x141563562 sub_1413c5580
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420298a0 g_1420298a0 stored
 * class: class_142029458 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142029458 vtable_142029458 [code]
 * interface:
 *   signature: void class_142029458__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142029458::vf9 at 0x1415615fb, through class_142029458::vf12 (vf12__purecall)
 */
struct class_142029458; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_8 */

struct s_141563100_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141563100_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_3) == 24, "");

struct s_141622880_0; /* likely: accessed elsewhere (types.h) */

struct s_141563100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141563100_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141563100_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_32) == 208, "");

struct s_141563100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141563100_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_33) == 24, "");

struct s_141563100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141563100_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_34) == 136, "");

struct s_141563100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_35) == 124, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141563100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_36) == 28, "");

struct s_141563100_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_37) == 104, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_141563100_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_38) == 36, "");

struct s_141563100_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_39) == 28, "");

struct s_141563100_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_40) == 28, "");

struct s_141563100_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_41) == 64, "");

struct class_1420298a0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_141563100_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_42) == 28, "");

struct s_141563100_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_43) == 36, "");

struct s_141563100_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141563100_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_44) == 512, "");

struct s_141563100_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_45) == 92, "");

struct s_141563100_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563100_46) == 28, "");

// 0x141563100 class_142029458__vf12 (1155 bytes)
// likely: that there is no result (heuristic)
void class_142029458__vf12(struct class_142029458 *this, struct s_141622880_0 *a2, uint32_t a3, struct s_141563100_3 *a4, uint8_t a5)
{
    struct s_141563100_32 *v1;
    struct s_141563100_33 *v2;
    struct s_141563100_34 *v3, *v19, *v28;
    struct s_141563100_35 *v4;
    int32_t v5;
    uint8_t v6;
    struct s_141563100_36 *v7;
    uint32_t v8, v9, v14, v23, v26, v27, v32, v35, v39;
    struct s_141563100_45 *v10, *v18, *v36;
    void *v11, *v20, *v21, *v29, *v37;
    struct class_1420298a0 *v12;
    uint64_t v13, v31;
    struct s_141563100_37 *v15, *v33, *v34;
    struct s_141563100_38 *v16;
    struct s_141563100_43 *v17;
    struct class_1420298a0 *v22;
    struct s_141563100_39 *v24;
    struct s_141563100_40 *v25;
    struct class_1420298a0 *v30;
    struct class_1420298a0 *v38;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_141563100_32 *)this->f0x28_64;
    v2 = (struct s_141563100_33 *)v1->f0x80_64;
    v3 = (struct s_141563100_34 *)v1->f0xc8_64;
    if (a3 != 0) {
        v4 = (struct s_141563100_35 *)sub_1416413a0(v2, a4);
        v5 = v4->f0x78_32;
        v6 = (uint8_t)(v4->f0x70_64 >> 5);
        if ((v6 & 1) != 0) {
            if (a5 == 0) {
                sub_141576540((void *)v2 + 72, a3);
            }
            sub_14165b0e0(v2, sub_141613380(&local_b8, 1004, v2));
            v7 = (struct s_141563100_36 *)local_b0;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) {
                return;
            }
            sub_1413c5580(v7);
            return;
        }
        v9 = a4->f0x0_32 & 0x1f;
        if (v9 != 0 && (v9 - 12 > 3 || a4->f0x10_64 != 0) && (~v6 & 1) != 0) {
            if (v5 >= 1) {
                if (v5 < 5) {
                    v10 = *(ptr_u *)(v2->f0x10_64 + 504);
                    shadow_0 = (uint64_t)v10 + 64;
                    v10->f0x58_32 = v10->f0x58_32 + 1;
                    sub_141625d40(a4, shadow_2, &shadow_0);
                    v11 = *(ptr_u *)(v3->f0x80_64 + 56);
                    v12 = (struct class_1420298a0 *)VCALL(v11, 10)(v11, 80, 0) /* likely */;
                    if (v12 != NULL) {
                        class_142027670__ctor_2((struct class_142027670 *)v12, v3);
                        v12->vt = (void *)&g_142029220;
                        v12->f0x40_64 = shadow_0;
                        v13 = shadow_0 + 24;
                        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                        v12->f0x48_64 = 0;
                        v12->vt = (void *)&g_1420298a0;
                    }
                    sub_14164b510(a2, v12);
                    v7 = (struct s_141563100_36 *)shadow_0;
                    v14 = v7->f0x18_32;
                    v7->f0x18_32 = v14 - 1;
                    if (v14 != 1) {
                        return;
                    }
                    sub_1413c5580(v7);
                    return;
                }
                if (v5 == 5) {
                    v15 = (struct s_141563100_37 *)a4->f0x10_64;
                    shadow_0 = (uint64_t)v15;
                    v15->f0x18_32 = v15->f0x18_32 + 1;
                    v16 = (struct s_141563100_38 *)shadow_0;
                    if (*(uint8_t *)sub_1413c9490(v16->f0x0_64, v16->f0x20_32) == 60) {
                        sub_14154e7b0(local_98, v3);
                        v17 = (struct s_141563100_43 *)shadow_0;
                        local_a8 = 0;
                        local_b8 = v17->f0x0_64;
                        local_b0 = v17->f0x20_32;
                        if (*(uint8_t *)sub_141576150(local_98, shadow_2, &local_b8, &local_a8, 0) == 0) {
                            v18 = *(ptr_u *)(v2->f0x10_64 + 504);
                            v19 = *(ptr_u *)(this->f0x28_64 + 200);
                            v20 = (void *)v18 + 64;
                            v18->f0x58_32 = v18->f0x58_32 + 1;
                            v21 = *(ptr_u *)(v19->f0x80_64 + 56);
                            v22 = (struct class_1420298a0 *)VCALL(v21, 10)(v21, 80, 0) /* likely */;
                            if (v22 != NULL) {
                                class_142027670__ctor_2((struct class_142027670 *)v22, v19);
                                v22->vt = (void *)&g_142029220;
                                v22->f0x40_64 = (uint64_t)v20;
                                v18->f0x58_32 = v18->f0x58_32 + 1;
                                v22->f0x48_64 = 0;
                                v22->vt = (void *)&g_1420298a0;
                            }
                            v23 = v18->f0x58_32;
                            v18->f0x58_32 = v23 - 1;
                            if (v23 == 1) {
                                sub_1413c5580(v20);
                            }
                            sub_14164b510(a2, v22);
                        } else {
                            sub_141622880(a2, local_80);
                        }
                        sub_14154f560(local_98);
                    } else {
                        if (this->f0x52_8 != 0) {
                            v24 = (struct s_141563100_39 *)sub_1413c5880(&shadow_0);
                            v24->f0x18_32 = v24->f0x18_32 + 2;
                            v25 = (struct s_141563100_40 *)shadow_0;
                            v26 = v25->f0x18_32;
                            v25->f0x18_32 = v26 - 1;
                            if (v26 == 1) {
                                sub_1413c5580(v25);
                            }
                            shadow_0 = (uint64_t)v24;
                            v27 = v24->f0x18_32;
                            v24->f0x18_32 = v27 - 1;
                            if (v27 == 1) {
                                sub_1413c5580(v24);
                            }
                        }
                        v28 = *(ptr_u *)(this->f0x28_64 + 200);
                        v29 = *(ptr_u *)(v28->f0x80_64 + 56);
                        v30 = (struct class_1420298a0 *)VCALL(v29, 10)(v29, 80, 0) /* likely */;
                        if (v30 == NULL) {
                            sub_14164b510(a2, 0);
                        } else {
                            class_142027670__ctor_2((struct class_142027670 *)v30, v28);
                            v30->vt = (void *)&g_142029220;
                            v30->f0x40_64 = shadow_0;
                            v31 = shadow_0 + 24;
                            *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                            v30->f0x48_64 = 0;
                            v30->vt = (void *)&g_1420298a0;
                            sub_14164b510(a2, v30);
                        }
                    }
                    v7 = (struct s_141563100_36 *)shadow_0;
                    v32 = v7->f0x18_32;
                    v7->f0x18_32 = v32 - 1;
                    if (v32 != 1) {
                        return;
                    }
                    sub_1413c5580(v7);
                    return;
                }
                if (v5 == 13) {
                    v33 = (struct s_141563100_37 *)a4->f0x10_64;
                    VCALL(v33, 35)(v33, &shadow_0, 0) /* likely */;
                    sub_14164b510(a2, shadow_0);
                    return;
                }
                if (v5 == 14) {
                    v34 = (struct s_141563100_37 *)a4->f0x10_64;
                    if (v34->f0x60_64 == 1) {
                        sub_141622880(a2, *(uint64_u *)v34->f0x58_64);
                        return;
                    }
                    if (a5 == 0) {
                        sub_141576540((void *)v2 + 72, a3);
                    }
                    sub_14165b0e0(v2, sub_141613380(&local_b8, 1004, v2));
                    v7 = (struct s_141563100_36 *)local_b0;
                    v35 = v7->f0x18_32;
                    v7->f0x18_32 = v35 - 1;
                    if (v35 != 1) {
                        return;
                    }
                    sub_1413c5580(v7);
                    return;
                }
            }
        }
    }
    v36 = *(ptr_u *)(v2->f0x10_64 + 504);
    v36->f0x58_32 = v36->f0x58_32 + 1;
    v7 = (void *)v36 + 64;
    v37 = *(ptr_u *)(v3->f0x80_64 + 56);
    v38 = (struct class_1420298a0 *)VCALL(v37, 10)(v37, 80, 0) /* likely */;
    if (v38 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v38, v3);
        v38->vt = (void *)&g_142029220;
        v38->f0x40_64 = (uint64_t)v7;
        v36->f0x58_32 = v36->f0x58_32 + 1;
        v38->f0x48_64 = 0;
        v38->vt = (void *)&g_1420298a0;
    }
    sub_14164b510(a2, v38);
    v39 = v36->f0x58_32;
    v36->f0x58_32 = v39 - 1;
    if (v39 != 1) {
        return;
    }
    sub_1413c5580(v7);
    return;
}
