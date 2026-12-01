/* class_141bff430::class_141bff430 @ 0x14055edb0
 * name: class_141bff430::class_141bff430 (vtable); C name class_141bff430__ctor
 * 405 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c52b0
 * calls:
 *   0x14055edf2 sub_140550b60
 *   0x14055ee4b sub_140300220
 *   0x14055ee7c sub_1403029c0
 *   0x14055ee93 sub_140300220
 *   0x14055eeb4 sub_140300650
 *   0x14055eed3 sub_140300650
 *   0x14055eefb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14055ef2c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bff430 g_141bff430 stored
 *   0x141c025c0 g_141c025c0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f76f0 g_1424f76f0 read|write|stored 8
 * constructor candidate of class_141bff430 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bff430__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff430; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_14055edb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055edb0_32) == 24, "");

struct s_14055edb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_818 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055edb0_33) == 16, "");

struct s_14055edb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_860 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055edb0_34) == 16, "");

struct class_141c025c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14055edb0 class_141bff430__ctor (405 bytes)
// likely: the result (heuristic)
struct class_141bff430 *class_141bff430__ctor(struct class_141bff430 *this)
{
    struct s_14055edb0_32 *v1, *v5;
    struct s_14055edb0_33 *v2;
    uint32_t v3;
    struct class_141c025c0 *v4;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141bff430;
    this->f0x28_64 = 0;
    this->f0x30_64 = (uint64_t)this;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    if ((uint32_t)sub_140550b60() == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_48 = (uint64_t)&g_141c025c0;
            local_40 = (uint64_t)this;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v1 = *(ptr_u *)&g_1424f76f0;
            if (v1 != NULL) {
                v1->f0x10_64 = (uint64_t)&this->f0x38_64;
                v1 = *(ptr_u *)&g_1424f76f0;
            }
            this->f0x38_64 = (uint64_t)v1;
            this->f0x40_64 = (uint64_t)&g_1424f76f0;
            *(ptr_u *)&g_1424f76f0 = (void *)this + 48;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_48, &g_1424f6f60, 16);
            v2 = (struct s_14055edb0_33 *)local_40;
            v3 = local_38 - (uint32_t)(uint64_t)v2;
            if (v3 > 15) {
                if (v2 != NULL) {
                    v2->f0x0_64 = (uint64_t)&g_141c025c0;
                    v2->f0x8_64 = (uint64_t)this;
                }
            } else {
                if (v2 != NULL) {
                    v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v2->f0x8_32 = v3;
                }
                sub_1403029c0(&local_48);
                v4 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
                if (v4 != NULL) {
                    v4->vt = (void *)&g_141c025c0;
                    v4->f0x8_64 = (uint64_t)this;
                }
                sub_140300650(local_30);
            }
            sub_140300650(&local_48);
        }
    } else {
        v5 = *(ptr_u *)&g_1424f76f0;
        if (v5 != NULL) {
            v5->f0x10_64 = (uint64_t)&this->f0x38_64;
            v5 = *(ptr_u *)&g_1424f76f0;
        }
        this->f0x38_64 = (uint64_t)v5;
        this->f0x40_64 = (uint64_t)&g_1424f76f0;
        *(ptr_u *)&g_1424f76f0 = (void *)this + 48;
    }
    return this;
}
