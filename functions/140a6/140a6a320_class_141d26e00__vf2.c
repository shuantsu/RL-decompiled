/* class_141d26e00::vf2 @ 0x140a6a320
 * name: class_141d26e00::vf2 (vtable); C name class_141d26e00__vf2
 * 917 bytes, 20 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6a347 sub_14094ce20
 *   0x140a6a37e sub_14094ce20
 *   0x140a6a39b (indirect)
 *   0x140a6a3b4 (indirect)
 *   0x140a6a3c0 (indirect)
 *   0x140a6a40f sub_140385720
 *   0x140a6a461 sub_140300220
 *   0x140a6a498 sub_1403029c0
 *   0x140a6a4af sub_140300220
 *   0x140a6a54f sub_140300650
 *   0x140a6a5f0 sub_140300650
 *   0x140a6a69c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a6a6a5 sub_140a53bc0
 *   0x140a6a6aa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d279b0 g_141d279b0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d26e00 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6a320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[172];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[380];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a320_1) == 592, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140a6a320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a320_32) == 12, "");

struct s_140a6a320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1927 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a320_33) == 16, "");

struct class_141d279b0; /* likely: a class, its layout is in types.h */

// 0x140a6a320 class_141d26e00__vf2 (917 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf2(struct class_141d26e00 *this, struct s_140a6a320_1 *a2)
{
    uint128_t v1, v4;
    float v2, v3;
    void *v5;
    struct s_140a6a320_32 *v6;
    uint32_t v7;
    struct class_141d279b0 *v8;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1b0[24];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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

    v1 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v2 = a2->f0x24c_f32;
    v3 = as_f32((uint32_t)v1) - v2;
    if (-0.0001f > v3) {
        v4 = 0xb8d1b717;
    } else {
        if (!(0.0001f > v2) && !(v3 > 0.0001f)) {
            v4 = 0x38d1b717;
            goto L_b4;
        }
        v4 = 0x38d1b717;
    }
    a2->f0x24c_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
L_b4:
    if (a2->f0xc0_64 == 0) {
        this->vt->vf0__purecall(this, a2) /* likely */;
        return;
    }
    if ((uint32_t)VCALL(a2, 145)(a2, v4, v2) /* likely */ == 0) {
        *(uint64_u *)local_198 = a2->f0xc0_64;
        v5 = (void *)a2 + 208;
        local_188 = *(uint128_u *)v5;
        local_178 = *(uint128_u *)((void *)a2 + 224);
        local_168 = *(uint128_u *)((void *)a2 + 240);
        local_158 = *(uint128_u *)((void *)a2 + 256);
        sub_140385720(v5, &local_148);
        local_108 = *(uint128_u *)((void *)a2 + 164);
        *(uint64_u *)local_f8 = a2->f0xb4_64;
        *(uint32_u *)&local_f8[8] = a2->f0xbc_32;
        *(uint32_u *)&local_f8[12] = a2->f0xcc_32;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_d8 = (uint64_t)&g_141d279b0;
            local_c8 = *(uint128_u *)local_198;
            local_b8 = local_188;
            local_a8 = local_178;
            local_98 = local_168;
            local_88 = local_158;
            local_78 = local_148;
            local_68 = local_138;
            local_58 = local_128;
            local_48 = local_118;
            local_38 = local_108;
            local_28 = *(uint128_u *)local_f8;
            local_18 = local_e8;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140a53bc0(&local_c8);
            AK__TempAlloc__DumpTempAllocsToFile();
            return;
        }
        sub_140300220(local_1c8, &g_1424f6f60, 208);
        v6 = (struct s_140a6a320_32 *)local_1c0;
        v7 = local_1b8 - (uint32_t)(uint64_t)v6;
        if (v7 > 207) {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141d279b0;
                *(uint128_u *)((void *)v6 + 16) = *(uint128_u *)local_198;
                *(uint128_u *)((void *)v6 + 32) = local_188;
                *(uint128_u *)((void *)v6 + 48) = local_178;
                *(uint128_u *)((void *)v6 + 64) = local_168;
                *(uint128_u *)((void *)v6 + 80) = local_158;
                *(uint128_u *)((void *)v6 + 96) = local_148;
                *(uint128_u *)((void *)v6 + 112) = local_138;
                *(uint128_u *)((void *)v6 + 128) = local_128;
                *(uint128_u *)((void *)v6 + 144) = local_118;
                *(uint128_u *)((void *)v6 + 160) = local_108;
                *(uint128_u *)((void *)v6 + 176) = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v6 + 192) = local_e8;
            }
        } else {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v6->f0x8_32 = v7;
            }
            sub_1403029c0(local_1c8);
            v8 = *(ptr_u *)(sub_140300220(local_1b0, &g_1424f6f60, 208) + 8);
            if (v8 != NULL) {
                v8->vt = (void *)&g_141d279b0;
                *(uint128_u *)((void *)v8 + 16) = *(uint128_u *)local_198;
                *(uint128_u *)((void *)v8 + 32) = local_188;
                *(uint128_u *)((void *)v8 + 48) = local_178;
                *(uint128_u *)((void *)v8 + 64) = local_168;
                *(uint128_u *)((void *)v8 + 80) = local_158;
                *(uint128_u *)((void *)v8 + 96) = local_148;
                *(uint128_u *)((void *)v8 + 112) = local_138;
                *(uint128_u *)((void *)v8 + 128) = local_128;
                *(uint128_u *)((void *)v8 + 144) = local_118;
                *(uint128_u *)((void *)v8 + 160) = local_108;
                *(uint128_u *)((void *)v8 + 176) = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v8 + 192) = local_e8;
            }
            sub_140300650(local_1b0);
        }
        sub_140300650(local_1c8);
        return;
    }
    this->vt->vf1__purecall(this, a2, 1) /* likely */;
    this->vt->vf0__purecall(this, a2) /* likely */;
    return;
}
