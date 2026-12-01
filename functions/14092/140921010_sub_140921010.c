/* sub_140921010 @ 0x140921010
 * 1945 bytes, 57 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d07f0, unwind sub_1419d0810
 * calls:
 *   0x140921094 sub_14054abe0
 *   0x1409210ad (indirect)
 *   0x1409210c9 sub_14091b150
 *   0x1409210d5 sub_14091b150
 *   0x1409210df sub_14038f5c0
 *   0x140921103 memset (import)
 *   0x14092110b class_141b8b9a0::class_141b8b9a0
 *   0x14092111b sub_140434250
 *   0x14092113a (indirect)
 *   0x140921169 sub_140300220
 *   0x14092118f sub_1403029c0
 *   0x1409211a6 sub_140300220
 *   0x1409211d2 sub_140300650
 *   0x1409211fc sub_140300650
 *   0x14092122d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140921237 sub_140434250
 *   0x14092134e sub_140556be0
 *   0x140921353 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140921360 sub_14054abe0
 *   0x140921374 sub_14038f5c0
 *   0x140921395 memset (import)
 *   0x14092139d class_141b8b9a0::class_141b8b9a0
 *   0x1409213ad sub_140434250
 *   0x14092146f (indirect)
 *   0x140921497 sub_140300220
 *   0x1409214bd sub_1403029c0
 *   0x1409214d4 sub_140300220
 *   0x140921500 sub_140300650
 *   0x14092152a sub_140300650
 *   0x140921536 sub_14054abe0
 *   0x140921567 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140921571 sub_140434250
 *   0x140921688 sub_140556be0
 *   0x14092168d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14092169a sub_14054abe0
 *   0x1409216dd sub_140921a50
 *   0x14092177d sub_140921a50
 *   0x140921789 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141b90ac0 g_141b90ac0 stored
 *   0x141b90b40 g_141b90b40 stored
 *   0x141ce8158 g_141ce8158 stored
 *   0x141ce81b0 g_141ce81b0 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c4288 g_1422c4288 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140921010(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140921010_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_2) == 28, "");

struct s_140921010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140921010_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[320];
    uint64_t f0x150_64; /* struct class_283 * */
    uint64_t f0x158_64; /* struct class_305 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_0) == 352, "");

struct s_140921010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_32) == 312, "");

struct s_140921010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[32];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[111];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_33) == 324, "");

struct class_141b8bcf8; /* likely: a class, its layout is in types.h; fields used here: f0x318_64 */

struct s_140921010_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140921010_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_34) == 24, "");

struct s_140921010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1669 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_35) == 16, "");

struct class_141ce8158; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_141b90ac0; /* likely: a class, its layout is in types.h; fields used here: f0x318_64, f0x320_64, f0x370_64, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_32, f0x3ac_32 */

struct s_140921010_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140921010_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_36) == 24, "");

struct s_140921010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1670 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921010_37) == 16, "");

struct class_141ce81b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140921a50_2; /* likely: accessed elsewhere (types.h) */

