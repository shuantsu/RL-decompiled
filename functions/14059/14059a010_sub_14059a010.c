/* sub_14059a010 @ 0x14059a010
 * 341 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059a04c sub_140300220
 *   0x14059a07d sub_1403029c0
 *   0x14059a094 sub_140300220
 *   0x14059a0bc sub_140300650
 *   0x14059a0e2 sub_140300650
 *   0x14059a11e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059a129 (indirect)
 *   0x14059a135 (indirect)
 *   0x14059a13b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c09b48 u"PauseCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09b98 g_141c09b98 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14059a010(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14059a010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14059a010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a010_0) == 372, "");

struct s_14059a010_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a010_32) == 16, "");

struct s_14059a010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_905 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a010_33) == 16, "");

struct class_141c09b98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14059a010 sub_14059a010 (341 bytes)
void sub_14059a010(struct s_14059a010_0 *a1)
{
    void *v1;
    struct s_14059a010_32 *v2;
    uint32_t v3;
    struct class_141c09b98 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x168_64;
    if (v1 == NULL) {
        a1->f0x170_32 = a1->f0x170_32 | 2;
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141c09b98;
        local_30 = (uint64_t)v1;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(v1, 91)(v1, u"PauseCommand") /* likely */;
        VCALL(v1, 86)(v1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x170_32 = a1->f0x170_32 | 2;
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v2 = (struct s_14059a010_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 15) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141c09b98;
            v2->f0x8_64 = a1->f0x168_64;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(&local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141c09b98;
            v4->f0x8_64 = a1->f0x168_64;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    a1->f0x170_32 = a1->f0x170_32 | 2;
    return;
}
