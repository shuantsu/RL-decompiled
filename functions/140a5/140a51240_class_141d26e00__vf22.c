/* class_141d26e00::vf22 @ 0x140a51240
 * name: class_141d26e00::vf22 (vtable); C name class_141d26e00__vf22
 * 461 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d88f0
 * calls:
 *   0x140a51279 sub_140300220
 *   0x140a512ac sub_1403029c0
 *   0x140a512c3 sub_140300220
 *   0x140a512d7 sub_14038f5c0
 *   0x140a512ec class_141d26b08::class_141d26b08 (2)
 *   0x140a51313 sub_140300650
 *   0x140a51324 sub_14038f5c0
 *   0x140a51339 class_141d26b08::class_141d26b08 (2)
 *   0x140a51360 sub_140300650
 *   0x140a5136f sub_14038f5c0
 *   0x140a51386 class_141d26b08::class_141d26b08 (2)
 *   0x140a513c4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a513ea sub_140301160
 *   0x140a513ef void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27d58 g_141d27d58 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a51240_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_1900 * */
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51240_32) == 32, "");

struct s_140a51240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1942 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51240_33) == 16, "");

struct class_141d27d58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct class_141d26b08; /* likely: a class, its layout is in types.h */

// 0x140a51240 class_141d26e00__vf22 (461 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf22(struct class_141d26e00 *this, uint64_t a2)
{
    struct class_141d26b08 *v1;
    struct class_141d26b08 *v2;
    struct s_140a51240_32 *v3;
    uint32_t v4;
    struct class_141d26b08 *v5;
    struct class_141d26b08 *v6;
    struct class_141d27d58 *v7;
    struct class_141d26b08 *v8;
    struct class_141d26b08 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = (struct class_141d26b08 *)sub_14038f5c0(96) /* likely */;
        *(ptr_u *)shadow_2 = v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141d26b08 *)class_141d26b08__ctor_2(v1);
        }
        local_30 = (uint64_t)&g_141d27d58;
        local_28 = (uint64_t)this;
        local_20 = (uint64_t)v2;
        local_18 = a2;
        *(uint32_u *)shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        local_48 = a2;
        local_40 = (uint64_t)v2;
        sub_140301160((void *)this + 0x5ea0, shadow_2, &local_48, 0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 32);
        v3 = (struct s_140a51240_32 *)local_40;
        v4 = local_38 - (uint32_t)(uint64_t)v3;
        if (v4 > 31) {
            if (v3 == NULL) {
                sub_140300650(&local_48);
                return;
            }
            v5 = (struct class_141d26b08 *)sub_14038f5c0(96) /* likely */;
            *(ptr_u *)shadow_2 = v5;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141d26b08 *)class_141d26b08__ctor_2(v5);
            }
            v3->f0x0_64 = (uint64_t)&g_141d27d58;
            v3->f0x8_64 = (uint64_t)this;
            v3->f0x10_64 = (uint64_t)v6;
            v3->f0x18_64 = a2;
        } else {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v3->f0x8_32 = v4;
            }
            sub_1403029c0(&local_48);
            v7 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
            if (v7 != NULL) {
                v8 = (struct class_141d26b08 *)sub_14038f5c0(96) /* likely */;
                *(ptr_u *)shadow_2 = v8;
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct class_141d26b08 *)class_141d26b08__ctor_2(v8);
                }
                v7->vt = (void *)&g_141d27d58;
                v7->f0x8_64 = (uint64_t)this;
                v7->f0x10_64 = (uint64_t)v9;
                v7->f0x18_64 = a2;
            }
            sub_140300650(&local_30);
        }
        sub_140300650(&local_48);
    }
    return;
}
