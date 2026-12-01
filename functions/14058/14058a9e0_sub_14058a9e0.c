/* sub_14058a9e0 @ 0x14058a9e0
 * 1647 bytes, 45 blocks, 376 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058aa45 sub_1403a6150
 *   0x14058aa4d sub_1403ada40
 *   0x14058aa68 sub_1409d6180
 *   0x14058aa74 sub_1409da920
 *   0x14058aa96 sub_1403bda10
 *   0x14058aabb sub_1403a6150
 *   0x14058aac3 sub_1403ada40
 *   0x14058aade sub_1409d6180
 *   0x14058aaea sub_1409da920
 *   0x14058aafc sub_1403ada40
 *   0x14058ab2b sub_1403b9410
 *   0x14058ab36 sub_1403a75f0
 *   0x14058ab3e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058ab60 sub_1409e1220
 *   0x14058ab98 sub_140300220
 *   0x14058abbe sub_1403029c0
 *   0x14058abd5 sub_140300220
 *   0x14058abfd sub_140300650
 *   0x14058ac23 sub_140300650
 *   0x14058ac5d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058ac6e (indirect)
 *   0x14058ac88 (indirect)
 *   0x14058ac92 (indirect)
 *   0x14058ac9d (indirect)
 *   0x14058accf (indirect)
 *   0x14058acd2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058ad03 sub_140300220
 *   0x14058ad29 sub_1403029c0
 *   0x14058ad40 sub_140300220
 *   0x14058ad68 sub_140300650
 *   0x14058ad8e sub_140300650
 *   0x14058adc1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058add2 (indirect)
 *   0x14058adec (indirect)
 *   0x14058adf6 (indirect)
 *   0x14058ae05 (indirect)
 *   0x14058ae39 (indirect)
 *   0x14058ae6f (indirect)
 *   0x14058ae75 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058ae94 sub_1409c7040
 *   0x14058aeae (indirect)
 *   0x14058aec1 sub_1409d30f0
 *   0x14058aee5 sub_140300220
 *   0x14058af0d sub_1403029c0
 *   0x14058af24 sub_140300220
 *   0x14058af57 sub_140300650
 *   0x14058af88 sub_140300650
 *   0x14058afc6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058afec (indirect)
 *   0x14058b00b (indirect)
 *   0x14058b00e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058b018 sub_1409c80f0
 *   0x14058b024 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c03a18 u"CanvasObject"
 *   0x141c03a38 u"CanvasObject"
 *   0x141c09c78 u"SkipClearTextureRTCommand"
 *   0x141c09cc8 u"ClearTextureRTCommand"
 *   0x141c09d10 u"ResolveCanvasRTCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09c60 g_141c09c60 stored
 *   0x141c09cb0 g_141c09cb0 stored
 *   0x141c09cf8 g_141c09cf8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142500948 g_142500948 read|write 8
 * interface:
 *   signature: void sub_14058a9e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058a9e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[272];
            uint64_t f0x118_64; /* struct s_14058a9e0_37 * */
            uint8_t _pad_0x120[56];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[64];
            uint8_t f0x1a0_8;
            uint8_t _pad_0x1a1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[416];
            uint32_t f0x1a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_0) == 420, "");

struct s_14058a9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_32) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14058a9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_33) == 160, "");

struct s_14058a9e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_34) == 8, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14058a9e0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_35) == 16, "");

struct s_14058a9e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_907 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_36) == 16, "");

struct class_141c09c60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14058a9e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_37) == 112, "");

struct s_14058a9e0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_38) == 16, "");

struct s_14058a9e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_908 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_39) == 16, "");

struct class_141c09cb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14058a9e0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_40) == 16, "");

struct s_14058a9e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_909 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a9e0_41) == 16, "");

