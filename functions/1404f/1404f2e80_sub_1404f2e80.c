/* sub_1404f2e80 @ 0x1404f2e80
 * 481 bytes, 21 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f2f12 sub_140300220
 *   0x1404f2f38 sub_1403029c0
 *   0x1404f2f4f sub_140300220
 *   0x1404f2f79 sub_140300650
 *   0x1404f2fa1 sub_140300650
 *   0x1404f2fd9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404f2fed sub_1405083c0
 *   0x1404f3006 sub_1405083c0
 *   0x1404f301f sub_1405083c0
 *   0x1404f3024 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd70b8 g_141bd70b8 stored
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1404f2e80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x350_64, f0x358_32 */

struct s_1404f2e80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_638 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2e80_32) == 24, "");

struct s_1404f2e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_647 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2e80_33) == 16, "");

struct class_141bd70b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_141bd6fd0; /* likely: a class, its layout is in types.h */

// 0x1404f2e80 sub_1404f2e80 (481 bytes)
// likely: that there is no result (heuristic)
void sub_1404f2e80(struct class_141bd65c8 *a1)
{
    uint64_t v1, v3, v5;
    int32_t v2, v11;
    uint128_t v4;
    struct class_141bd6fd0 *v6;
    struct class_141bd6fd0 *v7;
    struct s_1404f2e80_32 *v8;
    uint32_t v9;
    struct class_141bd70b8 *v10;
    uint128_t local_78;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    if ((a1->f0x10_32 >> 9) & 1) {
        return;
    }
    if ((int32_t)a1->f0x358_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x350_64 + v1;
        v4 = *(uint128_u *)(v3 + 8);
        local_78 = v4;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_50 = (uint64_t)&g_141bd70b8;
            local_48 = (uint64_t)a1;
            v5 = *(uint64_u *)v3;
            local_40 = v5;
            local_38 = v4;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_1405083c0(a1->f0x2d0_64, v5, &local_38);
            v6 = (struct class_141bd6fd0 *)a1->f0x2d8_64;
            if (v6 != NULL) {
                sub_1405083c0(v6, v5, &local_38);
            }
            v7 = (struct class_141bd6fd0 *)a1->f0x2e0_64;
            if (v7 != NULL) {
                sub_1405083c0(v7, v5, &local_38);
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_68, &g_1424f6f60, 40);
            v8 = (struct s_1404f2e80_32 *)local_60;
            v9 = local_58 - (uint32_t)(uint64_t)v8;
            if (v9 > 39) {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141bd70b8;
                    v8->f0x8_64 = (uint64_t)a1;
                    v8->f0x10_64 = *(uint64_u *)v3;
                    *(uint128_u *)((void *)v8 + 24) = local_78;
                }
            } else {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v8->f0x8_32 = v9;
                }
                sub_1403029c0(local_68);
                v10 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 40) + 8);
                if (v10 != NULL) {
                    v10->vt = (void *)&g_141bd70b8;
                    v10->f0x8_64 = (uint64_t)a1;
                    v10->f0x10_64 = *(uint64_u *)v3;
                    *(uint128_u *)((void *)v10 + 24) = local_78;
                }
                sub_140300650(&local_50);
            }
            sub_140300650(local_68);
        }
        v11 = v2 + 1;
        v1 = v1 + 40;
        v2 = v11;
    } while (v2 < (int32_t)a1->f0x358_32);
    return;
}
