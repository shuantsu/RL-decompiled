/* sub_140553660 @ 0x140553660
 * 258 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140553688 sub_140300220
 *   0x1405536b9 sub_1403029c0
 *   0x1405536d0 sub_140300220
 *   0x1405536f1 sub_140300650
 *   0x140553710 sub_140300650
 *   0x140553744 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14055374f (indirect)
 *   0x140553752 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   sub_14054d3e0
 *   sub_14054d3e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0f68 u"ReleaseCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bf0f50 g_141bf0f50 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140553660(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140553660_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553660_32) == 16, "");

struct s_140553660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_798 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553660_33) == 16, "");

struct class_141bf0f50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140553660 sub_140553660 (258 bytes)
// likely: that there is no result (heuristic)
void sub_140553660(void *a1)
{
    struct s_140553660_32 *v1;
    uint32_t v2;
    struct class_141bf0f50 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141bf0f50;
        local_30 = (uint64_t)a1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(a1, 7)(a1, u"ReleaseCommand") /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14054d3e0(); return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v1 = (struct s_140553660_32 *)local_30;
    v2 = local_28 - (uint32_t)(uint64_t)v1;
    if (v2 > 15) {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141bf0f50;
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
            v3->vt = (void *)&g_141bf0f50;
            v3->f0x8_64 = (uint64_t)a1;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    sub_14054d3e0(); return;
}
