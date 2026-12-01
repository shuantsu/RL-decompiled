/* sub_1403b3460 @ 0x1403b3460
 * 1474 bytes, 102 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc280, unwind sub_1419bc2b0
 * calls:
 *   0x1403b352c sub_140324c10
 *   0x1403b354d memcpy (import)
 *   0x1403b356b sub_1403c4d90
 *   0x1403b3592 sub_1403ab3f0
 *   0x1403b35b3 sub_1403ab3f0
 *   0x1403b35e1 sub_1403963c0
 *   0x1403b35f6 sub_140324820
 *   0x1403b360c sub_140324820
 *   0x1403b3622 sub_140324820
 *   0x1403b3642 sub_140324820
 *   0x1403b365f sub_140324820
 *   0x1403b367c sub_140324820
 *   0x1403b36a2 sub_1403bd850
 *   0x1403b36d0 sub_1403ab3f0
 *   0x1403b36f4 sub_1403ab3f0
 *   0x1403b3719 sub_1403963c0
 *   0x1403b372e sub_140324820
 *   0x1403b3744 sub_140324820
 *   0x1403b3764 sub_140324820
 *   0x1403b377d sub_140324820
 *   0x1403b3797 sub_1403b3a30
 *   0x1403b37b9 sub_1403adf90
 *   0x1403b37e4 sub_1403b1610
 *   0x1403b3819 sub_1403c4d90
 *   0x1403b3838 (indirect)
 *   0x1403b3848 sub_140324820
 *   0x1403b3851 sub_1403c4f10
 *   0x1403b386f (indirect)
 *   0x1403b38bd sub_1403394e0
 *   0x1403b38c9 sub_14033a5e0
 *   0x1403b3910 sub_1403cf090
 *   0x1403b391c sub_1403d4ed0
 *   0x1403b394e sub_1403b9410
 *   0x1403b399a sub_14033f670
 *   0x1403b39c1 sub_140333c40
 *   0x1403b39e3 (indirect)
 *   0x1403b39f4 sub_1403adee0
 *   0x1403b39ff (indirect)
 * structure: 43 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6b910 u"Cannot rename %s into Outer %s as it is not of type %s"
 *   0x141b6ba80 u"Renaming an object (%s) on top of an existing object (%s) is..."
 *   0x141b6bb18 u"Object Renamed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424f21d8 g_1424f21d8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 49, class_141a68688 slot 49, class_141a8a730 slot 49, class_141a8a9a8 slot 49, class_141a8acf0 slot 49, class_141a8afa0 slot 49, class_141a8b210 slot 49, class_141a8b488 slot 49, … (1888 in all)
 * vtable slots:
 *   slot 49 of 0x141a68418 vtable_141a68418 [code]
 *   slot 49 of 0x141a68688 vtable_141a68688 [code]
 *   slot 49 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 49 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 49 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 49 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 49 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 49 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 49 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 49 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 49 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 49 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 49 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 49 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 49 of 0x141b51718 vtable_141b51718 [code]
 *   slot 49 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_1403b3460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caac48::vf8 at 0x14088ee39, through class_141caac48::vf49
 */
struct s_1403b3460_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[40];
            uint32_t f0x3c_32;
            uint64_t f0x40_64; /* struct s_1403b3460_0 * */
            uint64_t f0x48_64;
            uint64_t f0x50_64; /* struct s_1403b3460_32 * */
            uint8_t _pad_0x58[208];
            uint8_t f0x128_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_0) == 297, "");

