/* class_141d26e00::vf10 @ 0x140a61540
 * name: class_141d26e00::vf10 (vtable); C name class_141d26e00__vf10
 * 419 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a615f1 sub_140300220
 *   0x140a61622 sub_1403029c0
 *   0x140a61639 sub_140300220
 *   0x140a6165e sub_140300650
 *   0x140a61681 sub_140300650
 *   0x140a616b8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a616c0 sub_140a6f240
 *   0x140a616cd sub_1417096b8
 *   0x140a616d2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d28120 g_141d28120 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d20_64, f0x5d40_64, f0x5d50_32, f0x5d54_32 */

struct s_140a61540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140a61540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61540_1) == 232, "");

struct s_140a61540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61540_32) == 24, "");

struct s_140a61540_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a61540_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61540_33) == 24, "");

struct s_140a61540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1955 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61540_34) == 16, "");

struct class_141d28120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a61540 class_141d26e00__vf10 (419 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf10(struct class_141d26e00 *this, struct s_140a61540_1 *a2)
{
    struct s_140a61540_32 *v1;
    int32_t v2;
    uint32_t v3, v7;
    uint64_t v4, v5;
    struct s_140a61540_33 *v6;
    struct class_141d28120 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140a61540_32 *)a2->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    a2->f0xe0_64 = 0;
    v2 = v1->f0x14_32;
    if (v2 != -1) {
        if ((int32_t)this->f0x5d54_32 < 1) {
            v3 = 0xffffffff;
        } else {
            v3 = this->f0x5d50_32;
        }
        *(uint32_u *)(this->f0x5d20_64 + ((int64_t)v2 << 3)) = v3;
        this->f0x5d50_32 = v2;
        this->f0x5d54_32 = this->f0x5d54_32 + 1;
        v4 = this->f0x5d40_64;
        v5 = ((v4 == 0 ? (uint64_t)this + 0x5d30 : 0) | v4) + ((int64_t)(v2 / 32) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 & ~((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v6 = (struct s_140a61540_33 *)local_30;
        v7 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v6;
        if (v7 > 23) {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141d28120;
                v6->f0x8_64 = (uint64_t)this;
                v6->f0x10_64 = (uint64_t)v1;
            }
        } else {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v6->f0x8_32 = v7;
            }
            sub_1403029c0(&local_38);
            v8 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v8 != NULL) {
                v8->vt = (void *)&g_141d28120;
                v8->f0x8_64 = (uint64_t)this;
                v8->f0x10_64 = (uint64_t)v1;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d28120;
    local_30 = (uint64_t)this;
    *(ptr_u *)local_28 = v1;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a6f240(v1);
    sub_14038f780();
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
