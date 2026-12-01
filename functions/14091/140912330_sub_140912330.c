/* sub_140912330 @ 0x140912330
 * 1220 bytes, 19 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140912378 sub_140324960
 *   0x140912397 sub_1402d7bd0
 *   0x1409123b8 sub_140324c10
 *   0x1409123e0 class_141ce7cd8::class_141ce7cd8
 *   0x1409124d9 sub_140300220
 *   0x14091250a sub_1403029c0
 *   0x140912521 sub_140300220
 *   0x140912559 sub_140300650
 *   0x14091258f sub_140300650
 *   0x1409125cf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409126b6 sub_140912c10
 *   0x140912785 sub_140556be0
 *   0x1409127bb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409127c4 sub_14054abe0
 *   0x1409127d3 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141ce7e28 g_141ce7e28 stored
 *   0x141ce7ea8 g_141ce7ea8 stored
 *   0x141ce8700 g_141ce8700 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140912330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911b60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140912330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912330_1) == 40, "");

struct s_140912330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912330_0) == 16, "");

struct class_141ce7e28; /* likely: a class, its layout is in types.h; fields used here: f0x328_64, f0x330_32, f0x334_64, f0x33c_32, f0x410_64, f0x420_64, f0x470_64, f0x478_64, f0x480_64, f0x488_64, f0x490_64, f0x498_64, f0x4a0_64, f0x4a8_32, f0x4ac_32 */

struct s_140912330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912330_32) == 12, "");

struct s_140912330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1691 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912330_33) == 16, "");

struct class_141ce8700; /* likely: a class, its layout is in types.h */

struct s_140912330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912330_34) == 124, "");