// 0x140921010 sub_140921010 (1945 bytes)
// likely: that there is no result (heuristic)
void sub_140921010(struct s_140921010_0 *a1, uint32_t a2, struct s_140921010_2 *a3, uint32_t a4)
{
    struct s_140921010_33 *v1;
    int32_t v2, v9;
    struct class_141b8bcf8 *v3, *v11, *v12;
    void *v4, *v5, *v6, *v7, *v13, *v26;
    struct s_140921a50_2 *v8;
    uint64_t v10, v18, v21, v23, v31, v34, v36;
    uint8_t v14, v15, v16, v27, v28, v29;
    uint32_t v17, v20, v30, v33;
    struct s_140921010_34 *v19;
    struct class_141ce8158 *v22;
    struct class_141b90ac0 *v24, *v25;
    struct s_140921010_36 *v32;
    struct class_141ce81b0 *v35;
    uint8_t local_138[16];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 304) + ((int64_t)(int32_t)a1->f0x8_32 << 3));
    v2 = a3->f0x14_32;
    if (v2 >= 0 && v2 < (int32_t)v1->f0x140_32 && *(uint32_u *)&g_1422c4288 == 0) {
        if (*(uint32_u *)((int64_t)v2 * 232 + v1->f0x138_64 + 208) == 0 && a3->f0x18_32 != 0) {
            sub_14054abe0((void *)a1 + 80);
        }
    }
    v3 = (struct class_141b8bcf8 *)a1->f0x150_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
    }
    a1->f0x150_64 = 0;
    v4 = (void *)a1 + 144;
    if (a2 == 0) {
        *(uint128_u *)local_108 = 0;
        v5 = (void *)v1 + 112;
        local_120 = (uint64_t)v5;
        v6 = (void *)v1 + 240;
        local_118 = (uint64_t)v6;
        v7 = (void *)a1 + 16;
        local_110 = (uint64_t)v7;
        v8 = (void *)v1 + 16;
        sub_140921a50(v4, &local_120, v8, a1->f0xc_32, a4);
        v9 = a3->f0x14_32;
        if (v9 < 0 || v9 >= (int32_t)v1->f0x140_32 || *(uint32_u *)&g_1422c4288 != 0) {
            return;
        }
        v10 = (int64_t)v9 * 232 + v1->f0x138_64;
        if (*(uint32_u *)(v10 + 208) == 1 && *(int32_u *)(v10 + 184) > 0) {
            v8 = (struct s_140921a50_2 *)(v10 + 176);
        }
        *(uint128_u *)local_108 = 0;
        local_120 = (uint64_t)v5;
        local_118 = (uint64_t)v6;
        local_110 = (uint64_t)v7;
        if (a3->f0x10_32 != 1) {
            *(ptr_u *)&local_108[8] = (void *)a1 + 80;
        } else {
            *(uint64_u *)local_108 = v10;
        }
        sub_140921a50((void *)a1 + 240, &local_120, v8, a1->f0xc_32, a4);
    } else {
        sub_14091b150(v4);
        sub_14091b150((void *)a1 + 240);
        v11 = (struct class_141b8bcf8 *)sub_14038f5c0(800) /* likely */;
        *(ptr_u *)local_138 = v11;
        if (v11 != NULL) {
            memset(v11, 0, 800) /* likely */;
            class_141b8b9a0__ctor((struct class_141b8b9a0 *)v11);
            v11->vt = (void *)&g_141b8bcf8;
            sub_140434250((void *)v11 + 632);
        }
        v12 = (struct class_141b8bcf8 *)a1->f0x150_64;
        if (v12 != NULL) {
            v12->vt->vf0_deleting_dtor(v12, 1) /* likely */;
        }
        a1->f0x150_64 = (uint64_t)v11;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_120 = (uint64_t)&g_141ce8158;
            local_118 = (uint64_t)v11;
            local_110 = (uint64_t)v1;
            *(uint32_u *)local_138 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140434250(&local_f8);
            v13 = (void *)v1 + 112;
            v14 = v1->f0xc8_8;
            *(ptr_u *)local_d8 = v13;
            *(uint8_t *)&local_d8[8] = 0;
            *(uint8_t *)&local_d8[9] = v14;
            *(uint8_t *)&local_d8[10] = 5;
            *(uint8_t *)&local_d8[11] = *(uint8_t *)&local_138[11];
            *(uint32_u *)&local_d8[12] = 0;
            v15 = v1->f0xc8_8;
            *(ptr_u *)local_c8 = v13;
            *(uint8_t *)&local_c8[8] = 4;
            *(uint8_t *)&local_c8[9] = v15;
            *(uint8_t *)&local_c8[10] = 5;
            *(uint8_t *)&local_c8[11] = *(uint8_t *)&local_138[11];
            *(uint32_u *)&local_c8[12] = 0;
            v16 = v1->f0xc8_8;
            *(ptr_u *)local_138 = v13;
            *(uint8_t *)&local_138[8] = 28;
            *(uint32_u *)&local_138[12] = 0;
            v17 = v1->f0xa4_32;
            *(ptr_u *)local_e8 = v13;
            *(uint8_t *)&local_e8[8] = 16;
            *(uint8_t *)&local_e8[9] = v16;
            *(uint8_t *)&local_e8[10] = 3;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint8_t *)&local_e8[11] = *(uint8_t *)&local_138[11];
            *(uint8_t *)&local_138[9] = v1->f0xc8_8;
            v18 = *(uint32_u *)local_78;
            *(uint8_t *)&local_138[10] = 11;
            if (v17 != 0) {
                *(uint8_t *)&local_138[10] = 2;
            }
            *(uint128_u *)((void *)&local_68 + (v18 << 4) - 80) = *(uint128_u *)local_138;
            *(uint32_u *)local_78 = *(uint32_u *)local_78 + 1;
            *(uint128_u *)((void *)v11 + 632) = local_f8;
            *(uint128_u *)((void *)v11 + 648) = *(uint128_u *)local_e8;
            *(uint128_u *)((void *)v11 + 664) = *(uint128_u *)local_d8;
            *(uint128_u *)((void *)v11 + 680) = *(uint128_u *)local_c8;
            *(uint128_u *)((void *)v11 + 696) = local_b8;
            *(uint128_u *)((void *)v11 + 712) = local_a8;
            *(uint128_u *)((void *)v11 + 728) = local_98;
            *(uint128_u *)((void *)v11 + 744) = local_88;
            *(uint128_u *)((void *)v11 + 760) = *(uint128_u *)local_78;
            *(uint128_u *)((void *)v11 + 776) = local_68;
            v11->f0x318_64 = local_58;
            sub_140556be0(v11);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_138, &g_1424f6f60, 24);
            v19 = *(ptr_u *)&local_138[8];
            v20 = local_128 - (uint32_t)(uint64_t)v19;
            if (v20 > 23) {
                if (v19 != NULL) {
                    v21 = a1->f0x150_64;
                    v19->f0x0_64 = (uint64_t)&g_141ce8158;
                    v19->f0x8_64 = v21;
                    v19->f0x10_64 = (uint64_t)v1;
                }
            } else {
                if (v19 != NULL) {
                    v19->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v19->f0x8_32 = v20;
                }
                sub_1403029c0(local_138);
                v22 = *(ptr_u *)(sub_140300220(&local_120, &g_1424f6f60, 24) + 8);
                if (v22 != NULL) {
                    v23 = a1->f0x150_64;
                    v22->vt = (void *)&g_141ce8158;
                    v22->f0x8_64 = v23;
                    v22->f0x10_64 = (uint64_t)v1;
                }
                sub_140300650(&local_120);
            }
            sub_140300650(local_138);
        }
        sub_14054abe0(a1->f0x150_64);
        if (a1->f0xc_32 == 0) {
            return;
        }
        v24 = (struct class_141b90ac0 *)sub_14038f5c0(944) /* likely */;
        *(ptr_u *)local_138 = v24;
        if (v24 != NULL) {
            memset(v24, 0, 944) /* likely */;
            class_141b8b9a0__ctor((struct class_141b8b9a0 *)v24);
            v24->vt = (void *)&g_141b8bcf8;
            sub_140434250((void *)v24 + 632);
            v24->f0x320_64 = (uint64_t)&g_141b8bd78;
            *(uint128_u *)((void *)v24 + 816) = *(uint128_u *)&g_1422b4bf0;
            *(uint128_u *)((void *)v24 + 832) = *(uint128_u *)&g_1422b4c00;
            *(uint128_u *)((void *)v24 + 848) = *(uint128_u *)&g_1422b4c10;
            *(uint128_u *)((void *)v24 + 864) = *(uint128_u *)&g_1422b4c20;
            v24->f0x370_64 = 0;
            v24->f0x378_64 = 0;
            v24->f0x380_64 = 0;
            v24->f0x388_64 = 0;
            v24->f0x390_64 = 0;
            v24->f0x398_64 = 0;
            v24->f0x3a0_64 = 0;
            v24->f0x3a8_32 = 0xbf800000;
            v24->f0x3ac_32 = 0x3f800000;
            v24->vt = (void *)&g_141b90ac0;
            v24->f0x320_64 = (uint64_t)&g_141b90b40;
        }
        v25 = (struct class_141b90ac0 *)a1->f0x158_64;
        if (v25 != NULL) {
            v25->vt->vf0_deleting_dtor(v25, 1) /* likely */;
        }
        a1->f0x158_64 = (uint64_t)v24;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_120 = (uint64_t)&g_141ce81b0;
            local_118 = (uint64_t)v24;
            local_110 = (uint64_t)v1;
            *(uint32_u *)local_138 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140434250(&local_f8);
            v26 = (void *)v1 + 112;
            v27 = v1->f0xc8_8;
            *(ptr_u *)local_d8 = v26;
            *(uint8_t *)&local_d8[8] = 0;
            *(uint8_t *)&local_d8[9] = v27;
            *(uint8_t *)&local_d8[10] = 5;
            *(uint8_t *)&local_d8[11] = *(uint8_t *)&local_138[11];
            *(uint32_u *)&local_d8[12] = 0;
            v28 = v1->f0xc8_8;
            *(ptr_u *)local_c8 = v26;
            *(uint8_t *)&local_c8[8] = 4;
            *(uint8_t *)&local_c8[9] = v28;
            *(uint8_t *)&local_c8[10] = 5;
            *(uint8_t *)&local_c8[11] = *(uint8_t *)&local_138[11];
            *(uint32_u *)&local_c8[12] = 0;
            v29 = v1->f0xc8_8;
            *(ptr_u *)local_138 = v26;
            *(uint8_t *)&local_138[8] = 28;
            *(uint32_u *)&local_138[12] = 0;
            v30 = v1->f0xa4_32;
            *(ptr_u *)local_e8 = v26;
            *(uint8_t *)&local_e8[8] = 16;
            *(uint8_t *)&local_e8[9] = v29;
            *(uint8_t *)&local_e8[10] = 3;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint8_t *)&local_e8[11] = *(uint8_t *)&local_138[11];
            *(uint8_t *)&local_138[9] = v1->f0xc8_8;
            v31 = *(uint32_u *)local_78;
            *(uint8_t *)&local_138[10] = 11;
            if (v30 != 0) {
                *(uint8_t *)&local_138[10] = 2;
            }
            *(uint128_u *)((void *)&local_68 + (v31 << 4) - 80) = *(uint128_u *)local_138;
            *(uint32_u *)local_78 = *(uint32_u *)local_78 + 1;
            *(uint128_u *)((void *)v24 + 632) = local_f8;
            *(uint128_u *)((void *)v24 + 648) = *(uint128_u *)local_e8;
            *(uint128_u *)((void *)v24 + 664) = *(uint128_u *)local_d8;
            *(uint128_u *)((void *)v24 + 680) = *(uint128_u *)local_c8;
            *(uint128_u *)((void *)v24 + 696) = local_b8;
            *(uint128_u *)((void *)v24 + 712) = local_a8;
            *(uint128_u *)((void *)v24 + 728) = local_98;
            *(uint128_u *)((void *)v24 + 744) = local_88;
            *(uint128_u *)((void *)v24 + 760) = *(uint128_u *)local_78;
            *(uint128_u *)((void *)v24 + 776) = local_68;
            v24->f0x318_64 = local_58;
            sub_140556be0(v24);
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_14054abe0(a1->f0x158_64);
        } else {
            sub_140300220(local_138, &g_1424f6f60, 24);
            v32 = *(ptr_u *)&local_138[8];
            v33 = local_128 - (uint32_t)(uint64_t)v32;
            if (v33 > 23) {
                if (v32 != NULL) {
                    v34 = a1->f0x158_64;
                    v32->f0x0_64 = (uint64_t)&g_141ce81b0;
                    v32->f0x8_64 = v34;
                    v32->f0x10_64 = (uint64_t)v1;
                }
            } else {
                if (v32 != NULL) {
                    v32->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v32->f0x8_32 = v33;
                }
                sub_1403029c0(local_138);
                v35 = *(ptr_u *)(sub_140300220(&local_120, &g_1424f6f60, 24) + 8);
                if (v35 != NULL) {
                    v36 = a1->f0x158_64;
                    v35->vt = (void *)&g_141ce81b0;
                    v35->f0x8_64 = v36;
                    v35->f0x10_64 = (uint64_t)v1;
                }
                sub_140300650(&local_120);
            }
            sub_140300650(local_138);
            sub_14054abe0(a1->f0x158_64);
        }
    }
    return;
}
