/* class_141cb7848::vf95 @ 0x140891d30
 * name: class_141cb7848::vf95 (vtable); C name class_141cb7848__vf95
 * 363 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140891d6c sub_140300220
 *   0x140891d9d sub_1403029c0
 *   0x140891db4 sub_140300220
 *   0x140891ddc sub_140300650
 *   0x140891e02 sub_140300650
 *   0x140891e2e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140891e36 sub_140891ea0
 *   0x140891e52 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140891e6c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140891e7a sub_1417096b8
 *   0x140891e7f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cb8258 g_141cb8258 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141cb7848 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141cb7848 vtable_141cb7848 [code]
 * interface:
 *   signature: void class_141cb7848__vf95(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb7848::vf9 at 0x140866cec, through class_141cb7848::vf95
 * virtual caller (likely): class_141cb7848::vf92 at 0x14088a4f8, through class_141cb7848::vf95
 */
struct class_141cb7848; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct s_140891ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_140891d30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891d30_32) == 16, "");

struct s_140891d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1441 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891d30_33) == 16, "");

struct class_141cb8258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140891d30 class_141cb7848__vf95 (363 bytes)
// likely: that there is no result (heuristic)
void class_141cb7848__vf95(struct class_141cb7848 *this)
{
    struct s_140891ea0_0 *v1;
    struct s_140891d30_32 *v2;
    uint32_t v3;
    struct class_141cb8258 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140891ea0_0 *)this->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141cb8258;
        local_30 = (uint64_t)v1;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140891ea0(v1);
        eh_vector_destructor_iterator((void *)v1 + 48, 8, 6, sub_1402d3820);
        eh_vector_destructor_iterator(v1, 8, 6, sub_1402d3850);
        sub_14038f780();
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_38, &g_1424f6f60, 16);
        v2 = (struct s_140891d30_32 *)local_30;
        v3 = local_28 - (uint32_t)(uint64_t)v2;
        if (v3 > 15) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141cb8258;
                v2->f0x8_64 = this->f0x120_64;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(&local_38);
            v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141cb8258;
                v4->f0x8_64 = this->f0x120_64;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
    }
    this->f0x120_64 = 0;
    return;
}
