/* class_141d26e00::vf18 @ 0x140a60470
 * name: class_141d26e00::vf18 (vtable); C name class_141d26e00__vf18
 * 462 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a604a4 sub_140300220
 *   0x140a604d5 sub_1403029c0
 *   0x140a604ec sub_140300220
 *   0x140a60511 sub_140300650
 *   0x140a60534 sub_140300650
 *   0x140a60571 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a605d0 memmove (import)
 *   0x140a605ed sub_1402d7bd0
 *   0x140a6061c sub_140324c10
 *   0x140a60628 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27c50 g_141d27c50 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5e60_64, f0x5e68_32, f0x5e6c_32 */

struct s_140a60470_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a60470_32) == 24, "");

struct s_140a60470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1937 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60470_33) == 16, "");

struct class_141d27c50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a60470 class_141d26e00__vf18 (462 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf18(struct class_141d26e00 *this, uint64_t a2)
{
    struct s_140a60470_32 *v1;
    uint32_t v2;
    struct class_141d27c50 *v3;
    int32_t v4, v8, v9;
    void *v5, *v6;
    uint64_t v7, v10, v11;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v1 = (struct s_140a60470_32 *)local_30;
        v2 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v1;
        if (v2 > 23) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141d27c50;
                v1->f0x8_64 = (uint64_t)this;
                v1->f0x10_64 = a2;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(&local_38);
            v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141d27c50;
                v3->f0x8_64 = (uint64_t)this;
                v3->f0x10_64 = a2;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d27c50;
    local_30 = (uint64_t)this;
    *(uint64_u *)local_28 = a2;
    shadow_2 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = this->f0x5e68_32;
    if (v4 < 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    v5 = (void *)this->f0x5e60_64;
    v6 = v5;
    v7 = 0;
    while (*(uint64_u *)v6 != a2) {
        v8 = (uint32_t)v7 + 1;
        if (v8 >= v4) {
            AK__TempAlloc__DumpTempAllocsToFile();
            return;
        }
        v6 = v6 + 40;
        v7 = (uint32_t)v8;
    }
    v9 = ~(uint32_t)v7 + v4;
    if (v9 != 0) {
        memmove(v5 + (int64_t)(int32_t)v7 * 40, v5 + (int64_t)(int32_t)(v7 + 1) * 40, (int64_t)v9 * 40, v5) /* likely */;
    }
    this->f0x5e68_32 = this->f0x5e68_32 - 1;
    v10 = sub_1402d7bd0(this->f0x5e68_32, this->f0x5e6c_32, 40);
    if ((uint32_t)v10 != this->f0x5e6c_32) {
        this->f0x5e6c_32 = v10;
        v11 = this->f0x5e60_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x5e60_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 3, 8) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
