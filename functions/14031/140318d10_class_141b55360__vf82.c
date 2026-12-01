/* class_141b55360::vf82 @ 0x140318d10
 * name: class_141b55360::vf82 (vtable); C name class_141b55360__vf82
 * 1231 bytes, 78 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140318d3c sub_140393820
 *   0x140318d5d _wcsicmp (import)
 *   0x140318d7f sub_140ddc960
 *   0x140318d91 (indirect)
 *   0x140318dc7 sub_1403a26a0
 *   0x140318df5 sub_1403973a0
 *   0x140318e13 sub_1403973a0
 *   0x140318e3d sub_140397080
 *   0x140318e71 sub_140ddc960
 *   0x140318e8e (indirect)
 *   0x140318eb1 memcpy (import)
 *   0x140318edc sub_140ddc960
 *   0x140318ef9 (indirect)
 *   0x140318f18 memcpy (import)
 *   0x140318f27 sub_1403c4d50
 *   0x140318f45 _wcsicmp (import)
 *   0x140318f66 sub_140ddc960
 *   0x140318f78 (indirect)
 *   0x140318f9e sub_140ddc960
 *   0x140318fb0 (indirect)
 *   0x140318fd0 sub_140ddc960
 *   0x140318fe2 (indirect)
 *   0x140319007 sub_140ddc960
 *   0x140319019 (indirect)
 *   0x14031903b sub_140396190
 *   0x140319051 wcschr (import)
 *   0x140319076 wcschr (import)
 *   0x14031908d wcschr (import)
 *   0x1403190b7 sub_140396550
 *   0x1403190e4 sub_140396190
 *   0x1403190fa wcschr (import)
 *   0x14031911f wcschr (import)
 *   0x140319136 wcschr (import)
 *   0x140319160 sub_140396550
 *   0x14031917f sub_140ddc960
 *   0x140319191 (indirect)
 *   0x1403191ae sub_140ddc960
 *   0x1403191c0 (indirect)
 * structure: 41 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b53b70 u"t3d"
 *   0x141b53b78 u"BEGIN"
 *   0x141b53b88 u"OBJECT"
 *   0x141b53b98 u"CLASS="
 *   0x141b53ba8 u"UnrealEd"
 *   0x141b53bc0 "FactoryImport_Error_InvalidFormat"
 *   0x141b53be8 u"UnrealEd"
 *   0x141b53c00 "FactoryImport_Error_UnableToLoadFile"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b544e4 g_141b544e4 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55360 (slot 82, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 82 of 0x141b55360 vtable_141b55360 [code]
 *   slot 82 of 0x141b5f168 vtable_141b5f168 [code]
 * interface:
 *   signature: i32@rax class_141b55360__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140318d10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_1) == 12, "");

struct class_141b55360; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140318d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_32) == 12, "");

struct s_140318d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_33) == 60, "");

struct s_140318d10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_34) == 8, "");

struct s_140318d10_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_35) == 4, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140318d10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_36) == 8, "");

struct s_140318d10_37 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318d10_37) == 4, "");

// 0x140318d10 class_141b55360__vf82 (1231 bytes)
// likely: the result (heuristic)
int32_t class_141b55360__vf82(struct class_141b55360 *this, struct s_140318d10_1 *a2)
{
    struct s_140318d10_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v14, v17, v19, v20, v22, v24, v26, v28, v29, v32, v34;
    void *v5, *v6, *v10, *v13, *v16, *v21, *v23, *v25, *v27, *v31, *v33, *v35;
    struct s_140318d10_37 *v9;
    struct s_140318d10_33 *v11;
    uint32_t v12;
    int32_t v15, v18;
    struct s_140318d10_35 *v30;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140318d10_32 *)sub_140393820(a2, &local_38, 0);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = _wcsicmp(v2, u"t3d") /* likely */;
    *(uint64_u *)local_30 = 0;
    v4 = local_38;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1423b8e90;
        if (v5 == NULL) {
            sub_140ddc960();
            v5 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v5, 4)(v5, v4) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        return 0;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if (a2->f0x8_32 == (uint32_t)v3) {
        v6 = (void *)&g_141a682c0;
    } else {
        v6 = (void *)a2->f0x0_64;
    }
    if ((uint32_t)sub_1403a26a0(&local_38, v6, *(uint64_u *)&g_1423b8e88, 0, 0) == 0) {
        if (a2->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
        }
        v8 = *(uint64_u *)sub_140396190(&local_48, "FactoryImport_Error_UnableToLoadFile", u"UnrealEd", 0);
        if (v8 == 0) {
            v8 = (uint64_t)&g_141b544e4;
        } else {
            v9 = (struct s_140318d10_37 *)wcschr(v8, 96) /* likely */;
            if (v9 != NULL) {
                if ((uint64_t)v9 > v8 && *(uint16_u *)((void *)v9 - 2) == 92) {
                    if (v9->f0x2_16 != 0) {
                        v9 = (struct s_140318d10_37 *)wcschr((void *)v9 + 2, 96) /* likely */;
                        if (v9 == NULL) goto L_b67;
                    }
                }
                v9->f0x0_16 = 37;
                v10 = (void *)wcschr(v9, 126) /* likely */;
                if (v10 != NULL) {
                    *(uint16_u *)v10 = 115;
                }
            }
        }
    L_b67:
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, v8, v7) /* likely */;
        *(uint64_u *)local_40 = 0;
    } else {
        shadow_2 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        if ((uint32_t)sub_1403973a0(&shadow_2, u"BEGIN", 1) /* likely */ != 0) {
            if ((uint32_t)sub_1403973a0(&shadow_2, u"OBJECT", 1) /* likely */ != 0) {
                local_48 = 0;
                *(uint64_u *)local_40 = 0;
                if ((uint32_t)sub_140397080(shadow_2, u"CLASS=", &local_48, 1) != 0) {
                    v11 = (struct s_140318d10_33 *)this->f0x70_64;
                    if (v11 != NULL) {
                        if (v11->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v11 + 72, &local_58);
                            v12 = *(uint32_u *)local_50;
                        } else {
                            local_58 = 0;
                            *(uint32_u *)local_50 = 16;
                            *(uint32_u *)&local_50[4] = 16;
                            v13 = *(ptr_u *)&g_1423b8e90;
                            if (v13 == NULL) {
                                sub_140ddc960();
                                v13 = *(ptr_u *)&g_1423b8e90;
                            }
                            v14 = VCALL(v13, 3)(v13, 0, 32, 8) /* likely */;
                            local_58 = v14;
                            v15 = *(uint32_u *)local_50;
                            if (v15 == 0) {
                                v12 = v15;
                            } else {
                                memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                                v12 = *(uint32_u *)local_50;
                            }
                        }
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 5;
                        *(uint32_u *)&local_50[4] = 5;
                        v16 = *(ptr_u *)&g_1423b8e90;
                        if (v16 == NULL) {
                            sub_140ddc960();
                            v16 = *(ptr_u *)&g_1423b8e90;
                        }
                        v17 = VCALL(v16, 3)(v16, 0, 10, 8) /* likely */;
                        local_58 = v17;
                        v18 = *(uint32_u *)local_50;
                        if (v18 == 0) {
                            v12 = v18;
                        } else {
                            memcpy(v17, u"None", (int64_t)v18 << 1) /* likely */;
                            v12 = *(uint32_u *)local_50;
                        }
                    }
                    v19 = _wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v12 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    v20 = local_58;
                    if (v20 != 0) {
                        v21 = *(ptr_u *)&g_1423b8e90;
                        if (v21 == NULL) {
                            sub_140ddc960();
                            v21 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v21, 4)(v21, v20) /* likely */;
                    }
                    *(uint64_u *)local_40 = 0;
                    v22 = local_48;
                    if (v22 != 0) {
                        v23 = *(ptr_u *)&g_1423b8e90;
                        if (v23 == NULL) {
                            sub_140ddc960();
                            v23 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v23, 4)(v23, v22) /* likely */;
                        local_48 = 0;
                    }
                    *(uint64_u *)local_30 = 0;
                    v24 = local_38;
                    if (v24 != 0) {
                        v25 = *(ptr_u *)&g_1423b8e90;
                        if (v25 == NULL) {
                            sub_140ddc960();
                            v25 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v25, 4)(v25, v24) /* likely */;
                    }
                    return (uint32_t)((uint32_t)v19 == 0);
                }
                *(uint64_u *)local_40 = 0;
                v26 = local_48;
                if (v26 != 0) {
                    v27 = *(ptr_u *)&g_1423b8e90;
                    if (v27 == NULL) {
                        sub_140ddc960();
                        v27 = *(ptr_u *)&g_1423b8e90;
                    }
                    VCALL(v27, 4)(v27, v26) /* likely */;
                }
            }
        }
        if (a2->f0x8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = a2->f0x0_64;
        }
        v29 = *(uint64_u *)sub_140396190(&local_48, "FactoryImport_Error_InvalidFormat", u"UnrealEd", 0);
        if (v29 == 0) {
            v29 = (uint64_t)&g_141b544e4;
        } else {
            v30 = (struct s_140318d10_35 *)wcschr(v29, 96) /* likely */;
            if (v30 != NULL) {
                if ((uint64_t)v30 > v29 && *(uint16_u *)((void *)v30 - 2) == 92) {
                    if (v30->f0x2_16 != 0) {
                        v30 = (struct s_140318d10_35 *)wcschr((void *)v30 + 2, 96) /* likely */;
                        if (v30 == NULL) goto L_b55;
                    }
                }
                v30->f0x0_16 = 37;
                v31 = (void *)wcschr(v30, 126) /* likely */;
                if (v31 != NULL) {
                    *(uint16_u *)v31 = 115;
                }
            }
        }
    L_b55:
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, v29, v28) /* likely */;
        *(uint64_u *)local_40 = 0;
    }
    v32 = local_48;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1423b8e90;
        if (v33 == NULL) {
            sub_140ddc960();
            v33 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v33, 4)(v33, v32) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v34 = local_38;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1423b8e90;
        if (v35 == NULL) {
            sub_140ddc960();
            v35 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v35, 4)(v35, v34) /* likely */;
    }
    return 0;
}
