/* sub_140594950 @ 0x140594950
 * 405 bytes, 12 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140594986 sub_140300220
 *   0x1405949b7 sub_1403029c0
 *   0x1405949ce sub_140300220
 *   0x140594a12 sub_140300650
 *   0x140594a54 sub_140300650
 *   0x140594aa3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140594ab6 (indirect)
 *   0x140594abc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09b68 g_141c09b68 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140594950(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140594950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594950_0) == 372, "");

struct s_140594950_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594950_32) == 24, "");

struct s_140594950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_903 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594950_33) == 16, "");

struct class_141c09b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

// 0x140594950 sub_140594950 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140594950(struct s_140594950_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v9;
    void *v4;
    struct s_140594950_32 *v5;
    struct class_141c09b68 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = a1->f0x170_32;
        v2 = (v1 >> 3) & 1;
        v3 = (v1 >> 2) & 1;
        local_38 = (uint64_t)&g_141c09b68;
        v4 = (void *)a1->f0x168_64;
        local_30 = (uint64_t)v4;
        local_28 = v3;
        local_24 = v2;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(v4, 89)(v4, v3, 0, v2) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v5 = (struct s_140594950_32 *)local_30;
        v6 = local_28 - (uint32_t)(uint64_t)v5;
        if (v6 > 23) {
            if (v5 != NULL) {
                v7 = a1->f0x170_32;
                v5->f0x0_64 = (uint64_t)&g_141c09b68;
                v5->f0x8_64 = a1->f0x168_64;
                v5->f0x10_32 = (v7 >> 2) & 1;
                v5->f0x14_32 = (v7 >> 3) & 1;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_38);
            v8 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v8 != NULL) {
                v9 = a1->f0x170_32;
                v8->vt = (void *)&g_141c09b68;
                v8->f0x8_64 = a1->f0x168_64;
                v8->f0x10_32 = (v9 >> 2) & 1;
                v8->f0x14_32 = (v9 >> 3) & 1;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
    }
    a1->f0x170_32 = a1->f0x170_32 & 0xfffffffe;
    a1->f0x170_32 = a1->f0x170_32 & 0xfffffffd;
    return;
}
