/* sub_140553300 @ 0x140553300
 * 516 bytes, 26 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140553350 sub_140300220
 *   0x140553381 sub_1403029c0
 *   0x140553398 sub_140300220
 *   0x1405533bf sub_140300650
 *   0x1405533e4 sub_140300650
 *   0x140553421 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405534bf memmove (import)
 *   0x1405534da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405534e5 sub_14083cee0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bf20d8 g_141bf20d8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f7060 g_1424f7060 read|addr|indexed 8
 *   0x1424f7068 g_1424f7068 read|write|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_140553300(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140553300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553300_0) == 40, "");

struct s_140553300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140553300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553300_32) == 24, "");

struct s_140553300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_809 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553300_33) == 16, "");

struct class_141bf20d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x140553300 sub_140553300 (516 bytes)
// likely: the result (heuristic)
int32_t sub_140553300(struct s_140553300_0 *a1)
{
    uint32_t v1, v2, v8, v11, v13, v18;
    int32_t v3, v7, v9, v12, v15;
    uint64_t v4, v5, v6, v16;
    int64_t v10;
    void *v14;
    struct s_140553300_32 *v17;
    struct class_141bf20d8 *v19;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x20_32;
    v2 = v1 - 1;
    a1->f0x20_32 = v2;
    shadow_1 = v2;
    if (v1 != 1) {
        return v2;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_68 = (uint64_t)&g_141bf20d8;
        v3 = a1->f0x24_32;
        *(uint32_u *)local_60 = v3;
        *(ptr_u *)local_58 = a1;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v4 = (int64_t)v3 << 4;
        v5 = v4 + (uint64_t)g_1424f7060;
        v6 = v4 + (uint64_t)g_1424f7068;
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = v2;
        } else {
            v9 = 0;
            v10 = 0;
            v11 = *(uint64_u *)*(uint64_u *)v5 != (uint64_t)a1;
            v12 = 0;
            do {
                v13 = v9 + 1;
                v10 = v10 + 1;
                if (v10 < v7) {
                    v14 = (void *)(*(uint64_u *)v5 + (v10 << 3));
                    while (v11 == (*(uint64_u *)v14 != (uint64_t)a1)) {
                        v13 = v13 + 1;
                        v10 = v10 + 1;
                        if (v10 >= v7) break;
                        v14 = v14 + 8;
                    }
                }
                v15 = v13 - v9;
                if (v11 == 0) goto continue_b21;
                if (v12 != v9) {
                    v16 = *(uint64_u *)v5;
                    memmove(v16 + ((int64_t)v12 << 3), v16 + ((int64_t)v9 << 3), (int64_t)v15 << 3) /* likely */;
                }
                v12 = v12 + v15;
            continue_b21:
                v9 = v13;
                v11 = v11 ^ 1;
            } while (v10 < v7);
            *(uint32_u *)v6 = v12;
            v8 = shadow_1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_68, &g_1424f6f60, 24);
        v17 = *(ptr_u *)local_60;
        v18 = *(uint32_u *)local_58 - (uint32_t)(uint64_t)v17;
        if (v18 > 23) {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141bf20d8;
                v17->f0x8_32 = a1->f0x24_32;
                v17->f0x10_64 = (uint64_t)a1;
            }
        } else {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v17->f0x8_32 = v18;
            }
            sub_1403029c0(&local_68);
            v19 = *(ptr_u *)(sub_140300220(local_50, &g_1424f6f60, 24) + 8);
            if (v19 != NULL) {
                v19->vt = (void *)&g_141bf20d8;
                v19->f0x8_32 = a1->f0x24_32;
                v19->f0x10_64 = (uint64_t)a1;
            }
            sub_140300650(local_50);
        }
        sub_140300650(&local_68);
        v8 = v2;
    }
    sub_14083cee0(a1, 0);
    return v8;
}
