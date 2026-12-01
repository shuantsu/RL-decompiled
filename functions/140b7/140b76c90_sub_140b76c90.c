/* sub_140b76c90 @ 0x140b76c90
 * 558 bytes, 15 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd1e0
 * calls:
 *   0x140b76caa sub_14038f5c0
 *   0x140b76d35 class_141b8b9a0::class_141b8b9a0
 *   0x140b76db6 sub_140300220
 *   0x140b76de7 sub_1403029c0
 *   0x140b76dfe sub_140300220
 *   0x140b76e2a sub_140300650
 *   0x140b76e54 sub_140300650
 *   0x140b76e88 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b76e97 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b76ea0 sub_14054ade0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141d5f408 g_141d5f408 stored
 *   0x141d5f440 g_141d5f440 stored
 *   0x141d5f488 g_141d5f488 stored
 *   0x141d5f508 g_141d5f508 stored
 *   0x141d5f948 g_141d5f948 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5f388 slot 13, class_141d5f440 slot 13
 * vtable slots:
 *   slot 13 of 0x141d5f388 vtable_141d5f388 [code]
 *   slot 13 of 0x141d5f488 vtable_141d5f488 [code]
 * interface:
 *   signature: i64@rax sub_140b76c90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8b9a0; /* likely: a class, its layout is in types.h */

struct class_141d5f440; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_32, f0x8c_32, f0x308_64, f0x310_32, f0x318_64, f0x320_16, f0x322_8, f0x324_32 */

struct s_140b76c90_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b76c90_32) == 24, "");

struct s_140b76c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2290 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76c90_33) == 16, "");

struct class_141d5f948; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b76c90 sub_140b76c90 (558 bytes)
// likely: the result (heuristic)
struct class_141d5f440 *sub_140b76c90(struct class_141b8b9a0 *this)
{
    struct class_141d5f440 *v1;
    void *v2, *v3, *v4;
    struct s_140b76c90_32 *v5;
    uint32_t v6;
    struct class_141d5f948 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct class_141d5f440 *)sub_14038f5c0(816) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141b8bd78;
        *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)&g_1422b4c20;
        v1->f0x50_64 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_32 = 0xbf800000;
        v1->f0x8c_32 = 0x3f800000;
        v2 = (void *)v1 + 144;
        class_141b8b9a0__ctor((struct class_141b8b9a0 *)v2);
        v1->f0x310_32 = 0;
        v1->f0x308_64 = (uint64_t)&g_141d5f408;
        v1->f0x318_64 = 0;
        v1->f0x320_16 = 0;
        v1->f0x322_8 = 0;
        v1->f0x324_32 = 0;
        v1->vt = (void *)&g_141d5f440;
        *(ptr_u *)v2 = (void *)&g_141d5f488;
        v1->f0x308_64 = (uint64_t)&g_141d5f508;
    }
    v3 = (void *)v1 + 144;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v4 = (void *)this + 648;
        local_48 = (uint64_t)&g_141d5f948;
        local_40 = (uint64_t)v3;
        *(ptr_u *)local_38 = v4;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)&v1->f0x318_64 = *(uint128_u *)v4;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 24);
        v5 = (struct s_140b76c90_32 *)local_40;
        v6 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v5;
        if (v6 > 23) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141d5f948;
                v5->f0x8_64 = (uint64_t)v3;
                v5->f0x10_64 = (uint64_t)this + 648;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_48);
            v7 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141d5f948;
                v7->f0x8_64 = (uint64_t)v3;
                v7->f0x10_64 = (uint64_t)this + 648;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    sub_14054ade0(v3);
    return v1;
}
