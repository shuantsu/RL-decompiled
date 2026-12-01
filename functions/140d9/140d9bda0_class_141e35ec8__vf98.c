/* class_141e35ec8::vf98 @ 0x140d9bda0
 * name: class_141e35ec8::vf98 (vtable); C name class_141e35ec8__vf98
 * 664 bytes, 23 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4850
 * calls:
 *   0x140d9bdd7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140d9be41 sub_140324c10
 *   0x140d9bea8 sub_140324c10
 *   0x140d9bed8 memcpy (import)
 *   0x140d9bf05 sub_1409e0970
 *   0x140d9bf19 sub_14038f5c0
 *   0x140d9bf33 class_141ba3a70::class_141ba3a70 (2)
 *   0x140d9bf5f sub_1409e0890
 *   0x140d9bf70 sub_1402d2e70
 *   0x140d9bfdb sub_1409cd7d0
 *   0x140d9bfea sub_1409e0890
 *   0x140d9bfff sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e394e8 g_141e394e8 stored
 *   0x142383cdc g_142383cdc arg
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e35ec8 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141e35ec8 vtable_141e35ec8 [code]
 * interface:
 *   signature: void class_141e35ec8__vf98(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9bda0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bda0_3) == 20, "");

struct s_140d9bda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bda0_1) == 40, "");

struct class_141e35ec8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_140d9bda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bda0_32) == 10, "");

struct s_140d9bda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bda0_33) == 116, "");

struct s_140d9bda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bda0_34) == 200, "");

struct class_141e394e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32 */

struct s_140d9bda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bda0_35) == 200, "");

// 0x140d9bda0 class_141e35ec8__vf98 (664 bytes)
// likely: that there is no result (heuristic)
void class_141e35ec8__vf98(struct class_141e35ec8 *this, struct s_140d9bda0_1 *a2, uint64_t a3, struct s_140d9bda0_3 *a4)
{
    uint64_t v1, v9;
    int32_t v2, v7, v13;
    struct s_140d9bda0_32 *v3, *v6;
    struct s_140d9bda0_33 *v4;
    uint32_t v5;
    bool v8, v10, v11;
    struct class_141e394e8 *v12;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    local_90 = a2->f0x20_64;
    AK__TempAlloc__DumpTempAllocsToFile();
    if ((int32_t)this->f0xd0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        shadow_1 = f32_to_i32_trunc((*(float_u *)(v1 + this->f0xc8_64) - a4->f0xc_f32) * a4->f0x10_f32);
        local_80 = 0;
        *(uint32_u *)local_78 = 5;
        *(uint32_u *)&local_78[4] = 5;
        v3 = (struct s_140d9bda0_32 *)sub_140324c10(0, 10, 8) /* likely */;
        local_80 = (uint64_t)v3;
        v3->f0x0_64 = 0x65006e006f004e;
        v3->f0x8_16 = 0;
        v4 = *(ptr_u *)(v1 + this->f0xc8_64 + 8);
        if (v4 == NULL) {
            v5 = 5;
            v6 = v3;
        } else if ((void *)&local_80 == &v4->f0x68_64) {
            v5 = 5;
            v6 = v3;
        } else {
            v7 = v4->f0x70_32;
            *(uint32_u *)&local_78[4] = v7;
            *(uint32_u *)local_78 = v7;
            if (v3 == NULL) {
                if (v7 < 1) {
                    v8 = v7 == 0;
                    v6 = v3;
                    goto L_b7;
                }
            }
            v3 = (struct s_140d9bda0_32 *)sub_140324c10(v3, (uint32_t)(v7 << 1), 8) /* likely */;
            local_80 = (uint64_t)v3;
            v8 = v7 == 0;
            v6 = v3;
        L_b7:
            if (v8) {
                v5 = v7;
            } else {
                if (v4->f0x70_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = v4->f0x68_64;
                }
                memcpy(v3, v9, (int64_t)v7 << 1) /* likely */;
                v5 = v7;
            }
        }
        v10 = v5 != 0;
        sub_1409e0970(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_98, &shadow_0, v10 ? (uint64_t)v3 : (uint64_t)&g_141a682c0);
        v11 = local_90 == 0;
        if (!v11) {
            v12 = (struct class_141e394e8 *)sub_14038f5c0(56) /* likely */;
            local_88 = (uint64_t)v12;
            if (v12 != NULL) {
                class_141ba3a70__ctor_2((struct class_141ba3a70 *)v12, 3);
                v12->vt = (void *)&g_141e394e8;
                v12->f0x20_64 = shadow_2;
                v12->f0x28_64 = (uint64_t)this;
                v12->f0x30_32 = v2;
            }
            sub_1409e0890(a2, v12);
        }
        sub_1402d2e70(local_70, &g_142383cdc);
        a4 = (struct s_140d9bda0_3 *)shadow_3;
        sub_1409cd7d0(a2, v_sitof32x4((uint128_t)(shadow_1 + 2)), v_sitof32x4((uint128_t)(a4->f0x8_32 - shadow_0 - 5)), v10 ? (uint64_t)v6 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_70, 0x3f800000, 0x3f800000);
        if (!v11) {
            sub_1409e0890(a2, 0);
        }
        *(uint64_u *)local_78 = 0;
        if (v6 != NULL) {
            sub_140324820(v6) /* likely */;
            local_80 = 0;
        }
        v13 = v2 + 1;
        v1 = v1 + 16;
        v2 = v13;
    } while (v2 < (int32_t)this->f0xd0_32);
    return;
}