// 0x140912330 sub_140912330 (1220 bytes)
// likely: that there is no result (heuristic)
void sub_140912330(struct s_140912330_0 *a1, struct s_140912330_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7, v11;
    int32_t v2, v3, v4;
    struct class_141ce7e28 *v8;
    uint128_t v9, v10;
    struct s_140912330_34 *v12;
    uint32_t v13, v14, v16;
    struct s_140912330_32 *v15;
    struct class_141ce8700 *v17;
    uint8_t local_1a8[16];
    uint32_t local_190;
    uint8_t local_188[16];
    uint32_t local_178;
    uint8_t local_170[48];
    uint64_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = sub_140324960(1200, 8) /* likely */;
    v2 = a1->f0x8_32;
    v3 = v2 + 1;
    a1->f0x8_32 = v3;
    v4 = a1->f0xc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a1->f0xc_32 = v5;
        v6 = a1->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 << 3;
    *(uint64_u *)(a1->f0x0_64 + v7) = v1;
    v8 = *(ptr_u *)(a1->f0x0_64 + v7);
    if (v8 != NULL) {
        class_141ce7cd8__ctor((struct class_141ce7cd8 *)v8, a3, a4);
        v8->f0x420_64 = (uint64_t)&g_141b8bd78;
        *(uint128_u *)((void *)v8 + 1072) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)v8 + 1088) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)v8 + 1104) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)v8 + 1120) = *(uint128_u *)&g_1422b4c20;
        v8->f0x470_64 = 0;
        v8->f0x478_64 = 0;
        v8->f0x480_64 = 0;
        v8->f0x488_64 = 0;
        v8->f0x490_64 = 0;
        v8->f0x498_64 = 0;
        v8->f0x4a0_64 = 0;
        v8->f0x4a8_32 = 0xbf800000;
        v8->f0x4ac_32 = 0x3f800000;
        v8->vt = (void *)&g_141ce7e28;
        v8->f0x420_64 = (uint64_t)&g_141ce7ea8;
    }
    *(ptr_u *)local_170 = v8;
    v9 = *(uint128_u *)a2;
    *(uint128_u *)local_188 = v9;
    *(uint128_u *)&local_170[8] = v9;
    v10 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)local_1a8 = v10;
    *(uint128_u *)&local_170[24] = v10;
    *(uint64_u *)&local_170[40] = a2->f0x20_64;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_140 = (uint64_t)&g_141ce8700;
        *(uint128_u *)local_138 = *(uint128_u *)local_170;
        local_128 = *(uint128_u *)&local_170[16];
        local_118 = *(uint128_u *)&local_170[32];
        local_190 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_108 = 0;
        *(uint16_u *)&local_108[8] = 0;
        *(uint8_t *)&local_108[10] = 0;
        *(uint32_u *)&local_108[12] = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint16_u *)&local_f8[8] = 0;
        *(uint8_t *)&local_f8[10] = 0;
        *(uint32_u *)&local_f8[12] = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint16_u *)&local_e8[8] = 0;
        *(uint8_t *)&local_e8[10] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint16_u *)&local_d8[8] = 0;
        *(uint8_t *)&local_d8[10] = 0;
        *(uint32_u *)&local_d8[12] = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint16_u *)&local_c8[8] = 0;
        *(uint8_t *)&local_c8[10] = 0;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint16_u *)&local_b8[8] = 0;
        *(uint8_t *)&local_b8[10] = 0;
        *(uint32_u *)&local_b8[12] = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint16_u *)&local_a8[8] = 0;
        *(uint8_t *)&local_a8[10] = 0;
        *(uint64_u *)&local_a8[12] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint16_u *)local_88 = 0;
        *(uint8_t *)&local_88[2] = 0;
        *(uint32_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint16_u *)local_78 = 0;
        *(uint8_t *)&local_78[2] = 0;
        *(uint32_u *)&local_78[4] = 0;
        *(uint64_u *)&local_78[8] = 0;
        *(uint16_u *)local_68 = 0;
        *(uint8_t *)&local_68[2] = 0;
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = 0;
        *(uint16_u *)&local_68[16] = 0;
        *(uint8_t *)&local_68[18] = 0;
        *(uint32_u *)&local_68[20] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint16_u *)&local_68[32] = 0;
        *(uint8_t *)&local_68[34] = 0;
        *(uint32_u *)&local_68[36] = 0;
        sub_140912c10(local_108, &local_138[8]);
        v11 = *(uint64_u *)local_1a8;
        *(uint64_u *)local_1a8 = v11;
        *(uint16_u *)&local_1a8[8] = 4096;
        *(uint8_t *)&local_1a8[10] = 3;
        *(uint32_u *)&local_1a8[12] = 0;
        *(uint128_u *)&local_68[8] = *(uint128_u *)local_1a8;
        *(uint64_u *)local_1a8 = v11;
        *(uint16_u *)&local_1a8[8] = 4108;
        *(uint8_t *)&local_1a8[10] = 5;
        *(uint32_u *)&local_1a8[12] = 0;
        *(uint128_u *)&local_68[24] = *(uint128_u *)local_1a8;
        *(uint128_u *)((void *)v8 + 848) = *(uint128_u *)local_108;
        *(uint128_u *)((void *)v8 + 864) = *(uint128_u *)local_f8;
        *(uint128_u *)((void *)v8 + 880) = *(uint128_u *)local_e8;
        *(uint128_u *)((void *)v8 + 896) = *(uint128_u *)local_d8;
        *(uint128_u *)((void *)v8 + 912) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)v8 + 928) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)v8 + 944) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)v8 + 960) = *(uint128_u *)&local_a8[16];
        *(uint128_u *)((void *)v8 + 976) = *(uint128_u *)local_88;
        *(uint128_u *)((void *)v8 + 992) = *(uint128_u *)local_78;
        *(uint128_u *)((void *)v8 + 1008) = *(uint128_u *)local_68;
        *(uint128_u *)((void *)v8 + 1024) = *(uint128_u *)&local_68[16];
        v8->f0x410_64 = *(uint64_u *)&local_68[32];
        sub_140556be0(v8);
        v12 = *(ptr_u *)local_188;
        v13 = v12->f0x6c_32;
        v8->f0x328_64 = v12->f0x64_64;
        v8->f0x330_32 = v13;
        v14 = v12->f0x78_32;
        v8->f0x334_64 = v12->f0x70_64;
        v8->f0x33c_32 = v14;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_188, &g_1424f6f60, 56);
        v15 = *(ptr_u *)&local_188[8];
        v16 = local_178 - (uint32_t)(uint64_t)v15;
        if (v16 > 55) {
            if (v15 != NULL) {
                v15->f0x0_64 = (uint64_t)&g_141ce8700;
                *(uint128_u *)&v15->f0x8_32 = *(uint128_u *)local_170;
                *(uint128_u *)((void *)v15 + 24) = *(uint128_u *)&local_170[16];
                *(uint128_u *)((void *)v15 + 40) = *(uint128_u *)&local_170[32];
            }
        } else {
            if (v15 != NULL) {
                v15->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v15->f0x8_32 = v16;
            }
            sub_1403029c0(local_188);
            v17 = *(ptr_u *)(sub_140300220(local_1a8, &g_1424f6f60, 56) + 8);
            if (v17 != NULL) {
                v17->vt = (void *)&g_141ce8700;
                *(uint128_u *)((void *)v17 + 8) = *(uint128_u *)local_170;
                *(uint128_u *)((void *)v17 + 24) = *(uint128_u *)&local_170[16];
                *(uint128_u *)((void *)v17 + 40) = *(uint128_u *)&local_170[32];
            }
            sub_140300650(local_1a8);
        }
        sub_140300650(local_188);
    }
    sub_14054abe0(v8);
    return;
}
