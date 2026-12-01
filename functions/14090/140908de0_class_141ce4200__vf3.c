/* class_141ce4200::vf3 @ 0x140908de0
 * name: class_141ce4200::vf3 (vtable); C name class_141ce4200__vf3
 * 487 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140908e30 sub_14054ace0
 *   0x140908e3c sub_14054ace0
 *   0x140908e48 sub_14054ace0
 *   0x140908e78 sub_14054ace0
 *   0x140908ea6 sub_140300220
 *   0x140908ed5 sub_1403029c0
 *   0x140908eec sub_140300220
 *   0x140908f06 sub_140300650
 *   0x140908f1e sub_140300650
 *   0x140908f46 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140908f76 sub_140324c10
 *   0x140908f82 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce4508 g_141ce4508 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141ce4200 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce4200::vf6 at 0x14090d6d0, through class_141ce4200::vf3 (vf3__purecall)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140908de0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908de0_32) == 16, "");

struct s_140908de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1654 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908de0_33) == 16, "");

struct class_141ce4508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140908de0 class_141ce4200__vf3 (487 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf3(struct class_141ce4200 *this)
{
    uint64_t v1, v9;
    int32_t v2, v5, v6, v13;
    void *v3, *v4, *v7, *v8;
    struct s_140908de0_32 *v10;
    uint32_t v11;
    struct class_141ce4508 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0x90_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x88_64 + v1);
        sub_14054ace0(v3);
        sub_14054ace0(v3 + 800);
        sub_14054ace0(v3 + 864);
        v4 = v3 + 976;
        if (*(int32_u *)v4 >= 1) {
            v5 = 0;
            do {
                sub_14054ace0((int64_t)v5 * 960 + (*(uint64_u *)(v3 + 968) + 16));
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < *(int32_u *)v4);
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_68 = (uint64_t)&g_141ce4508;
            local_60 = (uint64_t)v3;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint32_u *)(v3 + 960) = 0;
            v7 = v3 + 964;
            if (*(uint32_u *)v7 != 0) {
                *(uint32_u *)v7 = 0;
                v8 = v3 + 952;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    *(uint64_u *)v8 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
            AK__TempAlloc__DumpTempAllocsToFile();
            local_68 = (uint64_t)&g_141a62110;
        } else {
            sub_140300220(local_58, &g_1424f6f60, 16);
            v10 = (struct s_140908de0_32 *)local_50;
            v11 = local_48 - (uint32_t)(uint64_t)v10;
            if (v11 > 15) {
                if (v10 != NULL) {
                    v10->f0x0_64 = (uint64_t)&g_141ce4508;
                    v10->f0x8_64 = (uint64_t)v3;
                }
            } else {
                if (v10 != NULL) {
                    v10->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v10->f0x8_32 = v11;
                }
                sub_1403029c0(local_58);
                v12 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 16) + 8);
                if (v12 != NULL) {
                    v12->vt = (void *)&g_141ce4508;
                    v12->f0x8_64 = (uint64_t)v3;
                }
                sub_140300650(local_40);
            }
            sub_140300650(local_58);
        }
        *(uint32_u *)(v3 + 984) = 0;
        v13 = v2 + 1;
        v1 = v1 + 992;
        v2 = v13;
    } while (v2 < (int32_t)this->f0x90_32);
    return;
}
