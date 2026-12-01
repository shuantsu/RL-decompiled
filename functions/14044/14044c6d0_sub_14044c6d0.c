/* sub_14044c6d0 @ 0x14044c6d0
 * 392 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044c70b (indirect)
 *   0x14044c734 sub_14054ace0
 *   0x14044c766 sub_140300220
 *   0x14044c797 sub_1403029c0
 *   0x14044c7ae sub_140300220
 *   0x14044c7cf sub_140300650
 *   0x14044c7ee sub_140300650
 *   0x14044c828 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14044c830 sub_140439070
 *   0x14044c83d sub_1417096b8
 *   0x14044c842 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b912c0 u"DeleteDecalRenderDataCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b912a8 g_141b912a8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14044c6d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140439070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14044c6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14044c6d0_32 * */
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c6d0_0) == 228, "");

struct s_14044c6d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c6d0_32) == 32, "");

struct s_14044c6d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14044c6d0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c6d0_33) == 16, "");

struct s_14044c6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_314 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c6d0_34) == 16, "");

struct class_141b912a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14044c6d0 sub_14044c6d0 (392 bytes)
// likely: that there is no result (heuristic)
void sub_14044c6d0(struct s_14044c6d0_0 *a1)
{
    struct s_14044c6d0_32 *v1;
    uint32_t v2, v8;
    uint64_t v3;
    int32_t v4, v6;
    void *v5;
    struct s_14044c6d0_33 *v7;
    struct class_141b912a8 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14044c6d0_32 *)a1->f0xd0_64;
    if (v1 != NULL) {
        a1->f0xd0_64 = 0;
        v2 = v1->f0x1c_32;
        v1->f0x1c_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    if ((int32_t)a1->f0xe0_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0xd8_64);
            if (v5 != NULL) {
                sub_14054ace0(v5 + 96);
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0xe0_32);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141b912a8;
        local_30 = (uint64_t)a1;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140439070(a1);
        sub_14038f780();
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v7 = (struct s_14044c6d0_33 *)local_30;
    v8 = local_28 - (uint32_t)(uint64_t)v7;
    if (v8 > 15) {
        if (v7 != NULL) {
            v7->f0x0_64 = (uint64_t)&g_141b912a8;
            v7->f0x8_64 = (uint64_t)a1;
        }
    } else {
        if (v7 != NULL) {
            v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v7->f0x8_32 = v8;
        }
        sub_1403029c0(&local_38);
        v9 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
        if (v9 != NULL) {
            v9->vt = (void *)&g_141b912a8;
            v9->f0x8_64 = (uint64_t)a1;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
