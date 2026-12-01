/* sub_140a71ec0 @ 0x140a71ec0
 * 1087 bytes, 53 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9d60
 * calls:
 *   0x140a71ee1 sub_1409d30f0
 *   0x140a71ef6 (indirect)
 *   0x140a71f0c (indirect)
 *   0x140a71f27 sub_14094d1d0
 *   0x140a71f3d sub_14094d1d0
 *   0x140a71f4a sub_14073baa0
 *   0x140a71f5a sub_14094d1d0
 *   0x140a71f7d sub_14094d1d0
 *   0x140a71fac sub_140300220
 *   0x140a71fcf sub_1403029c0
 *   0x140a71fe5 sub_140300220
 *   0x140a72001 sub_140300650
 *   0x140a7201b sub_140300650
 *   0x140a7203b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a72046 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a72051 sub_14038f5c0
 *   0x140a72082 sub_140a6d420
 *   0x140a720ad sub_140300220
 *   0x140a720d0 sub_1403029c0
 *   0x140a720e6 sub_140300220
 *   0x140a72106 sub_140300650
 *   0x140a72124 sub_140300650
 *   0x140a7214b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a72153 sub_140a81da0
 *   0x140a72158 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a72168 sub_14038f5c0
 *   0x140a7219b sub_140a6d420
 *   0x140a721c6 sub_140300220
 *   0x140a721f0 sub_1403029c0
 *   0x140a72206 sub_140300220
 *   0x140a72226 sub_140300650
 *   0x140a72244 sub_140300650
 *   0x140a7226b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a7227a sub_140a81470
 *   0x140a72291 sub_140a81470
 *   0x140a722b7 sub_140a76400
 *   0x140a722ce sub_140a6f4d0
 *   0x140a722db sub_1417096b8
 *   0x140a722e0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2a6c0 u"FDrawSceneCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d2a648 g_141d2a648 stored
 *   0x141d2a6a8 g_141d2a6a8 stored
 *   0x141d2a6e8 g_141d2a6e8 stored
 *   0x1423c175c g_1423c175c read|write 4
 *   0x1423c1768 g_1423c1768 read|write 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140a71ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140a71ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_1) == 32, "");

struct s_140a71ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_0) == 76, "");

struct s_140a71ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28432];
    uint32_t f0x6f18_32;
    uint32_t f0x6f1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_32) == 28448, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a71ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_33) == 1008, "");

struct s_14073baa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a71ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_34) == 1004, "");

struct s_140a71ec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_35) == 12, "");

struct s_140a71ec0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1976 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_36) == 16, "");

struct class_141d2a648; /* likely: a class, its layout is in types.h */

struct s_140a6d420_0; /* likely: accessed elsewhere (types.h) */

struct s_140a71ec0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140a6d420_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_37) == 16, "");

struct s_140a71ec0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1977 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_38) == 16, "");

struct class_141d2a6a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140a71ec0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_39) == 164, "");

struct s_140a71ec0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140a71ec0_39 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_40) == 16, "");

struct s_140a71ec0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1978 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71ec0_41) == 16, "");

