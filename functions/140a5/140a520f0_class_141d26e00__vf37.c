/* class_141d26e00::vf37 @ 0x140a520f0
 * name: class_141d26e00::vf37 (vtable); C name class_141d26e00__vf37
 * 499 bytes, 26 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8970
 * calls:
 *   0x140a52132 sub_14038f5c0
 *   0x140a52147 sub_1405468e0
 *   0x140a52172 sub_140300220
 *   0x140a521a3 sub_1403029c0
 *   0x140a521ba sub_140300220
 *   0x140a521e3 sub_140300650
 *   0x140a5220a sub_140300650
 *   0x140a52243 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a52255 sub_140520bc0
 *   0x140a5227a (indirect)
 *   0x140a52294 (indirect)
 *   0x140a522a3 sub_1417096b8
 *   0x140a522c2 sub_140301160
 *   0x140a522c7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d28368 g_141d28368 stored
 *   0x1422c3e84 g_1422c3e84 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a520f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a520f0_1) == 193, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_1405468e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a520f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1405468e0_0 * */
            uint64_t f0x18_64; /* struct class_1912 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140a520f0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a520f0_32) == 32, "");

struct s_140a520f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1962 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a520f0_33) == 16, "");

struct class_141d28368; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140a520f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a520f0_34) == 48, "");

// 0x140a520f0 class_141d26e00__vf37 (499 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf37(struct class_141d26e00 *this, struct s_140a520f0_1 *a2)
{
    struct s_1405468e0_0 *v1;
    struct s_1405468e0_0 *v2;
    void *v3, *v7, *v9;
    uint64_t v4, v6, v8;
    struct s_140a520f0_34 *v5;
    struct s_140a520f0_32 *v10;
    uint32_t v11;
    struct class_141d28368 *v12;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    if ((a2->f0xc0_8 & 2) == 0) {
        return;
    }
    if (*(uint32_u *)&g_1422c3e84 == 0) {
        return;
    }
    v1 = (struct s_1405468e0_0 *)sub_14038f5c0(80) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1405468e0_0 *)sub_1405468e0(v1, a2);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_30 = (uint64_t)&g_141d28368;
        local_28 = (uint64_t)a2;
        local_20 = (uint64_t)v2;
        local_18 = (uint64_t)this;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v3 = (void *)this + 0x6128;
        v4 = sub_140520bc0(v3, a2);
        if (v4 != 0) {
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                v6 = v5->f0x28_64;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v7, 230)(v7, v6) /* likely */;
                }
                v8 = v5->f0x20_64;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v9, 230)(v9, v8) /* likely */;
                }
                sub_14038f780();
            }
        }
        local_48 = (uint64_t)a2;
        local_40 = (uint64_t)v2;
        sub_140301160(v3, shadow_1, &local_48, 0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 32);
        v10 = (struct s_140a520f0_32 *)local_40;
        v11 = local_38 - (uint32_t)(uint64_t)v10;
        if (v11 > 31) {
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)&g_141d28368;
                v10->f0x8_64 = (uint64_t)a2;
                v10->f0x10_64 = (uint64_t)v2;
                v10->f0x18_64 = (uint64_t)this;
            }
        } else {
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v10->f0x8_32 = v11;
            }
            sub_1403029c0(&local_48);
            v12 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
            if (v12 != NULL) {
                v12->vt = (void *)&g_141d28368;
                v12->f0x8_64 = (uint64_t)a2;
                v12->f0x10_64 = (uint64_t)v2;
                v12->f0x18_64 = (uint64_t)this;
            }
            sub_140300650(&local_30);
        }
        sub_140300650(&local_48);
    }
    return;
}
