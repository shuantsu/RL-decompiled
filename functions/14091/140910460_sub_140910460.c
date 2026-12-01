/* sub_140910460 @ 0x140910460
 * 419 bytes, 15 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091048c sub_140779f00
 *   0x1409104b3 sub_140300220
 *   0x1409104df sub_1403029c0
 *   0x1409104f5 sub_140300220
 *   0x140910524 sub_140779f00
 *   0x140910533 sub_140300650
 *   0x14091055f sub_140779f00
 *   0x14091056e sub_140300650
 *   0x140910592 sub_140779f00
 *   0x1409105ab void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409105bb (indirect)
 *   0x1409105be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409105d1 sub_140324820
 *   0x1409105e4 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce4320 g_141ce4320 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce4200 slot 7, class_141ce8028 slot 7
 * vtable slots:
 *   slot 7 of 0x141ce4200 vtable_141ce4200 [code]
 *   slot 7 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: void sub_140910460(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140779f00_1; /* likely: accessed elsewhere (types.h) */

struct s_140910460_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910460_32) == 44, "");

struct s_140910460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1650 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910460_33) == 16, "");

struct class_141ce4320; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x28_32 */

// 0x140910460 sub_140910460 (419 bytes)
// likely: that there is no result (heuristic)
void sub_140910460(uint64_t a1, uint32_t a2, struct s_140779f00_1 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v6;
    struct s_140910460_32 *v3;
    uint32_t v4;
    struct class_141ce4320 *v5;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_78 = a2;
    sub_140779f00(&local_70, a3);
    local_60 = a4;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_50 = (uint64_t)&g_141ce4320;
        local_48 = a1;
        local_40 = local_78;
        sub_140779f00(&local_38, &local_70);
        local_28 = local_60;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v1 = (void *)local_48;
        VCALL(v1, 8)(v1, &local_40) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        local_30 = 0;
        v2 = local_38;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
    } else {
        sub_140300220(local_20, &g_1424f6f60, 48);
        v3 = (struct s_140910460_32 *)local_18;
        v4 = local_10 - (uint32_t)(uint64_t)v3;
        if (v4 > 47) {
            local_58 = (uint64_t)v3;
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141ce4320;
                v3->f0x8_64 = a1;
                v3->f0x10_32 = local_78;
                sub_140779f00((void *)v3 + 24, &local_70);
                v3->f0x28_32 = local_60;
            }
        } else {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v3->f0x8_32 = v4;
            }
            sub_1403029c0(local_20);
            v5 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 48) + 8);
            local_58 = (uint64_t)v5;
            if (v5 != NULL) {
                v5->vt = (void *)&g_141ce4320;
                v5->f0x8_64 = a1;
                v5->f0x10_32 = local_78;
                sub_140779f00((void *)v5 + 24, &local_70);
                v5->f0x28_32 = local_60;
            }
            sub_140300650(&local_50);
        }
        sub_140300650(local_20);
    }
    local_68 = 0;
    v6 = local_70;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
