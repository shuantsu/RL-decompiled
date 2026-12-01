/* sub_140893b60 @ 0x140893b60
 * 746 bytes, 22 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893c25 sub_140300220
 *   0x140893c55 sub_1403029c0
 *   0x140893c6b sub_140300220
 *   0x140893c81 sub_14094ce20
 *   0x140893cc0 sub_140300650
 *   0x140893cd3 sub_14094ce20
 *   0x140893d12 sub_140300650
 *   0x140893d23 sub_14094ce20
 *   0x140893d78 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140893d8a sub_140324960
 *   0x140893db2 sub_1402d7bd0
 *   0x140893dda sub_140324c10
 *   0x140893e17 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cb8138 g_141cb8138 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140893b60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140893b60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140893b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64; /* struct s_140893b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_0) == 272, "");

struct s_140893b60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_1) == 12, "");

struct s_140893b60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_3) == 12, "");

struct s_140893b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[39];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[1060];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_32) == 1264, "");

struct s_140893b60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_33) == 60, "");

struct s_140893b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1438 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_34) == 16, "");

struct class_141cb8138; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x38_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140893b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_35) == 172, "");

struct s_140893b60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b60_36) == 40, "");

// 0x140893b60 sub_140893b60 (746 bytes)
// likely: that there is no result (heuristic)
void sub_140893b60(struct s_140893b60_0 *a1, struct s_140893b60_1 *a2, float a3, struct s_140893b60_3 *a4, uint32_t a5)
{
    struct s_140893b60_32 *v1;
    uint64_t v2, v7, v9, v13, v14, v15;
    uint128_t v3, v5, v6, v19, v21;
    void *v4;
    struct s_140893b60_35 *v8;
    int32_t v10, v11, v12;
    struct s_140893b60_36 *v16;
    struct s_140893b60_33 *v17;
    uint32_t v18;
    struct class_141cb8138 *v20;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140893b60_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x98_8 & 1) == 0) {
        return;
    }
    v2 = v1->f0xc0_64;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)local_e8 = a2->f0x0_64;
    *(uint32_u *)&local_e8[8] = a2->f0x8_32;
    *(float_u *)&local_e8[12] = a3;
    *(uint64_u *)local_d8 = a4->f0x0_64;
    *(uint32_u *)&local_d8[8] = a4->f0x8_32;
    *(uint32_u *)&local_d8[12] = a5;
    local_c8 = v2;
    v1->f0x4ec_32 = v1->f0x4ec_32 | 4;
    if (a1->f0xe0_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v3 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        local_a8 = (uint64_t)&g_141cb8138;
        v4 = (void *)a1->f0xe0_64;
        local_a0 = (uint64_t)v4;
        v5 = *(uint128_u *)local_e8;
        local_98 = v5;
        v6 = *(uint128_u *)local_d8;
        local_88 = v6;
        v7 = local_c8;
        local_78 = v7;
        local_70 = v3;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v8 = *(ptr_u *)v4;
        v9 = sub_140324960(40, 8) /* likely */;
        v10 = v8->f0xa0_32;
        v11 = v10 + 1;
        v8->f0xa0_32 = v11;
        v12 = v8->f0xa4_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
            v8->f0xa4_32 = v13;
            v14 = v8->f0x98_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                v8->f0x98_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        v15 = (int64_t)v10 << 3;
        *(uint64_u *)(v8->f0x98_64 + v15) = v9;
        v16 = *(ptr_u *)(v8->f0x98_64 + v15);
        if (v16 != NULL) {
            *(uint128_u *)v16 = v5;
            *(uint128_u *)((void *)v16 + 16) = v6;
            v16->f0x20_64 = v7;
        }
        v8->f0xa8_32 = v3;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_c0, &g_1424f6f60, 64);
        v17 = (struct s_140893b60_33 *)local_b8;
        v18 = local_b0 - (uint32_t)(uint64_t)v17;
        if (v18 > 63) {
            if (v17 != NULL) {
                v19 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                v17->f0x0_64 = (uint64_t)&g_141cb8138;
                v17->f0x8_64 = a1->f0xe0_64;
                *(uint128_u *)((void *)v17 + 16) = *(uint128_u *)local_e8;
                *(uint128_u *)((void *)v17 + 32) = *(uint128_u *)local_d8;
                v17->f0x30_64 = local_c8;
                v17->f0x38_32 = v19;
            }
        } else {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v17->f0x8_32 = v18;
            }
            sub_1403029c0(local_c0);
            v20 = *(ptr_u *)(sub_140300220(local_68, &g_1424f6f60, 64) + 8);
            if (v20 != NULL) {
                v21 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                v20->vt = (void *)&g_141cb8138;
                v20->f0x8_64 = a1->f0xe0_64;
                *(uint128_u *)((void *)v20 + 16) = *(uint128_u *)local_e8;
                *(uint128_u *)((void *)v20 + 32) = *(uint128_u *)local_d8;
                v20->f0x30_64 = local_c8;
                v20->f0x38_32 = v21;
            }
            sub_140300650(local_68);
        }
        sub_140300650(local_c0);
    }
    return;
}