struct class_141c09cf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14058a9e0 sub_14058a9e0 (1647 bytes)
// likely: that there is no result (heuristic)
void sub_14058a9e0(struct s_14058a9e0_0 *a1)
{
    uint32_t v1, v18, v30, v40;
    uint64_t v2, v6, v10, v12, v13, v15, v19, v21, v23, v25, v26, v28, v31, v33, v34, v37, v41, v43;
    int64_t v3;
    void *v4, *v11, *v14, *v16, *v24, *v27, *v36, *v38;
    struct s_14058a9e0_33 *v5;
    struct s_1403b9410_1 *v7;
    struct s_1403b9410_0 *v8;
    struct s_14058a9e0_37 *v9, *v22, *v35;
    struct s_14058a9e0_38 *v17;
    struct class_141c09cb0 *v20;
    struct s_14058a9e0_35 *v29;
    struct class_141c09c60 *v32;
    struct s_14058a9e0_40 *v39;
    struct class_141c09cf8 *v42;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint8_t local_150[16];
    uint32_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[16];
    uint8_t local_118[208];

    v1 = a1->f0x1a0_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    a1->f0x1a0_32 = v1 & 0xfffffffe;
    v2 = *(uint64_u *)sub_1403a6150(local_130, u"CanvasObject", 1);
    v3 = sub_1403ada40();
    v4 = *(ptr_u *)&g_142500948;
    if (v4 == NULL) {
        *(uint64_u *)&g_142500948 = sub_1409d6180(u"Engine");
        sub_1409da920();
        v4 = *(ptr_u *)&g_142500948;
    }
    v5 = (struct s_14058a9e0_33 *)sub_1403bda10(v4, v3, v2, 0, 0, 0);
    if (v5 == NULL) {
        v6 = *(uint64_u *)sub_1403a6150(local_128, u"CanvasObject", 1);
        v7 = (struct s_1403b9410_1 *)sub_1403ada40();
        v8 = *(ptr_u *)&g_142500948;
        if (v8 == NULL) {
            *(uint64_u *)&g_142500948 = sub_1409d6180(u"Engine");
            sub_1409da920();
            v8 = *(ptr_u *)&g_142500948;
        }
        if ((uint64_t)v7 == 0xffffffffffffffff) {
            v7 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v5 = (struct s_14058a9e0_33 *)sub_1403b9410(v8, v7, v6, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        sub_1403a75f0(v5);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5->f0x90_32 = a1->f0x158_32;
    v5->f0x94_32 = a1->f0x15c_32;
    sub_1409e1220(v5);
    if ((a1->f0x1a0_8 & 2) == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            v9 = (struct s_14058a9e0_37 *)a1->f0x118_64;
            local_168 = (uint64_t)&g_141c09cb0;
            local_160 = (uint64_t)v9;
            *(uint32_u *)local_150 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint64_u *)local_150 = 0;
            v10 = VCALL(&v9->f0x68_64, 1)((void *)v9 + 104, u"ClearTextureRTCommand") /* likely */;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 153)(v11, *(uint64_u *)v10, 0) /* likely */;
            v12 = VCALL(v9, 11)(v9) /* likely */;
            v13 = VCALL(v9, 10)(v9) /* likely */;
            v14 = *(ptr_u *)&g_1424f43b0;
            v15 = *(uint64_u *)(*(uint64_u *)v14 + 744);
            ((fn_t)v15)(v14, 0, 0, v15, (uint32_t)v13, (uint32_t)v12, 0x3f800000) /* likely */;
            *(uint128_u *)local_150 = *(uint128_u *)((void *)v9 + 176);
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 176)(v16, 1, local_150, 0, 0, 0, 0) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_168, &g_1424f6f60, 16);
            v17 = (struct s_14058a9e0_38 *)local_160;
            v18 = local_158 - (uint32_t)(uint64_t)v17;
            if (v18 > 15) {
                if (v17 != NULL) {
                    v19 = a1->f0x118_64;
                    v17->f0x0_64 = (uint64_t)&g_141c09cb0;
                    v17->f0x8_64 = v19;
                }
            } else {
                if (v17 != NULL) {
                    v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v17->f0x8_32 = v18;
                }
                sub_1403029c0(&local_168);
                v20 = *(ptr_u *)(sub_140300220(local_150, &g_1424f6f60, 16) + 8);
                if (v20 != NULL) {
                    v21 = a1->f0x118_64;
                    v20->vt = (void *)&g_141c09cb0;
                    v20->f0x8_64 = v21;
                }
                sub_140300650(local_150);
            }
            sub_140300650(&local_168);
        }
    } else if (*(uint32_u *)&g_1424f68a0 == 0) {
        v22 = (struct s_14058a9e0_37 *)a1->f0x118_64;
        local_168 = (uint64_t)&g_141c09c60;
        local_160 = (uint64_t)v22;
        *(uint32_u *)local_150 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_150 = 0;
        v23 = VCALL(&v22->f0x68_64, 1)((void *)v22 + 104, u"SkipClearTextureRTCommand") /* likely */;
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 153)(v24, *(uint64_u *)v23, 0) /* likely */;
        v25 = VCALL(v22, 11)(v22) /* likely */;
        v26 = VCALL(v22, 10)(v22) /* likely */;
        v27 = *(ptr_u *)&g_1424f43b0;
        v28 = *(uint64_u *)(*(uint64_u *)v27 + 744);
        ((fn_t)v28)(v27, 0, 0, v28, (uint32_t)v26, (uint32_t)v25, 0x3f800000) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x1a0_32 = a1->f0x1a0_32 & 0xfffffffd;
    } else {
        sub_140300220(&local_168, &g_1424f6f60, 16);
        v29 = (struct s_14058a9e0_35 *)local_160;
        v30 = local_158 - (uint32_t)(uint64_t)v29;
        if (v30 > 15) {
            if (v29 != NULL) {
                v31 = a1->f0x118_64;
                v29->f0x0_64 = (uint64_t)&g_141c09c60;
                v29->f0x8_64 = v31;
            }
        } else {
            if (v29 != NULL) {
                v29->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v29->f0x8_32 = v30;
            }
            sub_1403029c0(&local_168);
            v32 = *(ptr_u *)(sub_140300220(local_150, &g_1424f6f60, 16) + 8);
            if (v32 != NULL) {
                v33 = a1->f0x118_64;
                v32->vt = (void *)&g_141c09c60;
                v32->f0x8_64 = v33;
            }
            sub_140300650(local_150);
        }
        sub_140300650(&local_168);
        a1->f0x1a0_32 = a1->f0x1a0_32 & 0xfffffffd;
    }
    v34 = a1->f0x118_64;
    sub_1409c7040(local_118, v34 == 0 ? 0 : v34 + 104, 0);
    v5->f0x98_64 = (uint64_t)local_118;
    VCALL(a1, 98)(a1, v5) /* likely */;
    v5->f0x98_64 = 0;
    sub_1409d30f0(local_118, 0);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v35 = (struct s_14058a9e0_37 *)a1->f0x118_64;
        local_168 = (uint64_t)&g_141c09cf8;
        v36 = v35 == NULL ? NULL : (void *)v35 + 104;
        local_160 = (uint64_t)v36;
        *(uint32_u *)local_150 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_150 = 0xffffffff00000000;
        *(uint64_u *)&local_150[8] = 0xffffffffffffffff;
        local_140 = 0xffffffff;
        local_138 = 0;
        v37 = VCALL(v36, 1)(v36, u"ResolveCanvasRTCommand") /* likely */;
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 63)(v38, *(uint64_u *)v37, 0, local_150) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_168, &g_1424f6f60, 16);
        v39 = (struct s_14058a9e0_40 *)local_160;
        v40 = local_158 - (uint32_t)(uint64_t)v39;
        if (v40 > 15) {
            if (v39 != NULL) {
                v41 = a1->f0x118_64;
                v39->f0x0_64 = (uint64_t)&g_141c09cf8;
                v39->f0x8_64 = v41 == 0 ? 0 : v41 + 104;
            }
        } else {
            if (v39 != NULL) {
                v39->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v39->f0x8_32 = v40;
            }
            sub_1403029c0(&local_168);
            v42 = *(ptr_u *)(sub_140300220(local_150, &g_1424f6f60, 16) + 8);
            if (v42 != NULL) {
                v43 = a1->f0x118_64;
                v42->vt = (void *)&g_141c09cf8;
                v42->f0x8_64 = v43 == 0 ? 0 : v43 + 104;
            }
            sub_140300650(local_150);
        }
        sub_140300650(&local_168);
    }
    sub_1409c80f0(local_118);
    return;
}
