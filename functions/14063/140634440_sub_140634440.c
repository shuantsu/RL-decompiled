/* sub_140634440 @ 0x140634440
 * 1708 bytes, 64 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406344c7 sub_14094ca00
 *   0x1406344d6 sub_14094ba60
 *   0x1406344e5 sub_14094ce20
 *   0x140634551 sub_140a4b580
 *   0x14063459c sub_14081e380
 *   0x140634601 sub_140630450
 *   0x140634633 (indirect)
 *   0x14063465f sub_14095c7f0
 *   0x140634669 sub_140a4e210
 *   0x140634698 sub_1403a47b0
 *   0x1406346cd sub_140398300
 *   0x1406346e0 sub_140324820
 *   0x1406346fd sub_140646390
 *   0x140634710 sub_140324820
 *   0x140634722 sub_14063ea80
 *   0x140634760 sub_140300220
 *   0x140634783 sub_1403029c0
 *   0x140634799 sub_140300220
 *   0x1406347b9 sub_140300650
 *   0x1406347d7 sub_140300650
 *   0x1406347fb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140634806 (indirect)
 *   0x14063480c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14063481c sub_1409c7040
 *   0x140634839 (indirect)
 *   0x140634842 sub_1409d30f0
 *   0x14063484b QueryPerformanceCounter (import)
 *   0x1406348cd sub_140300220
 *   0x1406348f0 sub_1403029c0
 *   0x140634906 sub_140300220
 *   0x14063492a sub_140300650
 *   0x14063494c sub_140300650
 *   0x140634977 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140634980 QueryPerformanceCounter (import)
 *   0x1406349b4 (indirect)
 *   0x1406349be QueryPerformanceCounter (import)
 *   0x1406349e4 QueryPerformanceCounter (import)
 *   0x140634a04 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140634a0a sub_140550b60
 *   0x140634a29 sub_1409c80f0
 *   0x140634aa0 (indirect)
 *   0x140634ab7 __security_check_cookie
 * structure: 32 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c4b240 u"%sHighres_MovieFrame"
 *   0x141c4b270 u"%sHighres_Screenshot_"
 *   0x141c4eeb0 u"BeginDrawingCommand"
 *   0x141c4eef0 u"EndDrawingCommand"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4ee98 g_141c4ee98 stored
 *   0x141c4f170 g_141c4f170 stored
 *   0x1422c4234 g_1422c4234 read 4
 *   0x1422c4238 g_1422c4238 read 4
 *   0x1422cf554 g_1422cf554 read|write 4
 *   0x1422cf55c g_1422cf55c read|write 4
 *   0x1422cf560 g_1422cf560 write 4
 *   0x1422dc130 g_1422dc130 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8ee8 g_1423b8ee8 read 4
 *   0x1423b8eec g_1423b8eec read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c17a0 g_1423c17a0 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   (18 more)
 * interface:
 *   signature: i64@rax sub_140634440(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140634440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_0) == 160, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ba60_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140634440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_32) == 120, "");

struct s_140634440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_33) == 1900, "");

struct s_140634440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_34) == 128, "");

struct s_140634440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140634440_36 * */
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[100];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[732];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_35) == 972, "");

struct s_140634440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_36) == 32, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140634440_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_37) == 12, "");

struct s_140634440_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140634440_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_38) == 16, "");

struct s_140634440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1140 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_39) == 16, "");

struct class_141c4ee98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140634440_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_40) == 12, "");

struct s_140634440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1145 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_41) == 16, "");

struct class_141c4f170; /* likely: a class, its layout is in types.h */

struct s_140634440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_42) == 1900, "");

struct s_140634440_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140634440_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_43) == 128, "");

struct s_140634440_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634440_44) == 1172, "");

