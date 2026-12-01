/* sub_14058a490 @ 0x14058a490
 * 455 bytes, 23 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a51e sub_140300220
 *   0x14058a54f sub_1403029c0
 *   0x14058a566 sub_140300220
 *   0x14058a587 sub_140300650
 *   0x14058a5a6 sub_140300650
 *   0x14058a5d5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058a5ef (indirect)
 *   0x14058a60a (indirect)
 *   0x14058a62f (indirect)
 *   0x14058a635 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09858 g_141c09858 stored
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: i32@rax sub_14058a490(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058a490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14058a490_32 * */
    uint8_t _pad_0x120[228];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[28];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a490_0) == 564, "");

struct s_14058a490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[12];
    uint64_t f0x180_64;
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a490_32) == 393, "");

struct s_14058a490_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14058a490_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a490_33) == 16, "");

struct s_14058a490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_896 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a490_34) == 16, "");

struct class_141c09858; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x14058a490 sub_14058a490 (455 bytes)
// likely: the result (heuristic)
int32_t sub_14058a490(struct s_14058a490_0 *a1)
{
    int32_t v1;
    uint32_t v2, v9;
    struct s_14058a490_32 *v3;
    struct class_141b6a340 *v4;
    void *v5, *v7;
    uint64_t v6;
    struct s_14058a490_33 *v8;
    struct class_141c09858 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x230_32;
    v2 = a1->f0x204_32;
    if (((uint8_t)v2 & 4) != 0 || v1 < 2) {
        return (a1->f0x204_32 >> 2) & 1;
    }
    v3 = (struct s_14058a490_32 *)a1->f0x118_64;
    if ((v3->f0x188_8 & 1) == 0 || v3->f0x180_64 == 0 || (int32_t)a1->f0x224_32 >= (int32_t)a1->f0x228_32) {
        a1->f0x204_32 = v2 | 4;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_38 = (uint64_t)&g_141c09858;
            local_30 = (uint64_t)v3;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            if (v3->f0x170_32 != 0) {
                v4 = *(ptr_u *)&g_1423c1740;
                v5 = (void *)v4->vt->vf1(v4, 0) /* likely */;
                VCALL(v5, 6)(v5, (void *)v3 + 256, v3->f0x170_32) /* likely */;
            }
            if ((v3->f0x188_8 & 1) != 0) {
                v6 = v3->f0x180_64;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v7, 42)(v7, v6, 0) /* likely */;
                }
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_38, &g_1424f6f60, 16);
            v8 = (struct s_14058a490_33 *)local_30;
            v9 = local_28 - (uint32_t)(uint64_t)v8;
            if (v9 > 15) {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141c09858;
                    v8->f0x8_64 = (uint64_t)v3;
                }
            } else {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v8->f0x8_32 = v9;
                }
                sub_1403029c0(&local_38);
                v10 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
                if (v10 != NULL) {
                    v10->vt = (void *)&g_141c09858;
                    v10->f0x8_64 = (uint64_t)v3;
                }
                sub_140300650(local_20);
            }
            sub_140300650(&local_38);
        }
    } else {
        a1->f0x204_32 = v2 & 0xfffffffb;
    }
    return (a1->f0x204_32 >> 2) & 1;
}
