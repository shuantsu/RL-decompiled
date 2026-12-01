/* class_141d26e00::vf7 @ 0x140a69700
 * name: class_141d26e00::vf7 (vtable); C name class_141d26e00__vf7
 * 468 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a69729 sub_1402d2e70
 *   0x140a6976b sub_140300220
 *   0x140a6979c sub_1403029c0
 *   0x140a697b6 sub_140300220
 *   0x140a697f2 sub_140300650
 *   0x140a69829 sub_140300650
 *   0x140a6987c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a698b3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27b30 g_141d27b30 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a69700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140a69700_34 * */
    uint8_t _pad_0xa8[168];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69700_1) == 340, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5db8_64 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140a69700_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_1912 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69700_32) == 24, "");

struct s_140a69700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1933 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69700_33) == 16, "");

struct class_141d27b30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a69700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69700_34) == 252, "");

// 0x140a69700 class_141d26e00__vf7 (468 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf7(struct class_141d26e00 *this, struct s_140a69700_1 *a2)
{
    struct s_1402d2e70_0 *v1;
    uint32_t v2, v8;
    uint128_t v3, v5;
    struct s_140a69700_34 *v4;
    int32_t v6;
    struct s_140a69700_32 *v7;
    struct class_141d27b30 *v9;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a8;
    uint128_t local_a0;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_b8, (void *)a2 + 340);
    v2 = a2->f0x150_32;
    local_a0 = v_fmul32x4(*(uint128_u *)v1, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
    v3 = *(uint128_u *)((void *)a2 + 376);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_80 = (uint64_t)&g_141d27b30;
        v4 = (struct s_140a69700_34 *)a2->f0xa0_64;
        local_78 = (uint64_t)v4;
        local_70 = (uint64_t)this;
        v5 = local_a0;
        local_68 = v5;
        local_58 = v3;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v4 != NULL) {
            *(uint128_u *)((void *)v4 + 208) = v5;
            *(uint128_u *)((void *)v4 + 364) = v3;
            v6 = v4->f0xf8_32;
            if (v6 != -1) {
                *(uint128_u *)(this->f0x5db8_64 + (int64_t)v6 * 80 + 48) = v5;
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_b8, &g_1424f6f60, 56);
        v7 = (struct s_140a69700_32 *)local_b0;
        v8 = local_a8 - (uint32_t)(uint64_t)v7;
        if (v8 > 55) {
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)&g_141d27b30;
                v7->f0x8_64 = a2->f0xa0_64;
                v7->f0x10_64 = (uint64_t)this;
                *(uint128_u *)((void *)v7 + 24) = local_a0;
                *(uint128_u *)((void *)v7 + 40) = v3;
            }
        } else {
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v7->f0x8_32 = v8;
            }
            sub_1403029c0(local_b8);
            v9 = *(ptr_u *)(sub_140300220(local_48, &g_1424f6f60, 56) + 8);
            if (v9 != NULL) {
                v9->vt = (void *)&g_141d27b30;
                v9->f0x8_64 = a2->f0xa0_64;
                v9->f0x10_64 = (uint64_t)this;
                *(uint128_u *)((void *)v9 + 24) = local_a0;
                *(uint128_u *)((void *)v9 + 40) = v3;
            }
            sub_140300650(local_48);
        }
        sub_140300650(local_b8);
    }
    return;
}
