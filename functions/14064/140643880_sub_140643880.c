/* sub_140643880 @ 0x140643880
 * 289 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406438ae sub_140300220
 *   0x1406438df sub_1403029c0
 *   0x1406438f6 sub_140300220
 *   0x14064391a sub_140300650
 *   0x14064393c sub_140300650
 *   0x140643975 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140643990 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4f120 g_141c4f120 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140643880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140643880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643880_0) == 168, "");

struct s_140643880_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140643880_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643880_32) == 20, "");

struct s_140643880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1144 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643880_33) == 16, "");

struct class_141c4f120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140643880 sub_140643880 (289 bytes)
// likely: that there is no result (heuristic)
void sub_140643880(struct s_140643880_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_140643880_32 *v2;
    struct class_141c4f120 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141c4f120;
        local_30 = (uint64_t)a1;
        local_28 = a2;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v1 = a1->f0xa4_32;
        a1->f0xa4_32 = (((a2 << 4) ^ v1) & 0x10) ^ v1;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 24);
    v2 = (struct s_140643880_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 23) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141c4f120;
            v2->f0x8_64 = (uint64_t)a1;
            v2->f0x10_32 = a2;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(&local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141c4f120;
            v4->f0x8_64 = (uint64_t)a1;
            v4->f0x10_32 = a2;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
