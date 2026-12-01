/* sub_1405947f0 @ 0x1405947f0
 * 334 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059482c sub_140300220
 *   0x14059485d sub_1403029c0
 *   0x140594874 sub_140300220
 *   0x14059489c sub_140300650
 *   0x1405948c2 sub_140300650
 *   0x1405948fe void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059490e (indirect)
 *   0x140594914 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09b80 g_141c09b80 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1405947f0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405947f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405947f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405947f0_0) == 372, "");

struct s_1405947f0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405947f0_32) == 16, "");

struct s_1405947f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_904 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405947f0_33) == 16, "");

struct class_141c09b80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1405947f0 sub_1405947f0 (334 bytes)
void sub_1405947f0(struct s_1405947f0_0 *a1)
{
    void *v1;
    struct s_1405947f0_32 *v2;
    uint32_t v3;
    struct class_141c09b80 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x168_64;
    if (v1 == NULL) {
        a1->f0x170_32 = a1->f0x170_32 | 1;
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141c09b80;
        local_30 = (uint64_t)v1;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(v1, 90)(v1, 1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x170_32 = a1->f0x170_32 | 1;
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v2 = (struct s_1405947f0_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 15) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141c09b80;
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
            v4->vt = (void *)&g_141c09b80;
            v4->f0x8_64 = a1->f0x168_64;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    a1->f0x170_32 = a1->f0x170_32 | 1;
    return;
}
