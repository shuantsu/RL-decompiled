/* sub_14094f3f0 @ 0x14094f3f0
 * 1141 bytes, 76 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094f438 sub_14080aef0
 *   0x14094f444 sub_14080ccd0
 *   0x14094f489 sub_140300bd0
 *   0x14094f4ff sub_1403ad9a0
 *   0x14094f50b sub_1403ae6f0
 *   0x14094f59a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14094f5db sub_1403ad9a0
 *   0x14094f5e7 sub_1403ae6f0
 *   0x14094f64d sub_140901ae0
 *   0x14094f659 sub_140904e50
 *   0x14094f687 sub_140300bd0
 *   0x14094f70b sub_1403ad9a0
 *   0x14094f717 sub_1403ae6f0
 *   0x14094f7a6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14094f7eb sub_1403ad9a0
 *   0x14094f7f7 sub_1403ae6f0
 * structure: 43 ifs, 0 switches, 10 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * interface:
 *   signature: void sub_14094f3f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14094f3f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14094f3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_0) == 152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094f3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_32) == 20, "");

struct s_14094f3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_33) == 24, "");

struct s_14094f3f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094f3f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_34) == 88, "");

struct s_14094f3f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094f3f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_35) == 136, "");

struct s_14094f3f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_14094f3f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_36) == 1088, "");

struct s_14094f3f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14094f3f0_38 * */
    uint8_t _pad_0x288[608];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_37) == 1260, "");

struct s_14094f3f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_38) == 528, "");

struct s_14094f3f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_39) == 24, "");

struct s_14094f3f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094f3f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_40) == 88, "");

struct s_14094f3f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094f3f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_41) == 136, "");

struct s_14094f3f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_42) == 20, "");

struct s_14094f3f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_43) == 24, "");

struct s_14094f3f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094f3f0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_44) == 88, "");

struct s_14094f3f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094f3f0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_45) == 136, "");

struct s_14094f3f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14094f3f0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_46) == 632, "");

struct s_14094f3f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14094f3f0_48 * */
    uint8_t _pad_0x288[608];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_47) == 1260, "");

struct s_14094f3f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_48) == 528, "");

struct s_14094f3f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_49) == 24, "");

struct s_14094f3f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094f3f0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_50) == 88, "");

struct s_14094f3f0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094f3f0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f3f0_51) == 136, "");

