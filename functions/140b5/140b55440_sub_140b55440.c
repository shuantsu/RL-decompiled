/* sub_140b55440 @ 0x140b55440
 * 343 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b55479 sub_140a647f0
 *   0x140b554b4 sub_140300220
 *   0x140b554e5 sub_1403029c0
 *   0x140b554fc sub_140300220
 *   0x140b55520 sub_140300650
 *   0x140b55542 sub_140300650
 *   0x140b5557b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b55586 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d53bd0 g_141d53bd0 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b55440(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b55440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b55440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a647f0_0 * */
    uint8_t _pad_0xc8[432];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55440_0) == 636, "");

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b55440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55440_32) == 368, "");

struct s_140b55440_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140b55440_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55440_33) == 20, "");

struct s_140b55440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2211 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55440_34) == 16, "");

struct class_141d53bd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140b55440 sub_140b55440 (343 bytes)
// likely: that there is no result (heuristic)
void sub_140b55440(struct s_140b55440_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5;
    struct s_140b55440_32 *v2;
    struct s_140b55440_33 *v4;
    struct class_141d53bd0 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x278_32;
    if (((v1 >> 1) & 1) == (uint32_t)a2) {
        return;
    }
    a1->f0x278_32 = (((uint32_t)(a2 << 1) ^ v1) & 2) ^ v1;
    v2 = (struct s_140b55440_32 *)sub_140a647f0(a1->f0xc0_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (a1->f0x278_32 >> 1) & 1;
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v4 = (struct s_140b55440_33 *)local_30;
        v5 = local_28 - (uint32_t)(uint64_t)v4;
        if (v5 > 23) {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141d53bd0;
                v4->f0x8_64 = (uint64_t)v2;
                v4->f0x10_32 = v3;
            }
        } else {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v4->f0x8_32 = v5;
            }
            sub_1403029c0(&local_38);
            v6 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v6 != NULL) {
                v6->vt = (void *)&g_141d53bd0;
                v6->f0x8_64 = (uint64_t)v2;
                v6->f0x10_32 = v3;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d53bd0;
    local_30 = (uint64_t)v2;
    local_28 = v3;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v2->f0x16c_32 = v3;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
