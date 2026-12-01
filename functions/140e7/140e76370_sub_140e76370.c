/* sub_140e76370 @ 0x140e76370
 * 621 bytes, 14 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e763c1 (indirect)
 *   0x140e763e8 (indirect)
 *   0x140e7640f (indirect)
 *   0x140e7643a (indirect)
 *   0x140e764ab sub_140300220
 *   0x140e764d9 sub_1403029c0
 *   0x140e764ef sub_140300220
 *   0x140e76524 sub_140300650
 *   0x140e76557 sub_140300650
 *   0x140e76598 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e765b0 sub_140498af0
 *   0x140e765b5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141eee108 g_141eee108 stored
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140e76370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e76370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76370_1) == 48, "");

struct s_140e76370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[1904];
    uint32_t f0x808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76370_0) == 2060, "");

struct s_140e76370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76370_32) == 12, "");

struct s_140e76370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3317 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76370_33) == 16, "");

struct class_141eee108; /* likely: a class, its layout is in types.h */

// 0x140e76370 sub_140e76370 (621 bytes)
// likely: that there is no result (heuristic)
void sub_140e76370(struct s_140e76370_0 *a1, struct s_140e76370_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6;
    uint128_t v9, v10, v11;
    struct s_140e76370_32 *v12;
    uint32_t v13;
    struct class_141eee108 *v14;
    uint32_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0[24];
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint128_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint128_u *)&local_d8[4] = 0;
    *(uint64_u *)&local_d8[20] = 0;
    *(uint32_u *)&local_d8[28] = 0;
    *(uint64_u *)local_e8 = a1->f0x90_64;
    *(uint32_u *)&local_d8[24] = (a1->f0x808_32 & 2) | (*(uint32_u *)&local_d8[24] & 0xfffffffd) | 0x10;
    *(uint32_u *)&local_d8[20] = shadow_0;
    *(uint32_u *)&local_d8[16] = shadow_1;
    *(uint32_u *)&local_d8[12] = shadow_3;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_88 = (uint64_t)&g_141eee108;
        v9 = *(uint128_u *)local_e8;
        local_80 = v9;
        v10 = *(uint128_u *)local_d8;
        local_70 = v10;
        v11 = *(uint128_u *)&local_d8[16];
        local_60 = v11;
        local_f8 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)local_e8 = v9;
        *(uint128_u *)local_d8 = v10;
        *(uint128_u *)&local_d8[16] = v11;
        sub_140498af0(local_e8);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_b8, &g_1424f6f60, 56);
        v12 = (struct s_140e76370_32 *)local_b0;
        v13 = local_a8 - (uint32_t)(uint64_t)v12;
        if (v13 > 55) {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141eee108;
                *(uint128_u *)&v12->f0x8_32 = *(uint128_u *)local_e8;
                *(uint128_u *)((void *)v12 + 24) = *(uint128_u *)local_d8;
                *(uint128_u *)((void *)v12 + 40) = *(uint128_u *)&local_d8[16];
            }
        } else {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v12->f0x8_32 = v13;
            }
            sub_1403029c0(local_b8);
            v14 = *(ptr_u *)(sub_140300220(local_a0, &g_1424f6f60, 56) + 8);
            if (v14 != NULL) {
                v14->vt = (void *)&g_141eee108;
                *(uint128_u *)((void *)v14 + 8) = *(uint128_u *)local_e8;
                *(uint128_u *)((void *)v14 + 24) = *(uint128_u *)local_d8;
                *(uint128_u *)((void *)v14 + 40) = *(uint128_u *)&local_d8[16];
            }
            sub_140300650(local_a0);
        }
        sub_140300650(local_b8);
    }
    return;
}
