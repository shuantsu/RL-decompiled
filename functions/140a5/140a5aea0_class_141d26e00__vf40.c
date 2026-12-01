/* class_141d26e00::vf40 @ 0x140a5aea0
 * name: class_141d26e00::vf40 (vtable); C name class_141d26e00__vf40
 * 441 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5aeee sub_140300220
 *   0x140a5af1f sub_1403029c0
 *   0x140a5af36 sub_140300220
 *   0x140a5af5f sub_140300650
 *   0x140a5af86 sub_140300650
 *   0x140a5afbf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5affb sub_1402d7bd0
 *   0x140a5b01c sub_140324c10
 *   0x140a5b038 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5b03e sub_14054d3e0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d280a0 u"FGetRelevantLightsCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d28088 g_141d28088 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5aea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a5aea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_1) == 200, "");

struct s_140a5aea0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_2) == 16, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a5aea0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a5aea0_1 * */
            uint64_t f0x18_64; /* struct s_140a5aea0_2 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_32) == 32, "");

struct s_140a5aea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1953 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_33) == 16, "");

struct class_141d28088; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140a5aea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140a5aea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_34) == 208, "");

struct s_140a5aea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a5aea0_36 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140a5aea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_35) == 72, "");

struct s_140a5aea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aea0_36) == 24, "");

// 0x140a5aea0 class_141d26e00__vf40 (441 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf40(struct class_141d26e00 *this, struct s_140a5aea0_1 *a2, struct s_140a5aea0_2 *a3)
{
    struct s_140a5aea0_34 *v1;
    struct s_140a5aea0_35 *v2;
    struct s_140a5aea0_36 *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v8;
    struct s_140a5aea0_32 *v9;
    uint32_t v10;
    struct class_141d28088 *v11;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_30 = (uint64_t)&g_141d28088;
        local_28 = (uint64_t)this;
        local_20 = (uint64_t)a2;
        local_18 = (uint64_t)a3;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v1 = (struct s_140a5aea0_34 *)a2->f0xc0_64;
        if (v1 != NULL) {
            v2 = (struct s_140a5aea0_35 *)v1->f0xc8_64;
            while (v2 != NULL) {
                v3 = (struct s_140a5aea0_36 *)v2->f0x10_64;
                v4 = a3->f0x8_32;
                v5 = v4 + 1;
                a3->f0x8_32 = v5;
                v6 = a3->f0xc_32;
                if (v5 <= v6) goto continue_b19;
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
                a3->f0xc_32 = v7;
                v8 = a3->f0x0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            continue_b19:
                *(uint64_u *)(a3->f0x0_64 + ((int64_t)v4 << 3)) = v3->f0x10_64;
                v2 = (struct s_140a5aea0_35 *)v2->f0x40_64;
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_48, &g_1424f6f60, 32);
        v9 = (struct s_140a5aea0_32 *)local_40;
        v10 = local_38 - (uint32_t)(uint64_t)v9;
        if (v10 > 31) {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141d28088;
                v9->f0x8_64 = (uint64_t)this;
                v9->f0x10_64 = (uint64_t)a2;
                v9->f0x18_64 = (uint64_t)a3;
            }
        } else {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v9->f0x8_32 = v10;
            }
            sub_1403029c0(local_48);
            v11 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
            if (v11 != NULL) {
                v11->vt = (void *)&g_141d28088;
                v11->f0x8_64 = (uint64_t)this;
                v11->f0x10_64 = (uint64_t)a2;
                v11->f0x18_64 = (uint64_t)a3;
            }
            sub_140300650(&local_30);
        }
        sub_140300650(local_48);
    }
    sub_14054d3e0();
    return;
}