// 0x140634440 sub_140634440 (1708 bytes)
// likely: the result (heuristic)
uint64_t sub_140634440(struct s_140634440_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v26, v35;
    struct s_140634440_37 *v2;
    uint32_t v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v40;
    struct s_140634440_38 *v7;
    struct class_141c4ee98 *v9;
    void *v10, *v32, *v41;
    struct s_140634440_40 *v19;
    struct class_141c4f170 *v21;
    uint128_t v22, v23, v24;
    struct s_140634440_33 *v25;
    int32_t v27, v33, v36, v38, v39;
    struct s_140634440_34 *v28;
    struct s_140634440_35 *v29;
    float v30;
    struct s_140634440_36 *v31;
    struct s_140634440_42 *v34;
    struct s_140634440_44 *v37;
    uint8_t local_228[128];
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_188[16];
    uint32_t local_178;
    uint64_t local_168;
    uint8_t local_160[16];
    uint8_t local_148[208];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_228;
    if (*(uint32_u *)&g_1424fb580 != 0 || *(uint32_u *)&g_1424f69cc != 0) {
        return v1;
    }
    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1422cf554 != 0) {
        if ((*(uint32_u *)&g_1424fec10 != 0 || *(uint32_u *)&g_1423b8eec != 0) && a1->f0x98_64 != 0) {
            v2 = (struct s_140634440_37 *)sub_1403a47b0(local_188);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            sub_140398300(&local_168, *(uint32_u *)&g_1423b8eec != 0 ? (uint64_t)u"%sHighres_MovieFrame" : (uint64_t)u"%sHighres_Screenshot_", v3) /* likely */;
            *(uint64_u *)&local_188[8] = 0;
            v4 = *(uint64_u *)local_188;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
                *(uint64_u *)local_188 = 0;
            }
            sub_140646390(a1, *(uint32_u *)&g_1422dc130, &local_168) /* likely */;
            *(uint64_u *)local_160 = 0;
            v5 = local_168;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
        }
        if (*(uint32_u *)&g_1423b8ee8 != 0) {
            sub_14063ea80(a1);
        }
        if (a1->f0x98_64 != 0) {
            v6 = *(uint32_u *)&g_1422c4238;
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                *(ptr_u *)local_188 = (void *)&g_141c4ee98;
                *(ptr_u *)&local_188[8] = a1;
                *(uint32_u *)local_1a8 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                VCALL(a1, 31)(a1, u"BeginDrawingCommand") /* likely */;
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(local_188, &g_1424f6f60, 16);
                v7 = *(ptr_u *)&local_188[8];
                v8 = local_178 - (uint32_t)(uint64_t)v7;
                if (v8 > 15) {
                    if (v7 != NULL) {
                        v7->f0x0_64 = (uint64_t)&g_141c4ee98;
                        v7->f0x8_64 = (uint64_t)a1;
                    }
                } else {
                    if (v7 != NULL) {
                        v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v7->f0x8_32 = v8;
                    }
                    sub_1403029c0(local_188);
                    v9 = *(ptr_u *)(sub_140300220(&local_168, &g_1424f6f60, 16) + 8);
                    if (v9 != NULL) {
                        v9->vt = (void *)&g_141c4ee98;
                        v9->f0x8_64 = (uint64_t)a1;
                    }
                    sub_140300650(&local_168);
                }
                sub_140300650(local_188);
            }
            sub_1409c7040(local_148, a1, 0);
            if (*(uint32_u *)&g_1423c17a0 == 0) {
                v10 = (void *)a1->f0x48_64;
                VCALL(v10, 2)(v10, a1, local_148) /* likely */;
            }
            sub_1409d30f0(local_148, 0);
            QueryPerformanceCounter(local_1a8) /* likely */;
            v11 = *(uint64_u *)local_1a8;
            v12 = v11 - *(uint32_u *)&g_1424fb584;
            *(uint32_u *)&g_1424fb584 = v11;
            *(uint32_u *)&g_1424f6b40 = v12 > *(uint32_u *)&g_1424f6b38 ? v12 - *(uint32_u *)&g_1424f6b38 : v12;
            *(uint32_u *)&g_1424f6b38 = 0;
            *(ptr_u *)local_188 = a1;
            v13 = (((((*(int32_u *)&g_1424fb4d8 > 0 ? 0 : a2) & 1) << 1) | (*(uint32_u *)&g_1422cf55c & 1)) << 1) | (v6 & 1);
            *(uint32_u *)&local_188[8] = v13;
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                local_168 = (uint64_t)&g_141c4f170;
                *(uint128_u *)local_160 = *(uint128_u *)local_188;
                *(uint32_u *)local_1a8 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                QueryPerformanceCounter(local_1a8, u"EndDrawingCommand") /* likely */;
                v14 = *(uint64_u *)local_1a8;
                v15 = *(uint32_u *)&g_1424f69fc - v14;
                *(uint32_u *)&g_1422cf560 = (v13 >> 1) & 1;
                VCALL(a1, 32)(a1, v13 >> 2, v13 & 1) /* likely */;
                QueryPerformanceCounter(local_1a8) /* likely */;
                v16 = *(uint64_u *)local_1a8;
                *(uint32_u *)&g_1424f6b44 = v16 - v14;
                v17 = v16 - *(uint32_u *)&g_1424fb57c;
                *(uint32_u *)&g_1424fb57c = v16;
                QueryPerformanceCounter(local_1a8) /* likely */;
                v18 = *(uint32_u *)local_1a8 + v15;
                *(uint32_u *)&g_1424f6b3c = v17 <= v18 ? v17 : v17 - v18;
                *(uint32_u *)&g_1424f69fc = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(&local_168, &g_1424f6f60, 24);
                v19 = *(ptr_u *)local_160;
                v20 = *(uint32_u *)&local_160[8] - (uint32_t)(uint64_t)v19;
                if (v20 > 23) {
                    if (v19 != NULL) {
                        v19->f0x0_64 = (uint64_t)&g_141c4f170;
                        *(uint128_u *)&v19->f0x8_32 = *(uint128_u *)local_188;
                    }
                } else {
                    if (v19 != NULL) {
                        v19->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v19->f0x8_32 = v20;
                    }
                    sub_1403029c0(&local_168);
                    v21 = *(ptr_u *)(sub_140300220(local_1a8, &g_1424f6f60, 24) + 8);
                    if (v21 != NULL) {
                        v21->vt = (void *)&g_141c4f170;
                        *(uint128_u *)((void *)v21 + 8) = *(uint128_u *)local_188;
                    }
                    sub_140300650(local_1a8);
                }
                sub_140300650(&local_168);
            }
            if ((uint32_t)sub_140550b60() != 0) {
                *(uint32_u *)&g_1424f6b38 = *(uint32_u *)&g_1424f6b38 + *(uint32_u *)&g_1424f6b44;
            }
            *(uint32_u *)&g_1422cf55c = 0;
            sub_1409c80f0(local_148);
        }
    } else {
        v22 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
        sub_14094ba60(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v23);
        v24 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        *(uint128_u *)local_188 = *(uint128_u *)&g_142501df8;
        sub_140a4b580(local_148, a1, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), local_188, (uint32_t)v24, (uint32_t)v23, (uint32_t)v22, 0, 0, 0, 1, 1, 0x3f800000, 0, 0);
        v25 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v25->f0x768_32 >= 1) {
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + v25->f0x760_64);
                if (v28->f0x78_64 == 0) goto continue_b13;
                v29 = (struct s_140634440_35 *)sub_14081e380(v28, local_148, local_188, &local_168, a1, 0);
                if (v29 != NULL) {
                    v30 = v29->f0x78_f32;
                    *(uint32_u *)local_1a8 = v29->f0x3c0_32;
                    *(uint32_u *)&local_1a8[4] = v29->f0x3c4_32;
                    local_1a0 = v29->f0x3c8_32;
                    sub_140630450(*(uint64_u *)&g_1424fb470, local_1a8, v30, v30 * v29->f0xe0_f32, 0x3f800000, 0, 0);
                    v31 = (struct s_140634440_36 *)v29->f0x10_64;
                    if (v31 != NULL) {
                        v32 = (void *)v31->f0x18_64;
                        if (v32 != NULL) {
                            if (*(float_u *)&g_1422c4234 > 0.0f) {
                                VCALL(v32, 45)(v32, *(uint64_u *)&g_1424fb470, v29) /* likely */;
                            }
                        }
                    }
                }
                v25 = *(ptr_u *)&g_1424fb810;
            continue_b13:
                v33 = v27 + 1;
                v26 = v26 + 8;
                v27 = v33;
            } while (v27 < (int32_t)v25->f0x768_32);
        }
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, local_148);
        sub_140a4e210(local_148);
    }
    v34 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v34->f0x768_32 >= 1) {
        v35 = 0;
        v36 = 0;
        do {
            v37 = *(ptr_u *)(*(uint64_u *)(v34->f0x760_64 + v35) + 120);
            if (v37 != NULL) {
                v37->f0x490_32 = v37->f0x490_32 & 0xffffefff;
                v34 = *(ptr_u *)&g_1424fb810;
            }
            v38 = v36 + 1;
            v35 = v35 + 8;
            v36 = v38;
        } while (v36 < (int32_t)v34->f0x768_32);
    }
    v39 = *(uint32_u *)&g_1424fb4d8;
    if (v39 < 1) {
        v1 = (uint32_t)v39;
    } else {
        v40 = v39 - 1;
        *(uint32_u *)&g_1424fb4d8 = v40;
        if (v39 != 1) {
            v1 = v40;
        } else {
            v41 = *(ptr_u *)&g_142511828;
            v1 = VCALL(v41, 5)(v41, v34, 0, 1) /* likely */;
            *(uint32_u *)&g_1422cf554 = 1;
        }
    }
    return v1;
}
