/* sub_140544f20 @ 0x140544f20
 * 382 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544f4f sub_140300220
 *   0x140544f80 sub_1403029c0
 *   0x140544f97 sub_140300220
 *   0x140544fcf sub_140300650
 *   0x140545005 sub_140300650
 *   0x14054506b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054508a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141be8428 g_141be8428 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140544f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140544f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544f20_1) == 28, "");

struct s_140544f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544f20_0) == 120, "");

struct s_140544f20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140544f20_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544f20_32) == 44, "");

struct s_140544f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_759 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544f20_33) == 16, "");

struct class_141be8428; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_32 */

// 0x140544f20 sub_140544f20 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140544f20(struct s_140544f20_0 *a1, struct s_140544f20_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_140544f20_32 *v4;
    struct class_141be8428 *v6;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint128_t local_30;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_40 = (uint64_t)&g_141be8428;
        local_38 = (uint64_t)a1;
        v1 = *(uint128_u *)a2;
        *(uint128_u *)local_58 = v1;
        local_30 = v1;
        v2 = a2->f0x10_64;
        shadow_3 = v2;
        local_20 = v2;
        v3 = a2->f0x18_32;
        local_18 = v3;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)((void *)a1 + 92) = *(uint128_u *)local_58;
        a1->f0x6c_64 = shadow_3;
        a1->f0x74_32 = v3;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_58, &g_1424f6f60, 48);
    v4 = *(ptr_u *)&local_58[8];
    v5 = local_48 - (uint32_t)(uint64_t)v4;
    if (v5 > 47) {
        if (v4 != NULL) {
            v4->f0x0_64 = (uint64_t)&g_141be8428;
            v4->f0x8_64 = (uint64_t)a1;
            *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)a2;
            v4->f0x20_64 = a2->f0x10_64;
            v4->f0x28_32 = a2->f0x18_32;
        }
    } else {
        if (v4 != NULL) {
            v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v4->f0x8_32 = v5;
        }
        sub_1403029c0(local_58);
        v6 = *(ptr_u *)(sub_140300220(&local_40, &g_1424f6f60, 48) + 8);
        if (v6 != NULL) {
            v6->vt = (void *)&g_141be8428;
            v6->f0x8_64 = (uint64_t)a1;
            *(uint128_u *)((void *)v6 + 16) = *(uint128_u *)a2;
            v6->f0x20_64 = a2->f0x10_64;
            v6->f0x28_32 = a2->f0x18_32;
        }
        sub_140300650(&local_40);
    }
    sub_140300650(local_58);
    return;
}
