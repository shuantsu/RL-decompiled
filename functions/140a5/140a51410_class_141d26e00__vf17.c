/* class_141d26e00::vf17 @ 0x140a51410
 * name: class_141d26e00::vf17 (vtable); C name class_141d26e00__vf17
 * 576 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a51447 sub_140300220
 *   0x140a5147a sub_1403029c0
 *   0x140a51491 sub_140300220
 *   0x140a514ab sub_140a6d0a0
 *   0x140a514dc sub_140300650
 *   0x140a514f3 sub_140a6d0a0
 *   0x140a51524 sub_140300650
 *   0x140a51536 sub_140a6d0a0
 *   0x140a51598 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a515bd sub_1402d7bd0
 *   0x140a515e4 sub_140324c10
 *   0x140a51630 sub_140a48710
 *   0x140a51635 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27c18 g_141d27c18 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6d0a0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5e60_64, f0x5e68_32, f0x5e6c_32 */

struct s_140a51410_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51410_32) == 56, "");

struct s_140a51410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1936 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51410_33) == 16, "");

struct class_141d27c18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_140a51410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51410_34) == 40, "");

struct s_140a51410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51410_35) == 40, "");

struct s_140a51410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51410_36) == 40, "");

// 0x140a51410 class_141d26e00__vf17 (576 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf17(struct class_141d26e00 *this, struct s_140a6d0a0_1 *a2)
{
    struct s_140a51410_36 *v1;
    uint128_t v2, v3;
    uint64_t v4, v8, v9, v10;
    int32_t v5, v6, v7;
    struct s_140a51410_32 *v11;
    uint32_t v12;
    struct s_140a51410_35 *v13;
    struct class_141d27c18 *v14;
    struct s_140a51410_34 *v15;
    uint8_t local_98[16];
    uint32_t local_88;
    uint128_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint8_t local_30[40];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = (struct s_140a51410_36 *)sub_140a6d0a0(local_30, a2);
        local_68 = (uint64_t)&g_141d27c18;
        local_60 = (uint64_t)this;
        v2 = *(uint128_u *)v1;
        local_80 = v2;
        local_58 = v2;
        v3 = *(uint128_u *)((void *)v1 + 16);
        *(uint128_u *)local_98 = v3;
        local_48 = v3;
        v4 = v1->f0x20_64;
        shadow_3 = v4;
        local_38 = v4;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v5 = this->f0x5e68_32;
        v6 = v5 + 1;
        this->f0x5e68_32 = v6;
        v7 = this->f0x5e6c_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 40);
            this->f0x5e6c_32 = v8;
            v9 = this->f0x5e60_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0x5e60_64 = sub_140324c10(v9, (uint32_t)(v8 * 5) << 3, 8) /* likely */;
            }
        }
        v10 = this->f0x5e60_64 + (int64_t)v5 * 40;
        if (v10 != 0) {
            *(uint128_u *)v10 = local_80;
            *(uint128_u *)(v10 + 16) = *(uint128_u *)local_98;
            *(uint64_u *)(v10 + 32) = shadow_3;
        }
        sub_140a48710(this->f0x5e60_64, this->f0x5e68_32);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 56);
        v11 = *(ptr_u *)&local_98[8];
        v12 = local_88 - (uint32_t)(uint64_t)v11;
        if (v12 > 55) {
            if (v11 != NULL) {
                v13 = (struct s_140a51410_35 *)sub_140a6d0a0(local_30, a2);
                v11->f0x0_64 = (uint64_t)&g_141d27c18;
                v11->f0x8_64 = (uint64_t)this;
                *(uint128_u *)((void *)v11 + 16) = *(uint128_u *)v13;
                *(uint128_u *)((void *)v11 + 32) = *(uint128_u *)((void *)v13 + 16);
                v11->f0x30_64 = v13->f0x20_64;
            }
        } else {
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v11->f0x8_32 = v12;
            }
            sub_1403029c0(local_98);
            v14 = *(ptr_u *)(sub_140300220(&local_80, &g_1424f6f60, 56) + 8);
            if (v14 != NULL) {
                v15 = (struct s_140a51410_34 *)sub_140a6d0a0(local_30, a2);
                v14->vt = (void *)&g_141d27c18;
                v14->f0x8_64 = (uint64_t)this;
                *(uint128_u *)((void *)v14 + 16) = *(uint128_u *)v15;
                *(uint128_u *)((void *)v14 + 32) = *(uint128_u *)((void *)v15 + 16);
                v14->f0x30_64 = v15->f0x20_64;
            }
            sub_140300650(&local_80);
        }
        sub_140300650(local_98);
    }
    return;
}