struct class_141d2a6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140a71ec0 sub_140a71ec0 (1087 bytes)
// likely: that there is no result (heuristic)
void sub_140a71ec0(struct s_140a71ec0_0 *a1, struct s_140a71ec0_1 *a2)
{
    void *v1;
    struct s_140a6d420_0 *v2;
    struct s_140a71ec0_39 *v3;
    uint32_t v4, v5, v9, v16, v21;
    int32_t v6, v7, v13;
    struct s_140a71ec0_40 *v8;
    struct class_141d2a6e8 *v10;
    struct s_140a71ec0_32 *v11;
    struct s_14094d1d0_0 *v12;
    uint64_t v14;
    struct s_140a71ec0_35 *v15;
    struct class_141d2a648 *v17;
    struct s_140a6d420_0 *v18;
    struct s_140a6d420_0 *v19;
    struct s_140a71ec0_37 *v20;
    struct class_141d2a6a8 *v22;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1409d30f0(a1, 0);
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_140a6d420_0 *)sub_14038f5c0(0x82a0) /* likely */;
        *(ptr_u *)shadow_1 = v2;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_140a71ec0_39 *)sub_140a6d420(v2, a2, a1->f0x20_64, (int64_t)(int32_t)(a1->f0x48_32 - 1) * 80 + a1->f0x40_64, 0);
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_58 = (uint64_t)&g_141d2a6e8;
            local_50 = (uint64_t)v3;
            *(uint32_u *)shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v4 = 0;
            do {
                sub_140a81470(v3, v4, 0);
                v5 = v4 + 1;
                v4 = v5;
            } while (v4 < 4);
            sub_140a81470(v3, 4, 0);
            if ((int32_t)v3->f0xa0_32 >= 1) {
                v6 = 0;
                do {
                    sub_140a76400(v3, (int64_t)v6 * 5248 + v3->f0x98_64, 0);
                    v7 = v6 + 1;
                    v6 = v7;
                } while (v6 < (int32_t)v3->f0xa0_32);
            }
            if (v3 != NULL) {
                sub_140a6f4d0(v3);
                sub_14038f780();
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_58, &g_1424f6f60, 16);
            v8 = (struct s_140a71ec0_40 *)local_50;
            v9 = local_48 - (uint32_t)(uint64_t)v8;
            if (v9 > 15) {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141d2a6e8;
                    v8->f0x8_64 = (uint64_t)v3;
                }
            } else {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v8->f0x8_32 = v9;
                }
                sub_1403029c0(&local_58);
                v10 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 16) + 8);
                if (v10 != NULL) {
                    v10->vt = (void *)&g_141d2a6e8;
                    v10->f0x8_64 = (uint64_t)v3;
                }
                sub_140300650(local_40);
            }
            sub_140300650(&local_58);
        }
    } else {
        v11 = (struct s_140a71ec0_32 *)VCALL(v1, 44)(v1) /* likely */;
        v12 = (struct s_14094d1d0_0 *)VCALL(v11, 43)(v11) /* likely */;
        if (v12 != NULL) {
            if (v11->f0x6f18_32 != 0) {
                if ((*(uint32_u *)(sub_14094d1d0(v12, 0) + 1004) & 0x200) == 0) {
                    sub_14073baa0(sub_14094d1d0(v12, 0), 1);
                }
            }
            v13 = v11->f0x6f1c_32;
            v14 = sub_14094d1d0(v12, 0) + 1000;
            *(uint32_u *)v14 = *(uint32_u *)v14 & 0xffffffdf;
            *(uint32_u *)v14 = *(uint32_u *)v14 | (v13 > 0 ? (uint32_t)32 : 0);
            sub_14094d1d0(v12, 0);
        }
        *(uint32_u *)&g_1423c175c = *(uint32_u *)&g_1423c175c + 1;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            shadow_2 = (uint64_t)&g_141d2a648;
            *(uint32_u *)shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint32_u *)&g_1423c1768 = *(uint32_u *)&g_1423c1768 + 1;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_58, &g_1424f6f60, 8);
            v15 = (struct s_140a71ec0_35 *)local_50;
            v16 = local_48 - (uint32_t)(uint64_t)v15;
            if (v16 > 7) {
                if (v15 != NULL) {
                    v15->f0x0_64 = (uint64_t)&g_141d2a648;
                }
            } else {
                if (v15 != NULL) {
                    v15->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v15->f0x8_32 = v16;
                }
                sub_1403029c0(&local_58);
                v17 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 8) + 8);
                if (v17 != NULL) {
                    v17->vt = (void *)&g_141d2a648;
                }
                sub_140300650(local_40);
            }
            sub_140300650(&local_58);
        }
        v18 = (struct s_140a6d420_0 *)sub_14038f5c0(0x82a0) /* likely */;
        *(ptr_u *)shadow_1 = v18;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_140a6d420_0 *)sub_140a6d420(v18, a2, a1->f0x20_64, (int64_t)(int32_t)(a1->f0x48_32 - 1) * 80 + a1->f0x40_64, 0);
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_58 = (uint64_t)&g_141d2a6a8;
            local_50 = (uint64_t)v19;
            *(uint32_u *)shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140a81da0(v19);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_58, &g_1424f6f60, 16);
            v20 = (struct s_140a71ec0_37 *)local_50;
            v21 = local_48 - (uint32_t)(uint64_t)v20;
            if (v21 > 15) {
                if (v20 != NULL) {
                    v20->f0x0_64 = (uint64_t)&g_141d2a6a8;
                    v20->f0x8_64 = (uint64_t)v19;
                }
            } else {
                if (v20 != NULL) {
                    v20->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v20->f0x8_32 = v21;
                }
                sub_1403029c0(&local_58);
                v22 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 16) + 8);
                if (v22 != NULL) {
                    v22->vt = (void *)&g_141d2a6a8;
                    v22->f0x8_64 = (uint64_t)v19;
                }
                sub_140300650(local_40);
            }
            sub_140300650(&local_58);
        }
    }
    return;
}
