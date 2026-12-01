/* class_141d26e00::vf12 @ 0x140a5fde0
 * name: class_141d26e00::vf12 (vtable); C name class_141d26e00__vf12
 * 487 bytes, 24 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5fe92 memmove (import)
 *   0x140a5fec8 sub_140300220
 *   0x140a5fef9 sub_1403029c0
 *   0x140a5ff10 sub_140300220
 *   0x140a5ff35 sub_140300650
 *   0x140a5ff58 sub_140300650
 *   0x140a5ff8f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5ff9e sub_14030d470
 *   0x140a5ffa3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d281b0 g_141d281b0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d58_64, f0x5d60_32 */

struct s_140a5fde0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a5fde0_32) == 24, "");

struct s_140a5fde0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1957 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5fde0_33) == 16, "");

struct class_141d281b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a5fde0 class_141d26e00__vf12 (487 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf12(struct class_141d26e00 *this, uint64_t a2)
{
    int32_t v1, v2, v5, v8;
    int64_t v3;
    uint32_t v4, v6, v11;
    void *v7;
    uint64_t v9;
    struct s_140a5fde0_32 *v10;
    struct class_141d281b0 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x5d60_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = *(uint64_u *)this->f0x5d58_64 != a2;
        v5 = 0;
        do {
            v6 = v2 + 1;
            v3 = v3 + 1;
            if (v3 < v1) {
                v7 = (void *)(this->f0x5d58_64 + (v3 << 3));
                while (v4 == (*(uint64_u *)v7 != a2)) {
                    v6 = v6 + 1;
                    v3 = v3 + 1;
                    if (v3 >= v1) break;
                    v7 = v7 + 8;
                }
            }
            v8 = v6 - v2;
            if (v4 == 0) goto continue_b10;
            if (v5 != v2) {
                v9 = this->f0x5d58_64;
                memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
            }
            v5 = v5 + v8;
        continue_b10:
            v2 = v6;
            v4 = v4 ^ 1;
        } while (v3 < v1);
        this->f0x5d60_32 = v5;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_58 = (uint64_t)&g_141d281b0;
        local_50 = (uint64_t)this;
        *(uint64_u *)local_48 = a2;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14030d470((void *)this + 0x5d68, a2);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_58, &g_1424f6f60, 24);
        v10 = (struct s_140a5fde0_32 *)local_50;
        v11 = *(uint32_u *)local_48 - (uint32_t)(uint64_t)v10;
        if (v11 > 23) {
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)&g_141d281b0;
                v10->f0x8_64 = (uint64_t)this;
                v10->f0x10_64 = a2;
            }
        } else {
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v10->f0x8_32 = v11;
            }
            sub_1403029c0(&local_58);
            v12 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
            if (v12 != NULL) {
                v12->vt = (void *)&g_141d281b0;
                v12->f0x8_64 = (uint64_t)this;
                v12->f0x10_64 = a2;
            }
            sub_140300650(local_40);
        }
        sub_140300650(&local_58);
    }
    return;
}
