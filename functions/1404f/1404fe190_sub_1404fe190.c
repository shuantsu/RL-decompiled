/* sub_1404fe190 @ 0x1404fe190
 * 391 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fe1c8 sub_140300220
 *   0x1404fe1f9 sub_1403029c0
 *   0x1404fe210 sub_140300220
 *   0x1404fe23d sub_140300650
 *   0x1404fe268 sub_140300650
 *   0x1404fe2b3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fe2c7 sub_140508490
 *   0x1404fe2e0 sub_140508490
 *   0x1404fe2f9 sub_140508490
 *   0x1404fe2fe void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd71e8 g_141bd71e8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1404fe190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fe190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe190_1) == 56, "");

struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_1404fe190_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x8_64; /* struct class_639 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe190_32) == 32, "");

struct s_1404fe190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_657 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe190_33) == 16, "");

struct class_141bd71e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct class_141bd7100; /* likely: a class, its layout is in types.h */

// 0x1404fe190 sub_1404fe190 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1404fe190(struct class_141bd6a58 *a1, struct s_1404fe190_1 *a2)
{
    uint64_t v1, v2;
    struct class_141bd7100 *v3;
    struct class_141bd7100 *v4;
    struct s_1404fe190_32 *v5;
    uint32_t v6;
    struct class_141bd71e8 *v7;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x30_64;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_30 = (uint64_t)&g_141bd71e8;
        local_28 = (uint64_t)a1;
        v2 = a2->f0x14_64;
        local_20 = v2;
        local_18 = v1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140508490(a1->f0x2d0_64, v2, &local_18);
        v3 = (struct class_141bd7100 *)a1->f0x2d8_64;
        if (v3 != NULL) {
            sub_140508490(v3, v2, &local_18);
        }
        v4 = (struct class_141bd7100 *)a1->f0x2e0_64;
        if (v4 != NULL) {
            sub_140508490(v4, v2, &local_18);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_48, &g_1424f6f60, 32);
    v5 = (struct s_1404fe190_32 *)local_40;
    v6 = local_38 - (uint32_t)(uint64_t)v5;
    if (v6 > 31) {
        if (v5 != NULL) {
            v5->f0x0_64 = (uint64_t)&g_141bd71e8;
            v5->f0x8_64 = (uint64_t)a1;
            v5->f0x10_64 = a2->f0x14_64;
            v5->f0x18_64 = v1;
        }
    } else {
        if (v5 != NULL) {
            v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v5->f0x8_32 = v6;
        }
        sub_1403029c0(local_48);
        v7 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
        if (v7 != NULL) {
            v7->vt = (void *)&g_141bd71e8;
            v7->f0x8_64 = (uint64_t)a1;
            v7->f0x10_64 = a2->f0x14_64;
            v7->f0x18_64 = v1;
        }
        sub_140300650(&local_30);
    }
    sub_140300650(local_48);
    return;
}
