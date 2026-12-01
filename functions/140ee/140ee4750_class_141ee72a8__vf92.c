/* class_141ee72a8::vf92 @ 0x140ee4750
 * name: class_141ee72a8::vf92 (vtable); C name class_141ee72a8__vf92
 * 299 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f82c0
 * calls:
 *   0x140ee475e sub_14038f5c0
 *   0x140ee4773 class_141ef0b30::class_141ef0b30
 *   0x140ee479e sub_140300220
 *   0x140ee47cf sub_1403029c0
 *   0x140ee47e6 sub_140300220
 *   0x140ee4807 sub_140300650
 *   0x140ee4826 sub_140300650
 *   0x140ee4859 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee4867 sub_1404844e0
 *   0x140ee486c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ef0c70 g_141ef0c70 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141ee72a8 (slot 92, overrides class_141bfed80::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i64@rax class_141ee72a8__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee72a8; /* likely: a class, its layout is in types.h */

struct class_141ef0b30; /* likely: a class, its layout is in types.h */

struct s_140ee4750_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_3343 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4750_32) == 16, "");

struct s_140ee4750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3344 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4750_33) == 16, "");

struct class_141ef0c70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ee4750 class_141ee72a8__vf92 (299 bytes)
// likely: the result (heuristic)
struct class_141ef0b30 *class_141ee72a8__vf92(struct class_141ee72a8 *this)
{
    struct class_141ef0b30 *v1;
    struct class_141ef0b30 *v2;
    struct s_140ee4750_32 *v3;
    uint32_t v4;
    struct class_141ef0c70 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct class_141ef0b30 *)sub_14038f5c0(1120) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141ef0b30 *)class_141ef0b30__ctor(v1, this);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141ef0c70;
        local_30 = (uint64_t)v2;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1404844e0((void *)v2 + 880);
        AK__TempAlloc__DumpTempAllocsToFile();
        return v2;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v3 = (struct s_140ee4750_32 *)local_30;
    v4 = local_28 - (uint32_t)(uint64_t)v3;
    if (v4 > 15) {
        if (v3 != NULL) {
            v3->f0x0_64 = (uint64_t)&g_141ef0c70;
            v3->f0x8_64 = (uint64_t)v2;
        }
    } else {
        if (v3 != NULL) {
            v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v3->f0x8_32 = v4;
        }
        sub_1403029c0(&local_38);
        v5 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
        if (v5 != NULL) {
            v5->vt = (void *)&g_141ef0c70;
            v5->f0x8_64 = (uint64_t)v2;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return v2;
}
