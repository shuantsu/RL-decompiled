/* sub_140a8c4e0 @ 0x140a8c4e0
 * 248 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8c4e4 sub_140550b30
 *   0x140a8c510 sub_140300220
 *   0x140a8c541 sub_1403029c0
 *   0x140a8c558 sub_140300220
 *   0x140a8c575 sub_140300650
 *   0x140a8c590 sub_140300650
 *   0x140a8c5ba void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a8c5bf sub_140a8c5e0
 *   0x140a8c5c4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   sub_140a8c5e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d2d728 g_141d2d728 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140a8c4e0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8c4e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c4e0_32) == 12, "");

struct s_140a8c4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1984 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c4e0_33) == 16, "");

struct class_141d2d728; /* likely: a class, its layout is in types.h */

// 0x140a8c4e0 sub_140a8c4e0 (248 bytes)
// likely: that there is no result (heuristic)
void sub_140a8c4e0(void)
{
    struct s_140a8c4e0_32 *v1;
    uint32_t v2;
    struct class_141d2d728 *v3;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[32];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_140550b30() == 0) {
        sub_140a8c5e0(); return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_2 = (uint64_t)&g_141d2d728;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140a8c5e0();
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_38, &g_1424f6f60, 8);
    v1 = (struct s_140a8c4e0_32 *)local_30;
    v2 = local_28 - (uint32_t)(uint64_t)v1;
    if (v2 > 7) {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141d2d728;
        }
    } else {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v1->f0x8_32 = v2;
        }
        sub_1403029c0(local_38);
        v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 8) + 8);
        if (v3 != NULL) {
            v3->vt = (void *)&g_141d2d728;
        }
        sub_140300650(local_20);
    }
    sub_140300650(local_38);
    return;
}
