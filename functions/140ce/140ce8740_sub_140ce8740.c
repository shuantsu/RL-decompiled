/* sub_140ce8740 @ 0x140ce8740
 * 378 bytes, 12 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8777 sub_140300220
 *   0x140ce87a8 sub_1403029c0
 *   0x140ce87bf sub_140300220
 *   0x140ce87e7 sub_140cdc710
 *   0x140ce87f8 sub_140300650
 *   0x140ce881d sub_140cdc710
 *   0x140ce882e sub_140300650
 *   0x140ce8846 sub_140cdc710
 *   0x140ce886d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce8886 sub_140cddf30
 *   0x140ce8895 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce88a0 sub_140c6a5c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dfff88 g_141dfff88 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140ce8740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdc710_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce8740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[156];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8740_32) == 176, "");

struct s_140ce8740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2499 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8740_33) == 16, "");

struct class_141dfff88; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_140ce8740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8740_34) == 372, "");

// 0x140ce8740 sub_140ce8740 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140ce8740(void *a1, struct s_140cdc710_1 *a2)
{
    struct s_140ce8740_34 *v1;
    struct s_140ce8740_32 *v2;
    uint32_t v3;
    struct class_141dfff88 *v4;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint8_t local_b0[160];
    uint64_t local_10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_b8 = (uint64_t)&g_141dfff88;
        sub_140cdc710(local_b0, a2);
        local_10 = (uint64_t)a1;
        *(uint32_u *)shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v1 = (struct s_140ce8740_34 *)local_10;
        sub_140cddf30((void *)v1 + 208, local_b0);
        v1->f0x170_32 = 1;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140c6a5c0(local_b0);
    } else {
        sub_140300220(local_e8, &g_1424f6f60, 176);
        v2 = (struct s_140ce8740_32 *)local_e0;
        v3 = local_d8 - (uint32_t)(uint64_t)v2;
        if (v3 > 175) {
            *(ptr_u *)shadow_2 = v2;
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141dfff88;
                sub_140cdc710((void *)v2 + 8, a2);
                v2->f0xa8_64 = (uint64_t)a1;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(local_e8);
            v4 = *(ptr_u *)(sub_140300220(local_d0, &g_1424f6f60, 176) + 8);
            *(ptr_u *)shadow_2 = v4;
            if (v4 != NULL) {
                v4->vt = (void *)&g_141dfff88;
                sub_140cdc710((void *)v4 + 8, a2);
                v4->f0xa8_64 = (uint64_t)a1;
            }
            sub_140300650(local_d0);
        }
        sub_140300650(local_e8);
    }
    return;
}
