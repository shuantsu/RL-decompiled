/* class_141d26e00::vf5 @ 0x140a60c80
 * name: class_141d26e00::vf5 (vtable); C name class_141d26e00__vf5
 * 443 bytes, 16 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a60cc9 sub_140300220
 *   0x140a60cfa sub_1403029c0
 *   0x140a60d11 sub_140300220
 *   0x140a60d36 sub_140300650
 *   0x140a60d59 sub_140300650
 *   0x140a60d94 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a60d9c sub_140a60120
 *   0x140a60e22 (indirect)
 *   0x140a60e25 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27bf0 u"FRemoveLightCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27bd8 g_141d27bd8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5db8_64, f0x5dd8_64, f0x5de8_32, f0x5dec_32 */

struct s_140a60c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140a60c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60c80_1) == 168, "");

struct s_140a60c80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60c80_32) == 252, "");

struct s_140a60c80_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a60c80_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60c80_33) == 24, "");

struct s_140a60c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1935 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60c80_34) == 16, "");

struct class_141d27bd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a60c80 class_141d26e00__vf5 (443 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf5(struct class_141d26e00 *this, struct s_140a60c80_1 *a2)
{
    struct s_140a60c80_32 *v1;
    struct s_140a60c80_33 *v2;
    uint32_t v3, v7, v9;
    struct class_141d27bd8 *v4;
    int32_t v5;
    void *v6;
    uint64_t v8, v10;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140a60c80_32 *)a2->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    a2->f0xa0_64 = 0;
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v2 = (struct s_140a60c80_33 *)local_30;
        v3 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v2;
        if (v3 > 23) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141d27bd8;
                v2->f0x8_64 = (uint64_t)this;
                v2->f0x10_64 = (uint64_t)v1;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(&local_38);
            v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141d27bd8;
                v4->f0x8_64 = (uint64_t)this;
                v4->f0x10_64 = (uint64_t)v1;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d27bd8;
    local_30 = (uint64_t)this;
    *(ptr_u *)local_28 = v1;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a60120(v1);
    v5 = v1->f0xf8_32;
    v6 = (void *)this + 0x5dc8;
    if ((int32_t)this->f0x5dec_32 < 1) {
        v7 = 0xffffffff;
    } else {
        v7 = this->f0x5de8_32;
    }
    *(uint32_u *)(this->f0x5db8_64 + (int64_t)v5 * 80) = v7;
    this->f0x5de8_32 = v5;
    this->f0x5dec_32 = this->f0x5dec_32 + 1;
    v8 = this->f0x5dd8_64;
    v9 = (uint32_t)v5 & 0x1f;
    v10 = ((v8 == 0 ? (uint64_t)v6 : 0) | v8) + ((int64_t)(v5 / 32) << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 & ~shl32(1, (uint8_t)v9);
    VCALL(v1, 8)(v1, 1, v9, v6) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
