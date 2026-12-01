/* class_141d26e00::vf33 @ 0x140a53190
 * name: class_141d26e00::vf33 (vtable); C name class_141d26e00__vf33
 * 420 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a531ab (indirect)
 *   0x140a531db sub_1402d7bd0
 *   0x140a53203 sub_140324c10
 *   0x140a53239 sub_140300220
 *   0x140a5326a sub_1403029c0
 *   0x140a53281 sub_140300220
 *   0x140a532a6 sub_140300650
 *   0x140a532c9 sub_140300650
 *   0x140a53308 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a53319 sub_1402e5da0
 *   0x140a5331e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27cc0 g_141d27cc0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 33, overrides _purecall) [likely]
 * vtable slots:
 *   slot 33 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf33(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a53190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53190_1) == 168, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5e90_64, f0x5e98_32, f0x5e9c_32 */

struct s_140a53190_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a53190_32) == 24, "");

struct s_140a53190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1940 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53190_33) == 16, "");

struct class_141d27cc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a53190 class_141d26e00__vf33 (420 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf33(struct class_141d26e00 *this, struct s_140a53190_1 *a2)
{
    uint64_t v1, v5, v6;
    int32_t v2, v3, v4;
    struct s_140a53190_32 *v7;
    uint32_t v8;
    struct class_141d27cc0 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = VCALL(a2, 92)(a2) /* likely */;
    a2->f0xa0_64 = v1;
    v2 = this->f0x5e98_32;
    v3 = v2 + 1;
    this->f0x5e98_32 = v3;
    v4 = this->f0x5e9c_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        this->f0x5e9c_32 = v5;
        v6 = this->f0x5e90_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x5e90_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x5e90_64 + ((int64_t)v2 << 3)) = v1;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141d27cc0;
        local_30 = (uint64_t)this;
        *(uint64_u *)local_28 = v1;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1402e5da0((void *)this + 0x5e80, local_28);
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 24);
    v7 = (struct s_140a53190_32 *)local_30;
    v8 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v7;
    if (v8 > 23) {
        if (v7 != NULL) {
            v7->f0x0_64 = (uint64_t)&g_141d27cc0;
            v7->f0x8_64 = (uint64_t)this;
            v7->f0x10_64 = v1;
        }
    } else {
        if (v7 != NULL) {
            v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v7->f0x8_32 = v8;
        }
        sub_1403029c0(&local_38);
        v9 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
        if (v9 != NULL) {
            v9->vt = (void *)&g_141d27cc0;
            v9->f0x8_64 = (uint64_t)this;
            v9->f0x10_64 = v1;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
