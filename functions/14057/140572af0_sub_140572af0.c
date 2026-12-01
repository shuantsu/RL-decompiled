/* sub_140572af0 @ 0x140572af0
 * 255 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572b13 sub_140300220
 *   0x140572b44 sub_1403029c0
 *   0x140572b5b sub_140300220
 *   0x140572b78 sub_140300650
 *   0x140572b93 sub_140300650
 *   0x140572bc1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140572bda (indirect)
 *   0x140572be0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   sub_14054d3e0
 *   sub_14054d3e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c026e0 u"ResumeRendering"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c026c8 g_141c026c8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f68ac g_1424f68ac write 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140572af0()  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572af0_32) == 12, "");

struct s_140572af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_863 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572af0_33) == 16, "");

struct class_141c026c8; /* likely: a class, its layout is in types.h */

// 0x140572af0 sub_140572af0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140572af0(void)
{
    void *v1;
    struct s_140572af0_32 *v2;
    uint32_t v3;
    struct class_141c026c8 *v4;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_1 = (uint64_t)&g_141c026c8;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)&g_1424f68ac = 0;
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 180)(v1, u"ResumeRendering") /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14054d3e0(); return;
    }
    sub_140300220(local_38, &g_1424f6f60, 8);
    v2 = (struct s_140572af0_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 7) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141c026c8;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 8) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141c026c8;
        }
        sub_140300650(local_20);
    }
    sub_140300650(local_38);
    sub_14054d3e0(); return;
}
