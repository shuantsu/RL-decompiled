/* sub_140641fe0 @ 0x140641fe0
 * 519 bytes, 15 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140642035 sub_140324c10
 *   0x14064208e sub_140300220
 *   0x1406420bd sub_1403029c0
 *   0x1406420d3 sub_140300220
 *   0x140642108 sub_140300650
 *   0x14064213c sub_140300650
 *   0x140642174 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406421b0 (indirect)
 *   0x1406421b6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406421bc sub_14054d3e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4ee58 g_141c4ee58 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: i32@rax sub_140641fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140641fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641fe0_1) == 16, "");

struct s_140641fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641fe0_0) == 16, "");

struct s_140641fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641fe0_32) == 12, "");

struct s_140641fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1139 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641fe0_33) == 16, "");

struct class_141c4ee58; /* likely: a class, its layout is in types.h */

// 0x140641fe0 sub_140641fe0 (519 bytes)
// likely: the result (heuristic)
int32_t sub_140641fe0(struct s_140641fe0_0 *a1, struct s_140641fe0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v9;
    uint128_t v6;
    void *v7;
    struct s_140641fe0_32 *v8;
    struct class_141c4ee58 *v10;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_78[24];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0xc_32;
    a2->f0x8_32 = 0;
    if (v1 <= -1) {
        a2->f0xc_32 = 0;
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            a2->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = a2;
    *(uint32_u *)local_98 = a4;
    v3 = a5;
    *(uint32_u *)&local_98[4] = v3;
    v4 = a6 - 1 + a4;
    *(uint32_u *)&local_98[8] = v4;
    v5 = a7 - 1 + v3;
    *(uint32_u *)&local_98[12] = v5;
    v6 = *(uint128_u *)a3;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_60 = (uint64_t)&g_141c4ee58;
        local_58 = *(uint128_u *)local_a8;
        local_48 = *(uint128_u *)local_98;
        local_38 = v6;
        a5 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)local_c8 = *(uint128_u *)a3;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 69)(v7, a1->f0x8_64, a4, v3, v4, v5, a2, local_c8) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_c8, &g_1424f6f60, 56);
        v8 = *(ptr_u *)&local_c8[8];
        v9 = local_b8 - (uint32_t)(uint64_t)v8;
        if (v9 > 55) {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141c4ee58;
                *(uint128_u *)&v8->f0x8_32 = *(uint128_u *)local_a8;
                *(uint128_u *)((void *)v8 + 24) = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v8 + 40) = *(uint128_u *)a3;
            }
        } else {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v8->f0x8_32 = v9;
            }
            sub_1403029c0(local_c8);
            v10 = *(ptr_u *)(sub_140300220(local_78, &g_1424f6f60, 56) + 8);
            if (v10 != NULL) {
                v10->vt = (void *)&g_141c4ee58;
                *(uint128_u *)((void *)v10 + 8) = *(uint128_u *)local_a8;
                *(uint128_u *)((void *)v10 + 24) = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v10 + 40) = *(uint128_u *)a3;
            }
            sub_140300650(local_78);
        }
        sub_140300650(local_c8);
    }
    sub_14054d3e0();
    return 1;
}
