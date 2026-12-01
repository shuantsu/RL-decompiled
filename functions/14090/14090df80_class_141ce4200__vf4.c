/* class_141ce4200::vf4 @ 0x14090df80
 * name: class_141ce4200::vf4 (vtable); C name class_141ce4200__vf4
 * 413 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090dfa4 sub_14038f5c0
 *   0x14090dfcb class_141ce41f0::class_141ce41f0
 *   0x14090e008 sub_140300220
 *   0x14090e039 sub_1403029c0
 *   0x14090e050 sub_140300220
 *   0x14090e075 sub_140300650
 *   0x14090e098 sub_140300650
 *   0x14090e0cf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14090e0dd (indirect)
 *   0x14090e0e0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce42c8 g_141ce42c8 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141ce4200 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf4(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ec200_3; /* likely: accessed elsewhere (types.h) */

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x5a0_64, f0x780_32, f0x784_8 */

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x7c_32, f0x80_32 */

struct class_141ce41f0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

struct s_14090df80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_1647 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1648 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090df80_32) == 24, "");

struct s_14090df80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1649 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090df80_33) == 16, "");

struct class_141ce42c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14090df80 class_141ce4200__vf4 (413 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf4(struct class_141ce4200 *this, uint32_t a2, struct class_141cdf598 *a3, struct s_1408ec200_3 *a4)
{
    struct class_141ce41f0 *v1;
    struct class_141ce41f0 *v2;
    struct s_14090df80_32 *v3;
    uint32_t v4;
    struct class_141ce42c8 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct class_141ce41f0 *)sub_14038f5c0(240) /* likely */;
    *(ptr_u *)shadow_2 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141ce41f0 *)class_141ce41f0__ctor(v1, a3, a2, a4, (void *)this + 56);
    }
    v2->f0xd0_32 = a3->f0x5a0_64 != 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141ce42c8;
        local_30 = (uint64_t)this;
        *(ptr_u *)local_28 = v2;
        *(uint32_u *)shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        this->vt->vf5__purecall(this, v2) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v3 = (struct s_14090df80_32 *)local_30;
        v4 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v3;
        if (v4 > 23) {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141ce42c8;
                v3->f0x8_64 = (uint64_t)this;
                v3->f0x10_64 = (uint64_t)v2;
            }
        } else {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v3->f0x8_32 = v4;
            }
            sub_1403029c0(&local_38);
            v5 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v5 != NULL) {
                v5->vt = (void *)&g_141ce42c8;
                v5->f0x8_64 = (uint64_t)this;
                v5->f0x10_64 = (uint64_t)v2;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        this->f0x7c_32 = a3->f0x780_32;
        this->f0x80_32 = a3->f0x784_8;
    }
    return;
}
