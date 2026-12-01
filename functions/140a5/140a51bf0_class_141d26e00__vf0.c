/* class_141d26e00::vf0 @ 0x140a51bf0
 * name: class_141d26e00::vf0 (vtable); C name class_141d26e00__vf0
 * 670 bytes, 31 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8950
 * calls:
 *   0x140a51c18 sub_14094ce20
 *   0x140a51c4f sub_14094ce20
 *   0x140a51c62 (indirect)
 *   0x140a51c99 sub_140300220
 *   0x140a51cbc sub_1403029c0
 *   0x140a51cd2 sub_140300220
 *   0x140a51cf2 sub_140300650
 *   0x140a51d10 sub_140300650
 *   0x140a51d38 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51d43 (indirect)
 *   0x140a51d46 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51d5e sub_1405430c0
 *   0x140a51d68 sub_14038f5c0
 *   0x140a51d82 class_141d26ac0::class_141d26ac0
 *   0x140a51db3 sub_140300220
 *   0x140a51dd6 sub_1403029c0
 *   0x140a51dec sub_140300220
 *   0x140a51e10 sub_140300650
 *   0x140a51e32 sub_140300650
 *   0x140a51e5e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51e69 sub_140a51e90
 *   0x140a51e6e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d27920 u"FCreateRenderThreadResourcesCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27900 g_141d27900 stored
 *   0x141d27968 g_141d27968 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d26e00 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d26e00::vf2 at 0x140a6a3c0, through class_141d26e00::vf0 (vf0__purecall)
 */
struct s_140a51bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct class_1898 * */
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[380];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51bf0_1) == 592, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140a51bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51bf0_32) == 8, "");

struct s_140a51bf0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140a51bf0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51bf0_33) == 16, "");

struct s_140a51bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1925 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51bf0_34) == 16, "");

struct class_141d27900; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141d26ac0; /* likely: a class, its layout is in types.h */

struct s_140a51bf0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_1898 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51bf0_35) == 24, "");

struct s_140a51bf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1926 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51bf0_36) == 16, "");

struct class_141d27968; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a51bf0 class_141d26e00__vf0 (670 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf0(struct class_141d26e00 *this, struct s_140a51bf0_1 *a2)
{
    uint128_t v1, v4;
    float v2, v3;
    struct s_140a51bf0_32 *v5;
    struct s_140a51bf0_33 *v6;
    uint32_t v7, v12;
    struct class_141d27900 *v8;
    struct class_141d26ac0 *v9;
    struct class_141d26ac0 *v10;
    struct s_140a51bf0_35 *v11;
    struct class_141d27968 *v13;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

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
    v5 = (struct s_140a51bf0_32 *)VCALL(a2, 144)(a2, v4, v2) /* likely */;
    if (v5 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141d27900;
        local_40 = (uint64_t)v5;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(v5, 14)(v5, u"FCreateRenderThreadResourcesCommand") /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v6 = (struct s_140a51bf0_33 *)local_40;
        v7 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v6;
        if (v7 > 15) {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141d27900;
                v6->f0x8_64 = (uint64_t)v5;
            }
        } else {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v6->f0x8_32 = v7;
            }
            sub_1403029c0(&local_48);
            v8 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v8 != NULL) {
                v8->vt = (void *)&g_141d27900;
                v8->f0x8_64 = (uint64_t)v5;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    sub_1405430c0(v5, (void *)a2 + 208, a2->f0xcc_32);
    v9 = (struct class_141d26ac0 *)sub_14038f5c0(312) /* likely */;
    *(ptr_u *)shadow_1 = v9;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_141d26ac0 *)class_141d26ac0__ctor(v9, a2, v5, this);
    }
    a2->f0xc0_64 = (uint64_t)v10;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141d27968;
        local_40 = (uint64_t)this;
        *(ptr_u *)local_38 = v10;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140a51e90(this, v10);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 24);
        v11 = (struct s_140a51bf0_35 *)local_40;
        v12 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v11;
        if (v12 > 23) {
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)&g_141d27968;
                v11->f0x8_64 = (uint64_t)this;
                v11->f0x10_64 = (uint64_t)v10;
            }
        } else {
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v11->f0x8_32 = v12;
            }
            sub_1403029c0(&local_48);
            v13 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
            if (v13 != NULL) {
                v13->vt = (void *)&g_141d27968;
                v13->f0x8_64 = (uint64_t)this;
                v13->f0x10_64 = (uint64_t)v10;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    return;
}
