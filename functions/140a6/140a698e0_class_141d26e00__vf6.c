/* class_141d26e00::vf6 @ 0x140a698e0
 * name: class_141d26e00::vf6 (vtable); C name class_141d26e00__vf6
 * 1003 bytes, 19 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a69967 (indirect)
 *   0x140a6999a sub_140300220
 *   0x140a699da sub_1403029c0
 *   0x140a699f4 sub_140300220
 *   0x140a69a86 sub_140300650
 *   0x140a69b19 sub_140300650
 *   0x140a69be5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a69c05 sub_140a60120
 *   0x140a69c98 sub_140a5b3e0
 *   0x140a69caf sub_140a528c0
 *   0x140a69cb4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27b00 u"UpdateLightTransform"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27ae8 g_141d27ae8 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a698e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_140a698e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a698e0_1) == 168, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a698e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a698e0_32) == 24, "");

struct s_140a698e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1932 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a698e0_33) == 16, "");

struct class_141d27ae8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a698e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[95];
    uint64_t f0x1b0_64; /* struct s_140a698e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a698e0_34) == 440, "");

struct s_140a698e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a698e0_35) == 24000, "");

// 0x140a698e0 class_141d26e00__vf6 (1003 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf6(struct class_141d26e00 *this, struct s_140a698e0_1 *a2)
{
    uint128_t v1;
    struct s_140a698e0_34 *v2;
    uint8_t v3, v5;
    int32_t v4;
    struct s_140a698e0_32 *v6;
    uint32_t v7;
    struct class_141d27ae8 *v8;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_138 = *(uint128_u *)((void *)a2 + 240);
    local_128 = *(uint128_u *)((void *)a2 + 256);
    local_118 = *(uint128_u *)((void *)a2 + 272);
    local_108 = *(uint128_u *)((void *)a2 + 288);
    local_178 = *(uint128_u *)((void *)a2 + 176);
    local_168 = *(uint128_u *)((void *)a2 + 192);
    local_158 = *(uint128_u *)((void *)a2 + 208);
    local_148 = *(uint128_u *)((void *)a2 + 224);
    v1 = *(uint128_u *)VCALL(a2, 95)(a2, &local_f8) /* likely */;
    local_f8 = v1;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_b8 = (uint64_t)&g_141d27ae8;
        local_b0 = (uint64_t)this;
        v2 = (struct s_140a698e0_34 *)a2->f0xa0_64;
        local_a8 = (uint64_t)v2;
        local_98 = local_178;
        local_88 = local_168;
        local_78 = local_158;
        local_68 = local_148;
        local_58 = local_138;
        local_48 = local_128;
        local_38 = local_118;
        local_28 = local_108;
        local_18 = v1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v2 == NULL) {
            AK__TempAlloc__DumpTempAllocsToFile();
            return;
        }
        v3 = v2->f0x150_8;
        if (v3 != 2 && v3 != 3) {
            sub_140a60120(v2);
        }
        *(uint128_u *)((void *)v2 + 64) = local_178;
        *(uint128_u *)((void *)v2 + 80) = local_168;
        *(uint128_u *)((void *)v2 + 96) = local_158;
        *(uint128_u *)((void *)v2 + 112) = local_148;
        *(uint128_u *)((void *)v2 + 128) = local_138;
        *(uint128_u *)((void *)v2 + 144) = local_128;
        *(uint128_u *)((void *)v2 + 160) = local_118;
        *(uint128_u *)((void *)v2 + 176) = local_108;
        *(uint128_u *)((void *)v2 + 192) = local_f8;
        v4 = v2->f0xf8_32;
        if (v4 != -1) {
            sub_140a5b3e0((int64_t)v4 * 80 + *(uint64_u *)(v2->f0x1b0_64 + 0x5db8), v2);
            v5 = v2->f0x150_8;
            if (v5 != 2 && v5 != 3) {
                sub_140a528c0(v2);
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_e8, &g_1424f6f60, 176);
    v6 = (struct s_140a698e0_32 *)local_e0;
    v7 = local_d8 - (uint32_t)(uint64_t)v6;
    if (v7 > 175) {
        if (v6 != NULL) {
            v6->f0x0_64 = (uint64_t)&g_141d27ae8;
            v6->f0x8_64 = (uint64_t)this;
            v6->f0x10_64 = a2->f0xa0_64;
            *(uint128_u *)((void *)v6 + 32) = local_178;
            *(uint128_u *)((void *)v6 + 48) = local_168;
            *(uint128_u *)((void *)v6 + 64) = local_158;
            *(uint128_u *)((void *)v6 + 80) = local_148;
            *(uint128_u *)((void *)v6 + 96) = local_138;
            *(uint128_u *)((void *)v6 + 112) = local_128;
            *(uint128_u *)((void *)v6 + 128) = local_118;
            *(uint128_u *)((void *)v6 + 144) = local_108;
            *(uint128_u *)((void *)v6 + 160) = local_f8;
        }
    } else {
        if (v6 != NULL) {
            v6->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v6->f0x8_32 = v7;
        }
        sub_1403029c0(local_e8);
        v8 = *(ptr_u *)(sub_140300220(local_d0, &g_1424f6f60, 176) + 8);
        if (v8 != NULL) {
            v8->vt = (void *)&g_141d27ae8;
            v8->f0x8_64 = (uint64_t)this;
            v8->f0x10_64 = a2->f0xa0_64;
            *(uint128_u *)((void *)v8 + 32) = local_178;
            *(uint128_u *)((void *)v8 + 48) = local_168;
            *(uint128_u *)((void *)v8 + 64) = local_158;
            *(uint128_u *)((void *)v8 + 80) = local_148;
            *(uint128_u *)((void *)v8 + 96) = local_138;
            *(uint128_u *)((void *)v8 + 112) = local_128;
            *(uint128_u *)((void *)v8 + 128) = local_118;
            *(uint128_u *)((void *)v8 + 144) = local_108;
            *(uint128_u *)((void *)v8 + 160) = local_f8;
        }
        sub_140300650(local_d0);
    }
    sub_140300650(local_e8);
    return;
}
