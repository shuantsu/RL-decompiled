/* sub_140b7de50 @ 0x140b7de50
 * 332 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7de86 sub_140300220
 *   0x140b7deb4 sub_1403029c0
 *   0x140b7deca sub_140300220
 *   0x140b7deee sub_140300650
 *   0x140b7df10 sub_140300650
 *   0x140b7df3c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b7df81 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d600a0 g_141d600a0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5d7a8 slot 16, class_141d5d890 slot 16
 * vtable slots:
 *   slot 16 of 0x141d5d7a8 vtable_141d5d7a8 [code]
 *   slot 16 of 0x141d5d8e8 vtable_141d5d8e8 [code]
 * interface:
 *   signature: i32@rax sub_140b7de50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8b9a0; /* likely: a class, its layout is in types.h */

struct s_140b7de50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_280 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7de50_32) == 24, "");

struct s_140b7de50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2294 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7de50_33) == 16, "");

struct class_141d600a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b7de50 sub_140b7de50 (332 bytes)
// likely: the result (heuristic)
int32_t sub_140b7de50(struct class_141b8b9a0 *this, uint64_t a2)
{
    struct s_140b7de50_32 *v1;
    uint32_t v2;
    struct class_141d600a0 *v3;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_20 = (uint64_t)&g_141d600a0;
        local_18 = (uint64_t)this;
        local_10 = a2;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_38 = a2;
        *(uint16_u *)&local_38[8] = 2048;
        *(uint8_t *)&local_38[10] = 6;
        *(uint32_u *)&local_38[12] = 0;
        *(uint128_u *)((void *)this + 632) = *(uint128_u *)local_38;
        *(uint64_u *)local_38 = a2;
        *(uint16_u *)&local_38[8] = 2052;
        *(uint8_t *)&local_38[10] = 9;
        *(uint32_u *)&local_38[12] = 0;
        *(uint128_u *)((void *)this + 648) = *(uint128_u *)local_38;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_38, &g_1424f6f60, 24);
        v1 = *(ptr_u *)&local_38[8];
        v2 = local_28 - (uint32_t)(uint64_t)v1;
        if (v2 > 23) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141d600a0;
                v1->f0x8_64 = (uint64_t)this;
                v1->f0x10_64 = a2;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(local_38);
            v3 = *(ptr_u *)(sub_140300220(&local_20, &g_1424f6f60, 24) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141d600a0;
                v3->f0x8_64 = (uint64_t)this;
                v3->f0x10_64 = a2;
            }
            sub_140300650(&local_20);
        }
        sub_140300650(local_38);
    }
    return 1;
}
