/* sub_1408a6a10 @ 0x1408a6a10
 * 460 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a6a50 (indirect)
 *   0x1408a6a7b (indirect)
 *   0x1408a6ad0 sub_140300220
 *   0x1408a6b01 sub_1403029c0
 *   0x1408a6b18 sub_140300220
 *   0x1408a6b45 sub_140300650
 *   0x1408a6b70 sub_140300650
 *   0x1408a6bb3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408a6bc3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cb8180 g_141cb8180 stored
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1408a6a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a6a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6a10_1) == 48, "");

struct s_1408a6a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64; /* struct s_1408a6a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6a10_0) == 272, "");

struct s_1408a6a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6a10_32) == 200, "");

struct s_1408a6a10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6a10_33) == 20, "");

struct s_1408a6a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1439 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6a10_34) == 16, "");

struct class_141cb8180; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1408a6a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6a10_35) == 184, "");

// 0x1408a6a10 sub_1408a6a10 (460 bytes)
// likely: that there is no result (heuristic)
void sub_1408a6a10(struct s_1408a6a10_0 *a1, struct s_1408a6a10_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint64_t v2;
    uint32_t v5, v9;
    struct s_1408a6a10_32 *v6;
    struct s_1408a6a10_33 *v8;
    struct class_141cb8180 *v10;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    v6 = (struct s_1408a6a10_32 *)a1->f0x108_64;
    if (v6 == NULL || v6->f0xc0_64 == 0) {
        return;
    }
    v7 = (void *)a1->f0xe0_64;
    if (v7 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_48, &g_1424f6f60, 24);
        v8 = (struct s_1408a6a10_33 *)local_40;
        v9 = local_38 - (uint32_t)(uint64_t)v8;
        if (v9 > 23) {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141cb8180;
                v8->f0x8_64 = a1->f0xe0_64;
                v8->f0x10_32 = v5;
            }
        } else {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v8->f0x8_32 = v9;
            }
            sub_1403029c0(&local_48);
            v10 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
            if (v10 != NULL) {
                v10->vt = (void *)&g_141cb8180;
                v10->f0x8_64 = a1->f0xe0_64;
                v10->f0x10_32 = v5;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
        return;
    }
    local_48 = (uint64_t)&g_141cb8180;
    local_40 = (uint64_t)v7;
    local_38 = v5;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint32_u *)(*(uint64_u *)v7 + 180) = v5;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
