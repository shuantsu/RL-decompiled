/* sub_140b2d0e0 @ 0x140b2d0e0
 * 233 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2d103 sub_140300220
 *   0x140b2d134 sub_1403029c0
 *   0x140b2d14b sub_140300220
 *   0x140b2d168 sub_140300650
 *   0x140b2d183 sub_140300650
 *   0x140b2d1ad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b2d1b9 sub_140b12b00
 *   0x140b2d1be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d50818 u"ParticleVertexFactoryFreePool"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d50858 g_141d50858 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142509100 g_142509100 arg
 * interface:
 *   signature: void sub_140b2d0e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2d0e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d0e0_32) == 12, "");

struct s_140b2d0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2195 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d0e0_33) == 16, "");

struct class_141d50858; /* likely: a class, its layout is in types.h */

// 0x140b2d0e0 sub_140b2d0e0 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140b2d0e0(void)
{
    struct s_140b2d0e0_32 *v1;
    uint32_t v2;
    struct class_141d50858 *v3;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_1 = (uint64_t)&g_141d50858;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140b12b00(&g_142509100);
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_38, &g_1424f6f60, 8);
    v1 = (struct s_140b2d0e0_32 *)local_30;
    v2 = local_28 - (uint32_t)(uint64_t)v1;
    if (v2 > 7) {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141d50858;
        }
    } else {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v1->f0x8_32 = v2;
        }
        sub_1403029c0(local_38);
        v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 8) + 8);
        if (v3 != NULL) {
            v3->vt = (void *)&g_141d50858;
        }
        sub_140300650(local_20);
    }
    sub_140300650(local_38);
    return;
}
