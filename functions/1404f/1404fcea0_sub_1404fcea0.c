/* sub_1404fcea0 @ 0x1404fcea0
 * 455 bytes, 22 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fced1 sub_140300220
 *   0x1404fcf02 sub_1403029c0
 *   0x1404fcf19 sub_140300220
 *   0x1404fcf3a sub_140300650
 *   0x1404fcf59 sub_140300650
 *   0x1404fcf91 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fcfc5 sub_140324c10
 *   0x1404fd005 sub_140324c10
 *   0x1404fd045 sub_140324c10
 *   0x1404fd051 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd7020 g_141bd7020 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1404fcea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_1404fcea0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_638 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fcea0_32) == 16, "");

struct s_1404fcea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_644 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fcea0_33) == 16, "");

struct class_141bd7020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141bd6fd0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x13c_32 */

// 0x1404fcea0 sub_1404fcea0 (455 bytes)
// likely: that there is no result (heuristic)
void sub_1404fcea0(struct class_141bd65c8 *a1)
{
    struct s_1404fcea0_32 *v1;
    uint32_t v2;
    struct class_141bd7020 *v3;
    struct class_141bd6fd0 *v4;
    uint64_t v5, v7, v9;
    struct class_141bd6fd0 *v6;
    struct class_141bd6fd0 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 16);
        v1 = (struct s_1404fcea0_32 *)local_30;
        v2 = local_28 - (uint32_t)(uint64_t)v1;
        if (v2 > 15) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141bd7020;
                v1->f0x8_64 = (uint64_t)a1;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(&local_38);
            v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141bd7020;
                v3->f0x8_64 = (uint64_t)a1;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141bd7020;
    local_30 = (uint64_t)a1;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = (struct class_141bd6fd0 *)a1->f0x2d0_64;
    v4->f0x138_32 = 0;
    if (v4->f0x13c_32 != 0) {
        v4->f0x13c_32 = 0;
        v5 = v4->f0x130_64;
        if (v5 != 0) {
            v4->f0x130_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    v6 = (struct class_141bd6fd0 *)a1->f0x2d8_64;
    if (v6 != NULL) {
        v6->f0x138_32 = 0;
        if (v6->f0x13c_32 != 0) {
            v6->f0x13c_32 = 0;
            v7 = v6->f0x130_64;
            if (v7 != 0) {
                v6->f0x130_64 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        }
    }
    v8 = (struct class_141bd6fd0 *)a1->f0x2e0_64;
    if (v8 != NULL) {
        v8->f0x138_32 = 0;
        if (v8->f0x13c_32 != 0) {
            v8->f0x13c_32 = 0;
            v9 = v8->f0x130_64;
            if (v9 != 0) {
                v8->f0x130_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
