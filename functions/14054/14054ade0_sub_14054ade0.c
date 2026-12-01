/* sub_14054ade0 @ 0x14054ade0
 * 292 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054ae08 sub_140300220
 *   0x14054ae39 sub_1403029c0
 *   0x14054ae50 sub_140300220
 *   0x14054ae71 sub_140300650
 *   0x14054ae90 sub_140300650
 *   0x14054aec0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054aeda (indirect)
 *   0x14054aee3 (indirect)
 *   0x14054aeec (indirect)
 *   0x14054aef5 (indirect)
 *   0x14054aef8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0f30 u"UpdateCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bf0f18 g_141bf0f18 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69b0 g_1424f69b0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14054ade0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054ade0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ade0_0) == 33, "");

struct s_14054ade0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14054ade0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ade0_32) == 16, "");

struct s_14054ade0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_797 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ade0_33) == 16, "");

struct class_141bf0f18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14054ade0 sub_14054ade0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_14054ade0(struct s_14054ade0_0 *a1)
{
    struct s_14054ade0_32 *v1;
    uint32_t v2;
    struct class_141bf0f18 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141bf0f18;
        local_30 = (uint64_t)a1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if ((a1->f0x20_8 & 1) != 0 && *(uint32_u *)&g_1424f69b0 != 0) {
            VCALL(a1, 5)(a1, u"UpdateCommand") /* likely */;
            VCALL(a1, 3)(a1) /* likely */;
            VCALL(a1, 1)(a1) /* likely */;
            VCALL(a1, 4)(a1) /* likely */;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v1 = (struct s_14054ade0_32 *)local_30;
    v2 = local_28 - (uint32_t)(uint64_t)v1;
    if (v2 > 15) {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141bf0f18;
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
            v3->vt = (void *)&g_141bf0f18;
            v3->f0x8_64 = (uint64_t)a1;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
