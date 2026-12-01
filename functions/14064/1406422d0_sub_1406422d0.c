/* sub_1406422d0 @ 0x1406422d0
 * 635 bytes, 22 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064230f (indirect)
 *   0x140642317 (indirect)
 *   0x140642332 sub_1402d7bd0
 *   0x14064234f sub_140324c10
 *   0x14064235e (indirect)
 *   0x14064236d (indirect)
 *   0x140642393 sub_140324c10
 *   0x1406423d8 sub_140300220
 *   0x140642406 sub_1403029c0
 *   0x14064241c sub_140300220
 *   0x140642450 sub_140300650
 *   0x140642482 sub_140300650
 *   0x1406424b7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406424ee (indirect)
 *   0x1406424f4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406424fa sub_14054d3e0
 *   0x14064250d memcpy (import)
 *   0x14064251f sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4ee58 g_141c4ee58 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: i32@rax sub_1406422d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1406422d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406422d0_0) == 16, "");

struct s_1406422d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406422d0_32) == 12, "");

struct s_1406422d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1139 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406422d0_33) == 16, "");

struct class_141c4ee58; /* likely: a class, its layout is in types.h */

// 0x1406422d0 sub_1406422d0 (635 bytes)
// likely: the result (heuristic)
int32_t sub_1406422d0(struct s_1406422d0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v16;
    uint64_t v2, v3, v4, v8, v9, v10, v12, v20;
    uint32_t v5, v13, v14, v18;
    int32_t v6, v7, v11;
    uint128_t v15;
    struct s_1406422d0_32 *v17;
    struct class_141c4ee58 *v19;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_78[24];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 24);
    v3 = VTCALL(v1, 2)(a1) /* likely */;
    v4 = ((fn_t)v2)(a1) /* likely */;
    v5 = *(uint32_u *)local_d0 + ((uint64_t)((uint32_t)v3 * (uint32_t)v4) << 2);
    *(uint32_u *)local_d0 = v5;
    v6 = *(uint32_u *)&local_d0[4];
    if ((int32_t)v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0(v5, (uint32_t)v6, 1);
        *(uint32_u *)&local_d0[4] = v7;
        v8 = local_d8;
        if (v8 != 0 || v7 >= 1) {
            local_d8 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
        }
    }
    v9 = VCALL(a1, 3)(a1) /* likely */;
    v10 = VCALL(a1, 2)(a1) /* likely */;
    v11 = *(uint32_u *)&local_d0[4];
    *(uint32_u *)local_d0 = 0;
    if (v11 <= -1 && v11 != 0) {
        *(uint32_u *)&local_d0[4] = 0;
        v12 = local_d8;
        if (v12 != 0) {
            local_d8 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = &local_d8;
    *(uint64_u *)local_98 = 0;
    v13 = (uint32_t)v10 - 1;
    *(uint32_u *)&local_98[8] = v13;
    v14 = (uint32_t)v9 - 1;
    *(uint32_u *)&local_98[12] = v14;
    v15 = *(uint128_u *)a3;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_60 = (uint64_t)&g_141c4ee58;
        local_58 = *(uint128_u *)local_a8;
        local_48 = *(uint128_u *)local_98;
        local_38 = v15;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)local_c8 = *(uint128_u *)a3;
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 69)(v16, a1->f0x8_64, 0, 0, v13, v14, &local_d8, local_c8) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_c8, &g_1424f6f60, 56);
        v17 = *(ptr_u *)&local_c8[8];
        v18 = local_b8 - (uint32_t)(uint64_t)v17;
        if (v18 > 55) {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141c4ee58;
                *(uint128_u *)&v17->f0x8_32 = *(uint128_u *)local_a8;
                *(uint128_u *)((void *)v17 + 24) = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v17 + 40) = *(uint128_u *)a3;
            }
        } else {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v17->f0x8_32 = v18;
            }
            sub_1403029c0(local_c8);
            v19 = *(ptr_u *)(sub_140300220(local_78, &g_1424f6f60, 56) + 8);
            if (v19 != NULL) {
                v19->vt = (void *)&g_141c4ee58;
                *(uint128_u *)((void *)v19 + 8) = *(uint128_u *)local_a8;
                *(uint128_u *)((void *)v19 + 24) = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v19 + 40) = *(uint128_u *)a3;
            }
            sub_140300650(local_78);
        }
        sub_140300650(local_c8);
    }
    sub_14054d3e0();
    v20 = local_d8;
    memcpy(a2, v20, (int64_t)*(int32_u *)local_d0) /* likely */;
    *(uint64_u *)local_d0 = 0;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return 1;
}
