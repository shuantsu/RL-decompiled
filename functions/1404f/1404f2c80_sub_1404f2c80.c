/* sub_1404f2c80 @ 0x1404f2c80
 * 497 bytes, 25 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f2d2d sub_140300220
 *   0x1404f2d5c sub_1403029c0
 *   0x1404f2d73 sub_140300220
 *   0x1404f2d98 sub_140300650
 *   0x1404f2dbb sub_140300650
 *   0x1404f2df0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404f2e04 sub_140508220
 *   0x1404f2e1d sub_140508220
 *   0x1404f2e36 sub_140508220
 *   0x1404f2e3b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd70e8 g_141bd70e8 stored
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1404f2c80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x320_64, f0x328_32 */

struct s_1404f2c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2c80_32) == 124, "");

struct s_1404f2c80_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_638 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2c80_33) == 32, "");

struct s_1404f2c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_649 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2c80_34) == 16, "");

struct class_141bd70e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct class_141bd6fd0; /* likely: a class, its layout is in types.h */

// 0x1404f2c80 sub_1404f2c80 (497 bytes)
// likely: that there is no result (heuristic)
void sub_1404f2c80(struct class_141bd65c8 *a1)
{
    uint64_t v1, v3, v5, v7;
    int32_t v2, v6, v13;
    struct s_1404f2c80_32 *v4;
    struct class_141bd6fd0 *v8;
    struct class_141bd6fd0 *v9;
    struct s_1404f2c80_33 *v10;
    uint32_t v11;
    struct class_141bd70e8 *v12;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    if ((a1->f0x10_32 >> 9) & 1) {
        return;
    }
    if ((int32_t)a1->f0x328_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x320_64 + v1;
        v4 = *(ptr_u *)(v3 + 8);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)(v3 + 16);
            if (v6 < 0 || v6 >= (int32_t)v4->f0x78_32) {
                v5 = 0;
            } else {
                v5 = *(uint64_u *)(v4->f0x70_64 + ((int64_t)v6 << 3));
            }
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_50 = (uint64_t)&g_141bd70e8;
            local_48 = (uint64_t)a1;
            v7 = *(uint64_u *)v3;
            local_40 = v7;
            local_38 = v5;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140508220(a1->f0x2d0_64, v7, &local_38);
            v8 = (struct class_141bd6fd0 *)a1->f0x2d8_64;
            if (v8 != NULL) {
                sub_140508220(v8, v7, &local_38);
            }
            v9 = (struct class_141bd6fd0 *)a1->f0x2e0_64;
            if (v9 != NULL) {
                sub_140508220(v9, v7, &local_38);
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_68, &g_1424f6f60, 32);
            v10 = (struct s_1404f2c80_33 *)local_60;
            v11 = local_58 - (uint32_t)(uint64_t)v10;
            if (v11 > 31) {
                if (v10 != NULL) {
                    v10->f0x0_64 = (uint64_t)&g_141bd70e8;
                    v10->f0x8_64 = (uint64_t)a1;
                    v10->f0x10_64 = *(uint64_u *)v3;
                    v10->f0x18_64 = v5;
                }
            } else {
                if (v10 != NULL) {
                    v10->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v10->f0x8_32 = v11;
                }
                sub_1403029c0(local_68);
                v12 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 32) + 8);
                if (v12 != NULL) {
                    v12->vt = (void *)&g_141bd70e8;
                    v12->f0x8_64 = (uint64_t)a1;
                    v12->f0x10_64 = *(uint64_u *)v3;
                    v12->f0x18_64 = v5;
                }
                sub_140300650(&local_50);
            }
            sub_140300650(local_68);
        }
        v13 = v2 + 1;
        v1 = v1 + 40;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0x328_32);
    return;
}
