/* class_141c08658::vf18 @ 0x140595910
 * name: class_141c08658::vf18 (vtable); C name class_141c08658__vf18
 * 460 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595920 sub_140591b10
 *   0x14059592f (indirect)
 *   0x140595945 (indirect)
 *   0x14059595b (indirect)
 *   0x140595990 class_141c07340::vf18
 *   0x1405959cf sub_140300220
 *   0x140595a00 sub_1403029c0
 *   0x140595a17 sub_140300220
 *   0x140595a3f sub_140300650
 *   0x140595a65 sub_140300650
 *   0x140595aa8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140595abe (indirect)
 *   0x140595ac4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   sub_140594950
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09b30 g_141c09b30 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c08658 (slot 18, overrides class_141c07340::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: void class_141c08658__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140594d80_1; /* likely: accessed elsewhere (types.h) */

struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0x150_32, f0x154_32, f0x158_8, f0x159_16, f0x168_64, f0x170_8, f0x170_32 */

struct s_140595910_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140595910_32) == 16, "");

struct s_140595910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_902 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140595910_33) == 16, "");

struct class_141c09b30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140595910 class_141c08658__vf18 (460 bytes)
// likely: that there is no result (heuristic)
void class_141c08658__vf18(struct class_141c08658 *this, struct s_140594d80_1 *a2)
{
    void *v1, *v2, *v3, *v6;
    uint32_t v4, v5, v8;
    struct s_140595910_32 *v7;
    struct class_141c09b30 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140591b10(this);
    v1 = (void *)this->f0x168_64;
    this->f0x150_32 = (uint32_t)VCALL(v1, 79)(v1) /* likely */;
    v2 = (void *)this->f0x168_64;
    this->f0x154_32 = (uint32_t)VCALL(v2, 80)(v2) /* likely */;
    v3 = (void *)this->f0x168_64;
    this->f0x158_8 = (uint8_t)VCALL(v3, 81)(v3) /* likely */;
    v4 = this->f0x150_32;
    if ((v4 & (v4 - 1)) != 0 || (v5 = this->f0x154_32, (v5 & (v5 - 1)) != 0)) {
        this->f0x159_16 = 257;
    }
    class_141c07340__vf18((struct class_141c07340 *)this, a2);
    if ((this->f0x170_8 & 0x10) != 0) {
        sub_140594950(this); return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141c09b30;
        v6 = (void *)this->f0x168_64;
        local_30 = (uint64_t)v6;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(v6, 89)(v6, 0, 1, 1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        this->f0x170_32 = this->f0x170_32 | 1;
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 16);
    v7 = (struct s_140595910_32 *)local_30;
    v8 = local_28 - (uint32_t)(uint64_t)v7;
    if (v8 > 15) {
        if (v7 != NULL) {
            v7->f0x0_64 = (uint64_t)&g_141c09b30;
            v7->f0x8_64 = this->f0x168_64;
        }
    } else {
        if (v7 != NULL) {
            v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v7->f0x8_32 = v8;
        }
        sub_1403029c0(&local_38);
        v9 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
        if (v9 != NULL) {
            v9->vt = (void *)&g_141c09b30;
            v9->f0x8_64 = this->f0x168_64;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    this->f0x170_32 = this->f0x170_32 | 1;
    return;
}
