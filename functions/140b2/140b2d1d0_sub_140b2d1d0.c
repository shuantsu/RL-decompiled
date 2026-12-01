/* sub_140b2d1d0 @ 0x140b2d1d0
 * 410 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2d1f5 sub_140300220
 *   0x140b2d226 sub_1403029c0
 *   0x140b2d23d sub_140300220
 *   0x140b2d25a sub_140300650
 *   0x140b2d275 sub_140300650
 *   0x140b2d2a0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b2d2ac sub_140b12b00
 *   0x140b2d2c4 TryEnterCriticalSection (import)
 *   0x140b2d2d5 EnterCriticalSection (import)
 *   0x140b2d30c (indirect)
 *   0x140b2d345 sub_140324c10
 *   0x140b2d358 LeaveCriticalSection (import)
 *   0x140b2d35e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d50818 u"ParticleVertexFactoryFreePool"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d50800 g_141d50800 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142509100 g_142509100 arg
 *   0x142509170 g_142509170 read|write 8
 *   0x142509178 g_142509178 read|write 4
 *   0x14250917c g_14250917c read|write 4
 *   0x142509180 g_142509180 stored
 *   0x142509188 g_142509188 arg
 * interface:
 *   signature: void sub_140b2d1d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2d1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d1d0_32) == 12, "");

struct s_140b2d1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2194 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d1d0_33) == 16, "");

struct class_141d50800; /* likely: a class, its layout is in types.h */

struct s_140b2d1d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[676];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d1d0_34) == 685, "");

// 0x140b2d1d0 sub_140b2d1d0 (410 bytes)
// likely: that there is no result (heuristic)
void sub_140b2d1d0(void)
{
    struct s_140b2d1d0_32 *v1;
    uint32_t v2;
    struct class_141d50800 *v3;
    int32_t v4;
    int64_t v5;
    struct s_140b2d1d0_34 *v6;
    uint64_t v7;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(local_38, &g_1424f6f60, 8);
        v1 = (struct s_140b2d1d0_32 *)local_30;
        v2 = local_28 - (uint32_t)(uint64_t)v1;
        if (v2 > 7) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141d50800;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(local_38);
            v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 8) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141d50800;
            }
            sub_140300650(local_20);
        }
        sub_140300650(local_38);
        return;
    }
    shadow_1 = (uint64_t)&g_141d50800;
    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140b12b00(&g_142509100);
    *(ptr_u *)shadow_0 = (void *)&g_142509180;
    if ((uint32_t)TryEnterCriticalSection(&g_142509188) /* likely */ == 0) {
        EnterCriticalSection(&g_142509188) /* likely */;
    }
    v4 = *(uint32_u *)&g_142509178 - 1;
    if (v4 >= 0) {
        v5 = v4;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)&g_142509170 + (v5 << 3));
            if ((v6->f0x2ac_8 & 1) != 0) {
                VCALL(v6, 0)(v6, 1) /* likely */;
            }
            v5 = v5 - 1;
        } while (v5 > -1);
    }
    *(uint32_u *)&g_142509178 = 0;
    if (*(uint32_u *)&g_14250917c != 0) {
        *(uint32_u *)&g_14250917c = 0;
        v7 = *(uint64_u *)&g_142509170;
        if (v7 != 0) {
            *(uint64_u *)&g_142509170 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    LeaveCriticalSection(&g_142509188) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
