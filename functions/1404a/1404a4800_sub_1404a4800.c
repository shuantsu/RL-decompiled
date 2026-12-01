/* sub_1404a4800 @ 0x1404a4800
 * 657 bytes, 16 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a4857 (indirect)
 *   0x1404a4878 sub_140300220
 *   0x1404a48ad sub_1403029c0
 *   0x1404a48c4 sub_140300220
 *   0x1404a491a sub_140300650
 *   0x1404a4972 sub_140300650
 *   0x1404a4a14 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a4a58 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bb0110 g_141bb0110 addr|stored
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1404a4800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a4800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_1404a4800_34 * */
    uint8_t _pad_0xa8[252];
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4800_0) == 448, "");

struct s_1404a4800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4800_1) == 48, "");

struct s_1404a4800_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4800_32) == 44, "");

struct s_1404a4800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_486 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4800_33) == 16, "");

struct class_141bb0110; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x24_32, f0x28_32 */

struct s_1404a4800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4800_34) == 424, "");

// 0x1404a4800 sub_1404a4800 (657 bytes)
// likely: that there is no result (heuristic)
void sub_1404a4800(struct s_1404a4800_0 *a1, struct s_1404a4800_1 *a2)
{
    void *v1, *v2;
    struct s_1404a4800_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v19, v20, v21;
    struct s_1404a4800_32 *v11;
    uint128_t v13, v18;
    struct class_141bb0110 *v17;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_a0 = (uint64_t)&g_141bb0110;
        v3 = (struct s_1404a4800_34 *)a1->f0xa0_64;
        local_98 = (uint64_t)v3;
        v4 = a1->f0x1a4_32;
        local_90 = v4;
        v5 = a1->f0x1a8_32;
        local_8c = v5;
        v6 = a1->f0x1ac_32;
        local_88 = v6;
        v7 = a1->f0x1b0_32;
        local_84 = v7;
        v8 = a1->f0x1b4_32;
        local_80 = v8;
        v9 = a1->f0x1b8_32;
        local_7c = v9;
        v10 = a1->f0x1bc_32;
        local_78 = v10;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v3 != NULL) {
            v3->f0x18c_32 = v4;
            v3->f0x190_32 = v5;
            v3->f0x194_32 = v6;
            v3->f0x198_32 = v7;
            v3->f0x19c_32 = v8;
            v3->f0x1a0_32 = v9;
            v3->f0x1a4_32 = v10;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_b8, &g_1424f6f60, 48);
        v11 = (struct s_1404a4800_32 *)local_b0;
        v12 = local_a8 - (uint32_t)(uint64_t)v11;
        if (v12 > 47) {
            if (v11 != NULL) {
                v13 = *(uint128_u *)&a1->f0x1a4_32;
                v14 = a1->f0x1b4_32;
                v15 = a1->f0x1b8_32;
                v16 = a1->f0x1bc_32;
                v11->f0x0_64 = (uint64_t)&g_141bb0110;
                v11->f0x8_64 = a1->f0xa0_64;
                *(uint128_u *)((void *)v11 + 16) = v13;
                v11->f0x20_32 = v14;
                v11->f0x24_32 = v15;
                v11->f0x28_32 = v16;
            }
        } else {
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v11->f0x8_32 = v12;
            }
            sub_1403029c0(local_b8);
            v17 = *(ptr_u *)(sub_140300220(&local_a0, &g_1424f6f60, 48) + 8);
            if (v17 != NULL) {
                v18 = *(uint128_u *)&a1->f0x1a4_32;
                v19 = a1->f0x1b4_32;
                v20 = a1->f0x1b8_32;
                v21 = a1->f0x1bc_32;
                v17->vt = (void *)&g_141bb0110;
                v17->f0x8_64 = a1->f0xa0_64;
                *(uint128_u *)((void *)v17 + 16) = v18;
                v17->f0x20_32 = v19;
                v17->f0x24_32 = v20;
                v17->f0x28_32 = v21;
            }
            sub_140300650(&local_a0);
        }
        sub_140300650(local_b8);
    }
    return;
}
