/* sub_140b42110 @ 0x140b42110
 * 280 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4213f sub_140300220
 *   0x140b42170 sub_1403029c0
 *   0x140b42187 sub_140300220
 *   0x140b421ad sub_140300650
 *   0x140b421d1 sub_140300650
 *   0x140b4220c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b42217 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d508c0 g_141d508c0 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b42110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b42110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42110_0) == 252, "");

struct s_140b42110_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140b42110_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42110_32) == 20, "");

struct s_140b42110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2197 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42110_33) == 16, "");

struct class_141d508c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140b42110 sub_140b42110 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140b42110(struct s_140b42110_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_140b42110_32 *v2;
    struct class_141d508c0 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141d508c0;
        local_30 = (uint64_t)a1;
        v1 = *(uint32_u *)a2;
        local_28 = v1;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0xf8_32 = v1;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 24);
    v2 = (struct s_140b42110_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 23) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141d508c0;
            v2->f0x8_64 = (uint64_t)a1;
            v2->f0x10_32 = *(uint32_u *)a2;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(&local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141d508c0;
            v4->f0x8_64 = (uint64_t)a1;
            v4->f0x10_32 = *(uint32_u *)a2;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