struct s_1403b3460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b3460_32 * */
    uint8_t _pad_0x88[360];
    uint64_t f0x1f0_64; /* struct s_1403b3460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_32) == 504, "");

struct s_1403b3460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_33) == 60, "");

struct s_1403b3460_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b3460_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_35) == 12, "");

struct s_1403b3460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_36) == 40, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b3460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403b3460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3460_37) == 104, "");

// 0x1403b3460 sub_1403b3460 (1474 bytes)
// likely: the result (heuristic)
int32_t sub_1403b3460(struct s_1403b3460_0 *a1, void *a2, struct s_1403b3460_0 *a3, uint8_t a4)
{
    bool v1, v16;
    uint32_t v2, v6, v18, v24, v35;
    struct s_1403b3460_33 *v3;
    struct s_1403b3460_32 *v4;
    struct s_1403b3460_0 *v5, *v27, *v39, *v41, *v42, *v43, *v44;
    uint64_t v7, v9, v10, v12, v13, v14, v15, v19, v21, v22, v23, v25, v26, v28, v29, v30, v31, v32, v34,
        v36, v37, v38;
    int32_t v8;
    struct s_1403b3460_34 *v11;
    struct s_1403ab3f0_0 *v17;
    struct s_1403b3460_35 *v20;
    uint8_t v33;
    struct s_1403b9410_0 *v40;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_1 = 0;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(a1->f0x50_64 + 496);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1403b3460_32 *)a3->f0x50_64;
            while (v4 != NULL) {
                if ((void *)v4 == v3) {
                    v2 = 0;
                    goto L_b25;
                }
                v4 = (struct s_1403b3460_32 *)v4->f0x80_64;
            }
            if ((a1->f0x10_32 >> 25) & 1) {
                v2 = 0;
            } else {
                v5 = a1;
                for (;;) {
                    if (((uint64_t)v5->f0x10_32 & 0x600) != 0) {
                        v2 = 0;
                        break;
                    }
                    v5 = (struct s_1403b3460_0 *)v5->f0x40_64;
                    if (v5 == NULL) {
                        if (v3->f0x38_32 != -1) {
                            local_68 = 0;
                            *(uint64_u *)local_60 = 0;
                            *(uint32_u *)shadow_1 = 256;
                            sub_1403c4d90((void *)v3 + 72, &local_68);
                            v6 = *(uint32_u *)local_60;
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 16;
                            *(uint32_u *)&local_60[4] = 16;
                            v7 = sub_140324c10(v5, 32, 8) /* likely */;
                            local_68 = v7;
                            v8 = *(uint32_u *)local_60;
                            if (v8 == 0) {
                                v6 = v8;
                            } else {
                                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                                v6 = *(uint32_u *)local_60;
                            }
                        }
                        *(uint32_u *)shadow_1 = 192;
                        v9 = v6 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                        sub_1403ab3f0(a3, &local_58, 0);
                        *(uint32_u *)shadow_1 = 704;
                        v10 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                        v11 = (struct s_1403b3460_34 *)sub_1403ab3f0(a1, &local_48, 0);
                        if (v11->f0x8_32 == 0) {
                            v12 = (uint64_t)&g_141a682c0;
                        } else {
                            v12 = v11->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Cannot rename %s into Outer %s as it is not of type %s", v12, v10, v9) /* likely */;
                        local_40 = 0;
                        v13 = local_48;
                        if (v13 != 0) {
                            sub_140324820(v13) /* likely */;
                            local_48 = 0;
                        }
                        *(uint64_u *)local_50 = 0;
                        v14 = local_58;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)local_60 = 0;
                        v15 = local_68;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                            local_68 = 0;
                        }
                        v2 = 704;
                        break;
                    }
                }
            }
        }
    }
