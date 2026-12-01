/* sub_140e53260 @ 0x140e53260
 * 1329 bytes, 31 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e532b9 sub_140591aa0
 *   0x140e532d3 sub_1403a6150
 *   0x140e532db sub_1403ada40
 *   0x140e532f6 sub_1409d6180
 *   0x140e53302 sub_1409da920
 *   0x140e53321 sub_1403bda10
 *   0x140e53347 sub_1403a6150
 *   0x140e5334f sub_1403ada40
 *   0x140e5336a sub_1409d6180
 *   0x140e53376 sub_1409da920
 *   0x140e53388 sub_1403ada40
 *   0x140e533b7 sub_1403b9410
 *   0x140e533c2 sub_1403a75f0
 *   0x140e533ca void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e533ec sub_1409e1220
 *   0x140e53417 sub_140300220
 *   0x140e5343d sub_1403029c0
 *   0x140e53454 sub_140300220
 *   0x140e53466 sub_14058e0c0
 *   0x140e5347e sub_140300650
 *   0x140e5348d sub_14058e0c0
 *   0x140e534a5 sub_140300650
 *   0x140e534b2 sub_14058e0c0
 *   0x140e534dc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e534f2 (indirect)
 *   0x140e5350e (indirect)
 *   0x140e53518 (indirect)
 *   0x140e53527 (indirect)
 *   0x140e5355e (indirect)
 *   0x140e53594 (indirect)
 *   0x140e5359a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e535a3 sub_14058e0c0
 *   0x140e535ba sub_1409c7040
 *   0x140e535ee (indirect)
 *   0x140e53601 sub_1409d30f0
 *   0x140e53625 sub_140300220
 *   0x140e5364b sub_1403029c0
 *   0x140e53662 sub_140300220
 *   0x140e53674 sub_14058e0c0
 *   0x140e53697 sub_140300650
 *   0x140e536a6 sub_14058e0c0
 *   0x140e536c9 sub_140300650
 *   0x140e536d6 sub_14058e0c0
 *   0x140e53708 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e5372e (indirect)
 *   0x140e5374d (indirect)
 *   0x140e53750 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e5375a sub_1409c80f0
 *   0x140e53766 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c09cc8 u"ClearTextureRTCommand"
 *   0x141c09d10 u"ResolveCanvasRTCommand"
 *   0x141e52288 u"CanvasObject"
 *   0x141e522a8 u"CanvasObject"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09cb0 g_141c09cb0 stored
 *   0x141c09cf8 g_141c09cf8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142500948 g_142500948 read|write 8
 *   0x142512a40 g_142512a40 read 8
 * interface:
 *   signature: void sub_140e53260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e53260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_0) == 352, "");

struct s_140e53260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_32) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e53260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_33) == 160, "");

struct s_140e53260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_34) == 8, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140e53260_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e53260_35) == 16, "");

struct s_140e53260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_908 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_36) == 16, "");

struct class_141c09cb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140e53260_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_37) == 112, "");

struct s_140e53260_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e53260_38) == 16, "");

struct s_140e53260_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_909 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53260_39) == 16, "");

struct class_141c09cf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140e53260 sub_140e53260 (1329 bytes)
// likely: that there is no result (heuristic)
void sub_140e53260(struct s_140e53260_0 *a1)
{
    uint64_t v1, v5, v9, v11, v12, v14, v18, v20, v21, v22, v24, v28, v30;
    int64_t v2;
    void *v3, *v10, *v13, *v15, *v23, *v25;
    struct s_140e53260_33 *v4;
    struct s_1403b9410_1 *v6;
    struct s_1403b9410_0 *v7;
    struct s_140e53260_37 *v8;
    struct s_140e53260_35 *v16;
    uint32_t v17, v27;
    struct class_141c09cb0 *v19;
    struct s_140e53260_38 *v26;
    struct class_141c09cf8 *v29;
    uint8_t local_158[8];
    uint8_t local_150[16];
    uint32_t local_140;
    uint8_t local_138[16];
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[208];

    sub_140591aa0(a1, a1->f0x158_32, a1->f0x15c_32, 2, 0, 0);
    v1 = *(uint64_u *)sub_1403a6150(local_138, u"CanvasObject", 1);
    v2 = sub_1403ada40();
    v3 = *(ptr_u *)&g_142500948;
    if (v3 == NULL) {
        *(uint64_u *)&g_142500948 = sub_1409d6180(u"Engine");
        sub_1409da920();
        v3 = *(ptr_u *)&g_142500948;
    }
    v4 = (struct s_140e53260_33 *)sub_1403bda10(v3, v2, v1, 0, 0, 0);
    if (v4 == NULL) {
        v5 = *(uint64_u *)sub_1403a6150(local_150, u"CanvasObject", 1);
        v6 = (struct s_1403b9410_1 *)sub_1403ada40();
        v7 = *(ptr_u *)&g_142500948;
        if (v7 == NULL) {
            *(uint64_u *)&g_142500948 = sub_1409d6180(u"Engine");
            sub_1409da920();
            v7 = *(ptr_u *)&g_142500948;
        }
        if ((uint64_t)v6 == 0xffffffffffffffff) {
            v6 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v4 = (struct s_140e53260_33 *)sub_1403b9410(v7, v6, v5, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        sub_1403a75f0(v4);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4->f0x90_32 = a1->f0x158_32;
    v4->f0x94_32 = a1->f0x15c_32;
    sub_1409e1220(v4);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v8 = (struct s_140e53260_37 *)sub_14058e0c0(a1);
        *(ptr_u *)local_138 = (void *)&g_141c09cb0;
        *(ptr_u *)&local_138[8] = v8;
        *(uint32_u *)local_158 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_150 = 0;
        v9 = VCALL(&v8->f0x68_64, 1)((void *)v8 + 104, u"ClearTextureRTCommand") /* likely */;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 153)(v10, *(uint64_u *)v9, 0) /* likely */;
        v11 = VCALL(v8, 11)(v8) /* likely */;
        v12 = VCALL(v8, 10)(v8) /* likely */;
        v13 = *(ptr_u *)&g_1424f43b0;
        v14 = *(uint64_u *)(*(uint64_u *)v13 + 744);
        ((fn_t)v14)(v13, 0, 0, v14, (uint32_t)v12, (uint32_t)v11, 0x3f800000) /* likely */;
        *(uint128_u *)local_150 = *(uint128_u *)((void *)v8 + 176);
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 176)(v15, 1, local_150, 0, 0, 0, 0) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_150, &g_1424f6f60, 16);
        v16 = *(ptr_u *)&local_150[8];
        v17 = local_140 - (uint32_t)(uint64_t)v16;
        if (v17 > 15) {
            if (v16 != NULL) {
                v18 = sub_14058e0c0(a1);
                v16->f0x0_64 = (uint64_t)&g_141c09cb0;
                v16->f0x8_64 = v18;
            }
        } else {
            if (v16 != NULL) {
                v16->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v16->f0x8_32 = v17;
            }
            sub_1403029c0(local_150);
            v19 = *(ptr_u *)(sub_140300220(local_138, &g_1424f6f60, 16) + 8);
            if (v19 != NULL) {
                v20 = sub_14058e0c0(a1);
                v19->vt = (void *)&g_141c09cb0;
                v19->f0x8_64 = v20;
            }
            sub_140300650(local_138);
        }
        sub_140300650(local_150);
    }
    v21 = sub_14058e0c0(a1);
    sub_1409c7040(local_118, v21 == 0 ? 0 : v21 + 104, 0);
    v4->f0x98_64 = (uint64_t)local_118;
    *(ptr_u *)local_158 = v4;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142512a40, (void *)a1 + 416, local_158, 0) /* likely */;
    v4->f0x98_64 = 0;
    sub_1409d30f0(local_118, 0);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v22 = sub_14058e0c0(a1);
        *(ptr_u *)local_150 = (void *)&g_141c09cf8;
        v23 = (void *)(v22 == 0 ? 0 : v22 + 104);
        *(ptr_u *)&local_150[8] = v23;
        *(uint32_u *)local_158 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_138 = 0xffffffff00000000;
        *(uint64_u *)&local_138[8] = 0xffffffffffffffff;
        local_128 = 0xffffffff;
        local_120 = 0;
        v24 = VCALL(v23, 1)(v23, u"ResolveCanvasRTCommand") /* likely */;
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 63)(v25, *(uint64_u *)v24, 0, local_138) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_150, &g_1424f6f60, 16);
        v26 = *(ptr_u *)&local_150[8];
        v27 = local_140 - (uint32_t)(uint64_t)v26;
        if (v27 > 15) {
            if (v26 != NULL) {
                v28 = sub_14058e0c0(a1);
                v26->f0x0_64 = (uint64_t)&g_141c09cf8;
                v26->f0x8_64 = v28 == 0 ? 0 : v28 + 104;
            }
        } else {
            if (v26 != NULL) {
                v26->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v26->f0x8_32 = v27;
            }
            sub_1403029c0(local_150);
            v29 = *(ptr_u *)(sub_140300220(local_138, &g_1424f6f60, 16) + 8);
            if (v29 != NULL) {
                v30 = sub_14058e0c0(a1);
                v29->vt = (void *)&g_141c09cf8;
                v29->f0x8_64 = v30 == 0 ? 0 : v30 + 104;
            }
            sub_140300650(local_138);
        }
        sub_140300650(local_150);
    }
    sub_1409c80f0(local_118);
    return;
}
