/* sub_14099ab80 @ 0x14099ab80
 * 849 bytes, 14 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099abb0 sub_140550b60
 *   0x14099abc2 sub_140434250
 *   0x14099acb8 sub_140556be0
 *   0x14099ace1 sub_140300220
 *   0x14099ad12 sub_1403029c0
 *   0x14099ad29 sub_140300220
 *   0x14099ad4e sub_140300650
 *   0x14099ad71 sub_140300650
 *   0x14099ada3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14099adad sub_140434250
 *   0x14099aea1 sub_140556be0
 *   0x14099aea6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14099aeb3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141cfa230 u"InitConvexCollisionVertexFactory"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cfa210 g_141cfa210 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14099ab80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14099ab80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ab80_0) == 800, "");

struct s_14099ab80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14099ab80_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ab80_32) == 24, "");

struct s_14099ab80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1738 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ab80_33) == 16, "");

struct class_141cfa210; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14099ab80 sub_14099ab80 (849 bytes)
// likely: that there is no result (heuristic)
void sub_14099ab80(struct s_14099ab80_0 *a1, void *a2)
{
    struct s_14099ab80_32 *v1;
    uint32_t v2;
    struct class_141cfa210 *v3;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint64_t local_28;

    if ((uint32_t)sub_140550b60() == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_e8 = (uint64_t)&g_141cfa210;
            local_e0 = (uint64_t)a1;
            local_d8 = (uint64_t)a2;
            local_f0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140434250(&local_c8);
            *(ptr_u *)local_b8 = a2;
            *(uint16_u *)&local_b8[8] = 8192;
            *(uint8_t *)&local_b8[10] = 3;
            *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_108[11];
            *(uint32_u *)&local_b8[12] = 0;
            *(ptr_u *)local_108 = a2;
            *(uint16_u *)&local_108[8] = 8204;
            *(uint8_t *)&local_108[10] = 2;
            *(uint32_u *)&local_108[12] = 0;
            *(uint128_u *)((void *)&local_28 + ((uint64_t)*(uint32_u *)local_48 << 4) - 96) = *(uint128_u *)local_108;
            *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
            *(ptr_u *)local_a8 = a2;
            *(uint16_u *)&local_a8[8] = 8212;
            *(uint8_t *)&local_a8[10] = 5;
            *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_108[11];
            *(uint32_u *)&local_a8[12] = 0;
            *(ptr_u *)local_98 = a2;
            *(uint16_u *)&local_98[8] = 8216;
            *(uint8_t *)&local_98[10] = 5;
            *(uint8_t *)&local_98[11] = *(uint8_t *)&local_108[11];
            *(uint32_u *)&local_98[12] = 0;
            *(uint128_u *)((void *)a1 + 632) = local_c8;
            *(uint128_u *)((void *)a1 + 648) = *(uint128_u *)local_b8;
            *(uint128_u *)((void *)a1 + 664) = *(uint128_u *)local_a8;
            *(uint128_u *)((void *)a1 + 680) = *(uint128_u *)local_98;
            *(uint128_u *)((void *)a1 + 696) = local_88;
            *(uint128_u *)((void *)a1 + 712) = local_78;
            *(uint128_u *)((void *)a1 + 728) = local_68;
            *(uint128_u *)((void *)a1 + 744) = local_58;
            *(uint128_u *)((void *)a1 + 760) = *(uint128_u *)local_48;
            *(uint128_u *)((void *)a1 + 776) = local_38;
            a1->f0x318_64 = local_28;
            sub_140556be0(a1);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_108, &g_1424f6f60, 24);
            v1 = *(ptr_u *)&local_108[8];
            v2 = local_f8 - (uint32_t)(uint64_t)v1;
            if (v2 > 23) {
                if (v1 != NULL) {
                    v1->f0x0_64 = (uint64_t)&g_141cfa210;
                    v1->f0x8_64 = (uint64_t)a1;
                    v1->f0x10_64 = (uint64_t)a2;
                }
            } else {
                if (v1 != NULL) {
                    v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v1->f0x8_32 = v2;
                }
                sub_1403029c0(local_108);
                v3 = *(ptr_u *)(sub_140300220(&local_e8, &g_1424f6f60, 24) + 8);
                if (v3 != NULL) {
                    v3->vt = (void *)&g_141cfa210;
                    v3->f0x8_64 = (uint64_t)a1;
                    v3->f0x10_64 = (uint64_t)a2;
                }
                sub_140300650(&local_e8);
            }
            sub_140300650(local_108);
        }
    } else {
        sub_140434250(&local_c8);
        *(ptr_u *)local_b8 = a2;
        *(uint16_u *)&local_b8[8] = 8192;
        *(uint8_t *)&local_b8[10] = 3;
        *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_108[11];
        *(uint32_u *)&local_b8[12] = 0;
        *(ptr_u *)local_108 = a2;
        *(uint16_u *)&local_108[8] = 8204;
        *(uint8_t *)&local_108[10] = 2;
        *(uint32_u *)&local_108[12] = 0;
        *(uint128_u *)((void *)&local_28 + ((uint64_t)*(uint32_u *)local_48 << 4) - 96) = *(uint128_u *)local_108;
        *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
        *(ptr_u *)local_a8 = a2;
        *(uint16_u *)&local_a8[8] = 8212;
        *(uint8_t *)&local_a8[10] = 5;
        *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_108[11];
        *(uint32_u *)&local_a8[12] = 0;
        *(ptr_u *)local_98 = a2;
        *(uint16_u *)&local_98[8] = 8216;
        *(uint8_t *)&local_98[10] = 5;
        *(uint8_t *)&local_98[11] = *(uint8_t *)&local_108[11];
        *(uint32_u *)&local_98[12] = 0;
        *(uint128_u *)((void *)a1 + 632) = local_c8;
        *(uint128_u *)((void *)a1 + 648) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)a1 + 664) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)a1 + 680) = *(uint128_u *)local_98;
        *(uint128_u *)((void *)a1 + 696) = local_88;
        *(uint128_u *)((void *)a1 + 712) = local_78;
        *(uint128_u *)((void *)a1 + 728) = local_68;
        *(uint128_u *)((void *)a1 + 744) = local_58;
        *(uint128_u *)((void *)a1 + 760) = *(uint128_u *)local_48;
        *(uint128_u *)((void *)a1 + 776) = local_38;
        a1->f0x318_64 = local_28;
        sub_140556be0(a1);
    }
    return;
}
