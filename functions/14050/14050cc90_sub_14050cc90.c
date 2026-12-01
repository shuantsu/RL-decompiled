/* sub_14050cc90 @ 0x14050cc90
 * 306 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050ccc0 sub_140300220
 *   0x14050ccf1 sub_1403029c0
 *   0x14050cd08 sub_140300220
 *   0x14050cd35 sub_140300650
 *   0x14050cd60 sub_140300650
 *   0x14050cda8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14050cdb1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd6f60 g_141bd6f60 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14050cc90(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050cc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050cc90_0) == 268, "");

struct s_14050cc90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050cc90_32) == 20, "");

struct s_14050cc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_641 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050cc90_33) == 16, "");

struct class_141bd6f60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x14050cc90 sub_14050cc90 (306 bytes)
// likely: that there is no result (heuristic)
void sub_14050cc90(struct s_14050cc90_0 *a1, float a2)
{
    struct s_14050cc90_32 *v1;
    uint32_t v2;
    struct class_141bd6f60 *v3;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141bd6f60;
        local_40 = (uint64_t)&a1->f0x108_32;
        local_38 = as_u32(a2);
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x108_32 = as_u32(a2);
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_48, &g_1424f6f60, 24);
    v1 = (struct s_14050cc90_32 *)local_40;
    v2 = local_38 - (uint32_t)(uint64_t)v1;
    if (v2 > 23) {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141bd6f60;
            v1->f0x8_64 = (uint64_t)&a1->f0x108_32;
            v1->f0x10_32 = as_u32(a2);
        }
    } else {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v1->f0x8_32 = v2;
        }
        sub_1403029c0(&local_48);
        v3 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
        if (v3 != NULL) {
            v3->vt = (void *)&g_141bd6f60;
            v3->f0x8_64 = (uint64_t)&a1->f0x108_32;
            v3->f0x10_32 = as_u32(a2);
        }
        sub_140300650(local_30);
    }
    sub_140300650(&local_48);
    return;
}
