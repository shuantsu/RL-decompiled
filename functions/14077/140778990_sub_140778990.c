/* sub_140778990 @ 0x140778990
 * 843 bytes, 30 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407789c4 sub_140557810
 *   0x1407789e5 sub_1405b63c0
 *   0x1407789f1 sub_1405ba850
 *   0x140778a23 sub_14039fd60
 *   0x140778a4f (indirect)
 *   0x140778a61 sub_140766030
 *   0x140778a70 sub_14054abe0
 *   0x140778a8a sub_14054ade0
 *   0x140778aae sub_140300220
 *   0x140778adf sub_1403029c0
 *   0x140778af6 sub_140300220
 *   0x140778b22 sub_140300650
 *   0x140778b4c sub_140300650
 *   0x140778b87 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140778b91 sub_140434250
 *   0x140778ca0 sub_140556be0
 *   0x140778ca5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140778cb2 sub_14054abe0
 *   0x140778cbe __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c96758 g_141c96758 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c172c g_1423c172c read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f7c78 g_1424f7c78 read|write 8
 * interface:
 *   signature: void sub_140778990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140778990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140778990_32 * */
    uint8_t _pad_0x48[344];
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[824];
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778990_0) == 1256, "");

struct s_140778990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140778990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778990_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140778990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140778990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778990_33) == 136, "");

struct s_140778990_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778990_34) == 24, "");

struct s_140778990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1316 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778990_35) == 16, "");

struct class_141c96758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140778990 sub_140778990 (843 bytes)
// likely: that there is no result (heuristic)
void sub_140778990(struct s_140778990_0 *a1)
{
    struct s_140778990_32 *v1;
    void *v2, *v5, *v6;
    struct s_140778990_33 *v3;
    uint32_t v4, v8;
    struct s_140778990_34 *v7;
    struct class_141c96758 *v9;
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;

    sub_140557810((void *)a1 + 1256, 0);
    v1 = (struct s_140778990_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7c78;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
            sub_1405ba850();
            v2 = *(ptr_u *)&g_1424f7c78;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140778990_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b9;
        while (v3 != v2) {
            v3 = (struct s_140778990_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b9;
        }
    L_b8:
        if (((uint32_t)sub_14039fd60() & 0x3fffe) != 0) {
            return;
        }
    }
L_b9:
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        v4 = (uint32_t)VCALL(&a1->f0x1a0_64, 3)((void *)a1 + 416) /* likely */;
        if (v4 == 0 && *(uint32_u *)&g_1423c172c == v4) {
            sub_140766030(a1);
        }
    }
    v5 = (void *)a1 + 368;
    sub_14054abe0(v5);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        sub_14054ade0(v5);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v6 = (void *)a1 + 456;
        local_f8 = (uint64_t)&g_141c96758;
        local_f0 = (uint64_t)v6;
        local_e8 = (uint64_t)v5;
        local_100 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140434250(&local_d8);
        *(ptr_u *)local_c8 = v5;
        *(uint16_u *)&local_c8[8] = 9216;
        *(uint8_t *)&local_c8[10] = 3;
        *(uint8_t *)&local_c8[11] = *(uint8_t *)&local_118[11];
        *(uint32_u *)&local_c8[12] = 0;
        *(ptr_u *)local_b8 = v5;
        *(uint16_u *)&local_b8[8] = 9228;
        *(uint8_t *)&local_b8[10] = 5;
        *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_118[11];
        *(uint32_u *)&local_b8[12] = 0;
        *(ptr_u *)local_a8 = v5;
        *(uint16_u *)&local_a8[8] = 9232;
        *(uint8_t *)&local_a8[10] = 5;
        *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_118[11];
        *(uint32_u *)&local_a8[12] = 0;
        *(ptr_u *)local_118 = v5;
        *(uint16_u *)&local_118[8] = 9236;
        *(uint8_t *)&local_118[10] = 2;
        *(uint32_u *)&local_118[12] = 0;
        local_98 = *(uint128_u *)local_118;
        *(uint32_u *)local_58 = 1;
        *(ptr_u *)&local_58[8] = v5;
        *(uint16_u *)local_48 = 9244;
        *(uint8_t *)&local_48[2] = 2;
        *(uint8_t *)&local_48[3] = *(uint8_t *)&local_118[11];
        *(uint32_u *)&local_48[4] = 0;
        *(uint128_u *)((void *)a1 + 1088) = local_d8;
        *(uint128_u *)((void *)a1 + 1104) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)a1 + 1120) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)a1 + 1136) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)a1 + 1152) = local_98;
        *(uint128_u *)((void *)a1 + 1168) = local_88;
        *(uint128_u *)((void *)a1 + 1184) = local_78;
        *(uint128_u *)((void *)a1 + 1200) = local_68;
        *(uint128_u *)((void *)a1 + 1216) = *(uint128_u *)local_58;
        *(uint128_u *)((void *)a1 + 1232) = *(uint128_u *)local_48;
        a1->f0x4e0_64 = local_38;
        sub_140556be0(v6);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_118, &g_1424f6f60, 24);
        v7 = *(ptr_u *)&local_118[8];
        v8 = local_108 - (uint32_t)(uint64_t)v7;
        if (v8 > 23) {
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)&g_141c96758;
                v7->f0x8_64 = (uint64_t)a1 + 456;
                v7->f0x10_64 = (uint64_t)v5;
            }
        } else {
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v7->f0x8_32 = v8;
            }
            sub_1403029c0(local_118);
            v9 = *(ptr_u *)(sub_140300220(&local_f8, &g_1424f6f60, 24) + 8);
            if (v9 != NULL) {
                v9->vt = (void *)&g_141c96758;
                v9->f0x8_64 = (uint64_t)a1 + 456;
                v9->f0x10_64 = (uint64_t)v5;
            }
            sub_140300650(&local_f8);
        }
        sub_140300650(local_118);
    }
    sub_14054abe0((void *)a1 + 456);
    return;
}
