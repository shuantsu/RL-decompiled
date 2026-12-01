/* class_141ce8028::vf6 @ 0x14092a220
 * name: class_141ce8028::vf6 (vtable); C name class_141ce8028__vf6
 * 330 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092a26a sub_140300220
 *   0x14092a29b sub_1403029c0
 *   0x14092a2b2 sub_140300220
 *   0x14092a2d9 sub_140300650
 *   0x14092a2fe sub_140300650
 *   0x14092a340 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14092a354 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce80f0 g_141ce80f0 stored
 *   0x1422c4288 g_1422c4288 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141ce8028 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: void class_141ce8028__vf6(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14092a220_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1667 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a220_32) == 24, "");

struct s_14092a220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1668 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a220_33) == 16, "");

struct class_141ce80f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

// 0x14092a220 class_141ce8028__vf6 (330 bytes)
// likely: that there is no result (heuristic)
void class_141ce8028__vf6(struct class_141ce8028 *this, uint32_t a2, int32_t a3)
{
    uint32_t v1, v3;
    struct s_14092a220_32 *v2;
    struct class_141ce80f0 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0 || *(uint32_u *)&g_1422c4288 != 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141ce80f0;
        local_30 = (uint64_t)this;
        local_28 = v1;
        local_24 = a3;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)(((int64_t)a3 << 5) + this->f0x8_64 + 24) = v1;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 24);
    v2 = (struct s_14092a220_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 23) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141ce80f0;
            v2->f0x8_64 = (uint64_t)this;
            v2->f0x10_32 = v1;
            v2->f0x14_32 = a3;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(&local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141ce80f0;
            v4->f0x8_64 = (uint64_t)this;
            v4->f0x10_32 = v1;
            v4->f0x14_32 = a3;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