// 0x14094f3f0 sub_14094f3f0 (1141 bytes)
// likely: that there is no result (heuristic)
void sub_14094f3f0(struct s_14094f3f0_0 *a1)
{
    uint64_t v1, v4, v11, v17, v20, v23, v30, v36;
    uint32_t v2, v9, v21, v28;
    int32_t v3, v8, v10, v16, v22, v27, v29, v35;
    void *v5, *v6, *v7, *v24, *v25, *v26;
    struct s_14094f3f0_33 *v12;
    struct s_14094f3f0_35 *v13;
    struct s_14094f3f0_37 *v14;
    struct s_14094f3f0_38 *v15;
    struct s_14094f3f0_39 *v18;
    struct s_14094f3f0_41 *v19;
    struct s_14094f3f0_43 *v31;
    struct s_14094f3f0_45 *v32;
    struct s_14094f3f0_47 *v33;
    struct s_14094f3f0_48 *v34;
    struct s_14094f3f0_49 *v37;
    struct s_14094f3f0_51 *v38;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    if (a1->f0x90_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1424fe9f8;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
        sub_14080ccd0();
        v1 = *(uint64_u *)&g_1424fe9f8;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_30;
    v4 = local_28 | 0x200;
    v5 = (void *)local_38;
    v6 = *(ptr_u *)&g_1424f1f60;
    v7 = *(ptr_u *)&g_142471e78;
    if (v3 >= 0) {
        if (v3 >= *(int32_u *)&g_1424f1f68) {
            v8 = v3;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v8 = v3;
        } else {
            v9 = v3;
            for (;;) {
                v10 = v9 + 1;
                if (v10 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v10;
                    break;
                }
                v11 = (int64_t)v10 << 3;
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == NULL || (v12->f0x10_64 & v4) != 0) {
                    v9 = v10;
                    continue;
                }
                if (v7 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v7 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == v7 || v5 == NULL) {
                    v8 = v10;
                    break;
                }
                v13 = *(ptr_u *)(*(uint64_u *)(v6 + v11) + 80);
                if (v13 == NULL) {
                    v9 = v10;
                    continue;
                }
                for (;;) {
                    if (v13 == v5) {
                        v8 = v10;
                        goto break_b17;
                    }
                    v13 = (struct s_14094f3f0_35 *)v13->f0x80_64;
                    if (v13 == NULL) {
                        v9 = v10;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b17:
            if (v8 < 0 || v8 >= *(int32_u *)&g_1424f1f68) break;
            v14 = *(ptr_u *)(*(uint64_u *)(v6 + ((int64_t)v8 << 3)) + 1080);
            if (v14 != NULL && (v14->f0x4e8_32 & 0x40000) == 0) {
                v15 = (struct s_14094f3f0_38 *)v14->f0x280_64;
                if (v15 != NULL && v15->f0x208_64 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                    v6 = *(ptr_u *)&g_1424f1f60;
                    v7 = *(ptr_u *)&g_142471e78;
                }
            }
            for (;;) {
                v16 = v8 + 1;
                if (v16 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v16;
                    break;
                }
                v17 = (int64_t)v16 << 3;
                v18 = *(ptr_u *)(v6 + v17);
                if (v18 == NULL || (v18->f0x10_64 & v4) != 0) {
                    v8 = v16;
                    continue;
                }
                if (v7 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v7 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == v7 || v5 == NULL) {
                    v8 = v16;
                    break;
                }
                v19 = *(ptr_u *)(*(uint64_u *)(v6 + v17) + 80);
                if (v19 == NULL) {
                    v8 = v16;
                    continue;
                }
                for (;;) {
                    if (v19 == v5) {
                        v8 = v16;
                        goto break_b17;
                    }
                    v19 = (struct s_14094f3f0_41 *)v19->f0x80_64;
                    if (v19 == NULL) {
                        v8 = v16;
                        break;
                    }
                }
            }
        }
    }
    v20 = *(uint64_u *)&g_1424ff9a8;
    if (v20 == 0) {
        *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
        sub_140904e50();
        v20 = *(uint64_u *)&g_1424ff9a8;
    }
    v21 = *(uint32_u *)&g_1423c1718;
    local_38 = v20;
    local_30 = 0xffffffff;
    local_28 = v21 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v22 = local_30;
    v23 = local_28 | 0x200;
    v24 = (void *)local_38;
    v25 = *(ptr_u *)&g_1424f1f60;
    v26 = *(ptr_u *)&g_142471e78;
    if (v22 < 0) {
        return;
    }
    if (v22 >= *(int32_u *)&g_1424f1f68) {
        v27 = v22;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v25 + ((int64_t)v22 << 3)) + 16) >> 9) & 1) == 0) {
        v27 = v22;
    } else {
        v28 = v22;
        for (;;) {
            v29 = v28 + 1;
            if (v29 >= *(int32_u *)&g_1424f1f68) {
                v27 = v29;
                break;
            }
            v30 = (int64_t)v29 << 3;
            v31 = *(ptr_u *)(v25 + v30);
            if (v31 == NULL || (v31->f0x10_64 & v23) != 0) {
                v28 = v29;
                continue;
            }
            if (v26 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v26 = *(ptr_u *)&g_142471e78;
                v25 = *(ptr_u *)&g_1424f1f60;
            }
            if (v24 == v26 || v24 == NULL) {
                v27 = v29;
                break;
            }
            v32 = *(ptr_u *)(*(uint64_u *)(v25 + v30) + 80);
            if (v32 == NULL) {
                v28 = v29;
                continue;
            }
            for (;;) {
                if (v32 == v24) {
                    v27 = v29;
                    goto break_b53;
                }
                v32 = (struct s_14094f3f0_45 *)v32->f0x80_64;
                if (v32 == NULL) {
                    v28 = v29;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b53:
        if (v27 < 0 || v27 >= *(int32_u *)&g_1424f1f68) break;
        v33 = *(ptr_u *)(*(uint64_u *)(v25 + ((int64_t)v27 << 3)) + 624);
        if (v33 != NULL && (v33->f0x4e8_32 & 0x40000) == 0) {
            v34 = (struct s_14094f3f0_48 *)v33->f0x280_64;
            if (v34 != NULL && v34->f0x208_64 != 0) {
                AK__TempAlloc__DumpTempAllocsToFile();
                v25 = *(ptr_u *)&g_1424f1f60;
                v26 = *(ptr_u *)&g_142471e78;
            }
        }
        for (;;) {
            v35 = v27 + 1;
            if (v35 >= *(int32_u *)&g_1424f1f68) {
                v27 = v35;
                break;
            }
            v36 = (int64_t)v35 << 3;
            v37 = *(ptr_u *)(v25 + v36);
            if (v37 == NULL || (v37->f0x10_64 & v23) != 0) {
                v27 = v35;
                continue;
            }
            if (v26 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v26 = *(ptr_u *)&g_142471e78;
                v25 = *(ptr_u *)&g_1424f1f60;
            }
            if (v24 == v26 || v24 == NULL) {
                v27 = v35;
                break;
            }
            v38 = *(ptr_u *)(*(uint64_u *)(v25 + v36) + 80);
            if (v38 == NULL) {
                v27 = v35;
                continue;
            }
            for (;;) {
                if (v38 == v24) {
                    v27 = v35;
                    goto break_b53;
                }
                v38 = (struct s_14094f3f0_51 *)v38->f0x80_64;
                if (v38 == NULL) {
                    v27 = v35;
                    break;
                }
            }
        }
    }
    return;
}
