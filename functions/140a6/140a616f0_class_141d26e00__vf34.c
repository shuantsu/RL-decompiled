/* class_141d26e00::vf34 @ 0x140a616f0
 * name: class_141d26e00::vf34 (vtable); C name class_141d26e00__vf34
 * 347 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a61729 sub_14030d350
 *   0x140a6174d sub_140300220
 *   0x140a6177e sub_1403029c0
 *   0x140a61795 sub_140300220
 *   0x140a617ba sub_140300650
 *   0x140a617dd sub_140300650
 *   0x140a61817 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a61828 sub_14030d350
 *   0x140a61835 sub_1417096b8
 *   0x140a6183a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27d08 g_141d27d08 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 34, overrides _purecall) [likely]
 * vtable slots:
 *   slot 34 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf34(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a616f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a616f0_1) == 168, "");

struct s_140a616f0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a616f0_32) == 24, "");

struct s_140a616f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1941 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a616f0_33) == 16, "");

struct class_141d27d08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a616f0 class_141d26e00__vf34 (347 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf34(struct class_141d26e00 *this, struct s_140a616f0_1 *a2)
{
    uint64_t v1;
    struct s_140a616f0_32 *v2;
    uint32_t v3;
    struct class_141d27d08 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0xa0_64;
    *(uint64_u *)shadow_1 = v1;
    a2->f0xa0_64 = 0;
    if (v1 == 0) {
        return;
    }
    sub_14030d350((void *)this + 0x5e90, shadow_1);
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v2 = (struct s_140a616f0_32 *)local_30;
        v3 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v2;
        if (v3 > 23) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141d27d08;
                v2->f0x8_64 = (uint64_t)this;
                v2->f0x10_64 = v1;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(&local_38);
            v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141d27d08;
                v4->f0x8_64 = (uint64_t)this;
                v4->f0x10_64 = v1;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d27d08;
    local_30 = (uint64_t)this;
    *(uint64_u *)local_28 = v1;
    *(uint32_u *)shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14030d350((void *)this + 0x5e80, local_28);
    sub_14038f780();
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
