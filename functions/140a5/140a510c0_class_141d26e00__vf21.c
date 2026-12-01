/* class_141d26e00::vf21 @ 0x140a510c0
 * name: class_141d26e00::vf21 (vtable); C name class_141d26e00__vf21
 * 370 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a510e1 (indirect)
 *   0x140a51112 sub_140300220
 *   0x140a51143 sub_1403029c0
 *   0x140a5115a sub_140300220
 *   0x140a51183 sub_140300650
 *   0x140a511aa sub_140300650
 *   0x140a511f1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51214 sub_140301160
 *   0x140a51219 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27d58 g_141d27d58 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a510c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a510c0_32) == 32, "");

struct s_140a510c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1942 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a510c0_33) == 16, "");

struct class_141d27d58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x140a510c0 class_141d26e00__vf21 (370 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf21(struct class_141d26e00 *this, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_140a510c0_32 *v2;
    uint32_t v3;
    struct class_141d27d58 *v4;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = VCALL(a2, 92)(a2, a3, a3) /* likely */;
    if (v1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_48, &g_1424f6f60, 32);
        v2 = (struct s_140a510c0_32 *)local_40;
        v3 = local_38 - (uint32_t)(uint64_t)v2;
        if (v3 > 31) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141d27d58;
                v2->f0x8_64 = (uint64_t)this;
                v2->f0x10_64 = v1;
                v2->f0x18_64 = a3;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(&local_48);
            v4 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141d27d58;
                v4->f0x8_64 = (uint64_t)this;
                v4->f0x10_64 = v1;
                v4->f0x18_64 = a3;
            }
            sub_140300650(&local_30);
        }
        sub_140300650(&local_48);
        return;
    }
    local_30 = (uint64_t)&g_141d27d58;
    local_28 = (uint64_t)this;
    local_20 = v1;
    local_18 = a3;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    local_48 = a3;
    local_40 = v1;
    sub_140301160((void *)this + 0x5ea0, &shadow_1, &local_48, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
