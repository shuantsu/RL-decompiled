/* sub_14058a050 @ 0x14058a050
 * 302 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a089 sub_14063cd50
 *   0x14058a0ad sub_140300220
 *   0x14058a0de sub_1403029c0
 *   0x14058a0f5 sub_140300220
 *   0x14058a116 sub_140300650
 *   0x14058a135 sub_140300650
 *   0x14058a165 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058a16d sub_14059ad30
 *   0x14058a172 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c097a8 g_141c097a8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb560 g_1424fb560 arg
 * interface:
 *   signature: void sub_14058a050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058a050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14058a050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14058a050_32 * */
    uint8_t _pad_0x70[280];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a050_0) == 396, "");

struct s_14058a050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a050_32) == 564, "");

struct s_14058a050_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14058a050_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a050_33) == 16, "");

struct s_14058a050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_893 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a050_34) == 16, "");

struct class_141c097a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14058a050 sub_14058a050 (302 bytes)
// likely: that there is no result (heuristic)
void sub_14058a050(struct s_14058a050_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_14058a050_33 *v2;
    struct class_141c097a8 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)(a1->f0x68_64 + 560) = 101;
    v1 = a1->f0x188_32;
    a1->f0x188_32 = (((a2 << 1) ^ v1) & 2) ^ v1;
    sub_14063cd50(&g_1424fb560, a1->f0x68_64);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141c097a8;
        local_30 = (uint64_t)a1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14059ad30(a1);
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v2 = (struct s_14058a050_33 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 15) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141c097a8;
            v2->f0x8_64 = (uint64_t)a1;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(&local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141c097a8;
            v4->f0x8_64 = (uint64_t)a1;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
