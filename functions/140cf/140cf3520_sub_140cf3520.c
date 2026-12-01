/* sub_140cf3520 @ 0x140cf3520
 * 824 bytes, 34 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf3542 sub_140ce5780
 *   0x140cf35d8 sub_1402d7bd0
 *   0x140cf35fb sub_140324c10
 *   0x140cf3650 sub_140300220
 *   0x140cf3682 sub_1403029c0
 *   0x140cf3698 sub_140300220
 *   0x140cf36e8 sub_140324c10
 *   0x140cf36fd memcpy (import)
 *   0x140cf3714 sub_140300650
 *   0x140cf3761 sub_140324c10
 *   0x140cf3776 memcpy (import)
 *   0x140cf378d sub_140300650
 *   0x140cf37c8 sub_140324c10
 *   0x140cf37de memcpy (import)
 *   0x140cf3800 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf380d sub_140cf3860
 *   0x140cf3812 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf3829 sub_140324820
 *   0x140cf3837 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dfff20 g_141dfff20 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140cf3520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf3520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3520_0) == 272, "");

struct s_140cf3520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3520_32) == 136, "");

struct s_140cf3520_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140cf3520_0 * */
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3520_33) == 40, "");

struct s_140cf3520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2497 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3520_34) == 16, "");

struct class_141dfff20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_32, f0x24_32 */

struct s_140cf3860_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf3520 sub_140cf3520 (824 bytes)
// likely: that there is no result (heuristic)
void sub_140cf3520(struct s_140cf3520_0 *a1)
{
    int64_t v1;
    void *v2;
    uint64_t v3, v8, v10, v11, v14, v16;
    uint32_t v4, v13;
    int32_t v5, v7, v9;
    struct s_140cf3520_32 *v6;
    struct s_140cf3520_33 *v12;
    struct class_141dfff20 *v15;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint32_t local_84;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140ce5780(a1, 1);
    if (a1->f0x108_64 == 0 || a1->f0x100_64 == 0) {
        return;
    }
    local_98 = 0;
    local_90 = 0;
    *(uint64_u *)local_8c = 0;
    local_84 = 1;
    if ((int32_t)a1->f0xf8_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        *(uint64_u *)shadow_0 = 0;
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + a1->f0xf0_64);
            if (v6->f0x5c_32 == 0 || v6->f0x80_64 == 0) goto continue_b12;
            v7 = (uint32_t)v1 + 1;
            local_90 = v7;
            if (v7 > (int32_t)v4) {
                v8 = sub_1402d7bd0((uint32_t)v7, v4, 8);
                *(uint32_u *)local_8c = v8;
                if (v2 != NULL || (int32_t)v8 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
                    local_98 = (uint64_t)v2;
                }
                v3 = *(uint64_u *)shadow_0;
                v4 = v8;
            }
            *(ptr_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = v6;
            v1 = (uint32_t)v7;
        continue_b12:
            v9 = v5 + 1;
            v3 = v3 + 8;
            *(uint64_u *)shadow_0 = v3;
            v5 = v9;
        } while (v5 < (int32_t)a1->f0xf8_32);
    }
    if ((int32_t)v1 >= 1) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_68 = (uint64_t)&g_141dfff20;
            local_60 = (uint64_t)a1;
            *(ptr_u *)shadow_0 = &local_58;
            local_58 = 0;
            *(uint32_u *)local_50 = 0;
            *(uint32_u *)&local_50[4] = v1;
            v10 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            local_58 = v10;
            memcpy(v10, v2, (int64_t)(int32_t)v1 << 3) /* likely */;
            *(uint32_u *)local_50 = v1;
            local_48 = 0;
            local_44 = 1;
            *(uint32_u *)shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140cf3860(local_60, &local_58);
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint64_u *)local_50 = 0;
            v11 = local_58;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        } else {
            sub_140300220(local_80, &g_1424f6f60, 40);
            v12 = (struct s_140cf3520_33 *)local_78;
            v13 = local_70 - (uint32_t)(uint64_t)v12;
            if (v13 > 39) {
                *(ptr_u *)shadow_0 = v12;
                if (v12 != NULL) {
                    v12->f0x0_64 = (uint64_t)&g_141dfff20;
                    v12->f0x8_64 = (uint64_t)a1;
                    shadow_1 = (uint64_t)&v12->f0x10_64;
                    v12->f0x10_64 = 0;
                    v12->f0x18_64 = 0;
                    if ((void *)&v12->f0x10_64 != &local_98) {
                        v12->f0x1c_32 = v1;
                        v14 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
                        v12->f0x10_64 = v14;
                        memcpy(v14, v2, (int64_t)(int32_t)v1 << 3) /* likely */;
                        v12->f0x18_32 = v1;
                    }
                    v12->f0x20_32 = 0;
                    v12->f0x24_32 = 1;
                }
            } else {
                if (v12 != NULL) {
                    v12->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v12->f0x8_32 = v13;
                }
                sub_1403029c0(local_80);
                v15 = *(ptr_u *)(sub_140300220(&local_68, &g_1424f6f60, 40) + 8);
                *(ptr_u *)shadow_0 = v15;
                if (v15 != NULL) {
                    v15->vt = (void *)&g_141dfff20;
                    v15->f0x8_64 = (uint64_t)a1;
                    shadow_1 = (uint64_t)&v15->f0x10_64;
                    v15->f0x10_64 = 0;
                    v15->f0x18_64 = 0;
                    if ((void *)&v15->f0x10_64 != &local_98) {
                        v15->f0x1c_32 = v1;
                        v16 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
                        v15->f0x10_64 = v16;
                        memcpy(v16, v2, (int64_t)(int32_t)v1 << 3) /* likely */;
                        v15->f0x18_32 = v1;
                    }
                    v15->f0x20_32 = 0;
                    v15->f0x24_32 = 1;
                }
                sub_140300650(&local_68);
            }
            sub_140300650(local_80);
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