L_b25:
    v16 = a2 == NULL;
    if (!v16) {
        v17 = (struct s_1403ab3f0_0 *)sub_1403bd850(a1->f0x50_64, a3, a2, 1);
        if ((void *)v17 == a1) {
            return 1;
        }
        if (v17 != NULL) {
            if ((a4 & 2) != 0) {
                return 0;
            }
            sub_1403ab3f0(v17, &local_58, 0);
            v18 = v2 | 0x400;
            *(uint32_u *)shadow_1 = v18;
            v19 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v20 = (struct s_1403b3460_35 *)sub_1403ab3f0(a1, &local_48, 0);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Renaming an object (%s) on top of an existing object (%s) is not allowed", v21, v19) /* likely */;
            local_40 = 0;
            v22 = local_48;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v23 = local_58;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_58 = 0;
            }
            if (((uint8_t)v2 & 0x10) == 0) {
                v2 = v18;
            } else {
                v24 = v18 & 0xffffffef;
                *(uint32_u *)shadow_1 = v24;
                v25 = *(uint64_u *)shadow_1;
                if (v25 == 0) {
                    v2 = v24;
                } else {
                    sub_140324820(v25) /* likely */;
                    v2 = v24;
                }
            }
            if (((uint8_t)v2 & 8) != 0) {
                v2 = v2 & 0xfffffff7;
                v26 = *(uint64_u *)shadow_1;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                }
            }
        }
    }
    if ((a4 & 2) != 0) {
        return 1;
    }
    if ((a4 & 1) == 0) {
        sub_1403b3a30(a1->f0x40_64);
    }
    if (v16) {
        *(uint64_u *)shadow_1 = 0;
        if (a3 != NULL) {
            v27 = a3;
        } else {
            v27 = (struct s_1403b3460_0 *)a1->f0x40_64;
        }
        v28 = sub_1403b1610(&shadow_2, v27, a1->f0x50_64, *(uint64_u *)shadow_1);
    } else {
        sub_1403adf90(shadow_1, a2, 0, 1, 1);
        v28 = (uint64_t)shadow_1;
    }
    v29 = *(uint64_u *)v28;
    shadow_2 = v29;
    v30 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1422b14f0 + 32);
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)shadow_1 = v2 | 0x20;
    sub_1403c4d90(&shadow_2, &local_68);
    ((fn_t)v30)(*(uint64_u *)&g_1422b14f0, a1, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_60 = 0;
    v31 = local_68;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    sub_1403c4f10(a1);
    v32 = *(uint64_u *)(a1->f0x0_64 + 48);
    v33 = a4 & 4;
    if (v33 == 0) {
        v34 = 1;
    } else {
        v34 = 0;
    }
    ((fn_t)v32)(a1, v34) /* likely */;
    if ((a1->f0x10_64 & 0x400000000) != 0) {
        if ((v1 || a1->f0x40_64 == (uint64_t)a3) && a1->f0x48_64 == v29) {
            v35 = 0;
        } else {
            v35 = 1;
        }
        v36 = *(uint64_u *)&g_1423de380;
        if (v36 == 0) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v36 = *(uint64_u *)&g_1423de380;
        }
        if ((a1->f0x50_64 != v36 || a1->f0x40_64 != 0) && v35 == 1 && *(uint32_u *)&g_1423c1728 == 0) {
            v37 = *(uint64_u *)&g_1423b8e68;
            v38 = a1->f0x48_64;
            v39 = (struct s_1403b3460_0 *)a1->f0x40_64;
            v40 = *(ptr_u *)&g_1424f21d8;
            if (v40 == NULL) {
                *(uint64_u *)&g_1424f21d8 = sub_1403cf090(u"Core");
                sub_1403d4ed0();
                v40 = *(ptr_u *)&g_1424f21d8;
            }
            *(ptr_u *)(sub_1403b9410(v40, v39, v38, 0x8000400000000, 0, v37, 0, 0) + 96) = a1;
        }
    }
    if (a3 != NULL || (a4 & 0x10) != 0) {
        if (*(uint32_u *)&g_1423c1728 != 0 || (a4 & 8) == 0) {
            if (a1->f0x3c_32 != -1) {
                v41 = a1;
                for (;;) {
                    v42 = (struct s_1403b3460_0 *)v41->f0x40_64;
                    if (v42 == NULL) break;
                    v41 = v42;
                }
                if ((v41->f0x128_8 & 4) == 0) {
                    sub_14033f670(v41, a1);
                }
                a1->f0x3c_32 = 0xffffffff;
            }
            v43 = a1;
            for (;;) {
                v44 = (struct s_1403b3460_0 *)v43->f0x40_64;
                if (v44 == NULL) break;
                v43 = v44;
            }
            sub_140333c40(v43, a1);
        }
        if (v33 == 0 && !v1) {
            VCALL(a3, 58)(a3, 1, u"Object Renamed") /* likely */;
        }
        a1->f0x40_64 = (uint64_t)a3;
    }
    a1->f0x48_64 = v29;
    sub_1403adee0(a1);
    VCALL(a1, 23)(a1) /* likely */;
    return 1;
}
