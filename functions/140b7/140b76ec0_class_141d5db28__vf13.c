/* class_141d5db28::vf13 @ 0x140b76ec0
 * name: class_141d5db28::vf13 (vtable); C name class_141d5db28__vf13
 * 691 bytes, 15 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd210
 * calls:
 *   0x140b76eda sub_14038f5c0
 *   0x140b76efb memset (import)
 *   0x140b76f7f class_141d5d978::class_141d5d978
 *   0x140b7704b sub_140300220
 *   0x140b7707c sub_1403029c0
 *   0x140b77093 sub_140300220
 *   0x140b770bf sub_140300650
 *   0x140b770e9 sub_140300650
 *   0x140b7711d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b7714d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b77156 sub_14054ade0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141d5d838 g_141d5d838 stored
 *   0x141d5dbf0 g_141d5dbf0 stored
 *   0x141d5dc48 g_141d5dc48 stored
 *   0x141d60410 g_141d60410 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d5db28 (slot 13, overrides class_141d5d978::vf13; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141d5db28 vtable_141d5db28 [code]
 *   slot 13 of 0x141d5dc48 vtable_141d5dc48 [code]
 * interface:
 *   signature: i64@rax class_141d5db28__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5db28; /* likely: a class, its layout is in types.h; fields used here: f0x298_64, f0x2a0_32 */

struct class_141d5dbf0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_32, f0x8c_32, f0x328_64, f0x330_32, f0x368_64, f0x370_16, f0x372_8, f0x374_32, f0x378_64, … (27 in all) */

struct s_140b76ec0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76ec0_32) == 24, "");

struct s_140b76ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2299 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76ec0_33) == 16, "");

struct class_141d60410; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b76ec0 class_141d5db28__vf13 (691 bytes)
// likely: the result (heuristic)
struct class_141d5dbf0 *class_141d5db28__vf13(struct class_141d5db28 *this)
{
    struct class_141d5dbf0 *v1;
    void *v2, *v3, *v4;
    struct s_140b76ec0_32 *v5;
    uint32_t v6;
    struct class_141d60410 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct class_141d5dbf0 *)sub_14038f5c0(944) /* likely */;
    *(ptr_u *)shadow_0 = v1;
    if (v1 != NULL) {
        memset(v1, 0, 944) /* likely */;
        v1->vt = (void *)&g_141b8bd78;
        *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)&g_1422b4c20;
        v1->f0x50_64 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_32 = 0xbf800000;
        v1->f0x8c_32 = 0x3f800000;
        v1->vt = (void *)&g_141d5d838;
        v2 = (void *)v1 + 144;
        class_141d5d978__ctor((struct class_141d5d978 *)v2);
        v1->f0x368_64 = 0;
        v1->f0x370_16 = 0;
        v1->f0x372_8 = 0;
        v1->f0x374_32 = 0;
        v1->f0x378_64 = 0;
        v1->f0x380_16 = 0;
        v1->f0x382_8 = 0;
        v1->f0x384_32 = 0;
        v1->f0x388_64 = 0;
        v1->f0x390_16 = 0;
        v1->f0x392_8 = 0;
        v1->f0x394_32 = 0;
        v1->f0x398_64 = 0;
        v1->f0x3a0_16 = 0;
        v1->f0x3a2_8 = 0;
        v1->f0x3a4_32 = 0;
        v1->vt = (void *)&g_141d5dbf0;
        *(ptr_u *)v2 = (void *)&g_141d5dc48;
    }
    v3 = (void *)v1 + 144;
    v1->f0x328_64 = this->f0x298_64;
    v1->f0x330_32 = this->f0x2a0_32;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v4 = (void *)this + 728;
        local_48 = (uint64_t)&g_141d60410;
        local_40 = (uint64_t)v3;
        *(ptr_u *)local_38 = v4;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)&v1->f0x368_64 = *(uint128_u *)v4;
        *(uint128_u *)&v1->f0x378_64 = *(uint128_u *)((void *)this + 744);
        *(uint128_u *)&v1->f0x388_64 = *(uint128_u *)((void *)this + 760);
        *(uint128_u *)&v1->f0x398_64 = *(uint128_u *)((void *)this + 776);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 24);
        v5 = (struct s_140b76ec0_32 *)local_40;
        v6 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v5;
        if (v6 > 23) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141d60410;
                v5->f0x8_64 = (uint64_t)v3;
                v5->f0x10_64 = (uint64_t)this + 728;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_48);
            v7 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141d60410;
                v7->f0x8_64 = (uint64_t)v3;
                v7->f0x10_64 = (uint64_t)this + 728;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    sub_14054ade0(v3);
    return v1;
}
