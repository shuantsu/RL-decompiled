/* sub_14059ab80 @ 0x14059ab80
 * 425 bytes, 24 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059abae sub_14038f5c0
 *   0x14059ac01 sub_140324c10
 *   0x14059ac13 memcpy (import)
 *   0x14059ac37 sub_140324c10
 *   0x14059ac69 sub_140300220
 *   0x14059ac9a sub_1403029c0
 *   0x14059acb1 sub_140300220
 *   0x14059acd2 sub_140300650
 *   0x14059acf1 sub_140300650
 *   0x14059ad0e class_141c099c8::vf1
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c099c8 g_141c099c8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14059ab80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14059ab80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14059ab80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ab80_2) == 12, "");

struct s_14059ab80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ab80_0) == 288, "");

struct s_14059ab80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ab80_32) == 32, "");

struct s_14059ab80_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14059ab80_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ab80_33) == 16, "");

struct s_14059ab80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_899 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ab80_34) == 16, "");

struct class_141c099c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14059ab80 sub_14059ab80 (425 bytes)
// likely: that there is no result (heuristic)
void sub_14059ab80(struct s_14059ab80_0 *a1, uint32_t a2, struct s_14059ab80_2 *a3)
{
    struct s_14059ab80_32 *v1;
    uint32_t v2, v4, v7;
    int32_t v3;
    uint64_t v5;
    struct s_14059ab80_33 *v6;
    struct class_141c099c8 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    v1 = (struct s_14059ab80_32 *)sub_14038f5c0(32) /* likely */;
    shadow_3 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = (uint32_t)(uint64_t)v1;
    } else {
        *(uint128_u *)v1 = 0;
        *(uint128_u *)&v1->f0x10_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v2 = 0;
    }
    v1->f0x0_32 = a2;
    if ((void *)&v1->f0x8_64 != a3) {
        v3 = a3->f0x8_32;
        v1->f0x10_32 = v2;
        v4 = v1->f0x14_32;
        if (v3 < 1) {
            if (v4 != 0) {
                v1->f0x14_32 = v2;
                v5 = v1->f0x8_64;
                if (v5 != 0) {
                    v1->f0x8_64 = sub_140324c10(v5, 0, 8) /* likely */;
                }
            }
        } else {
            if (v4 != (uint32_t)v3) {
                v1->f0x14_32 = v3;
                v1->f0x8_64 = sub_140324c10(v1->f0x8_64, (uint32_t)v3, 8) /* likely */;
            }
            memcpy(v1->f0x8_64, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32) /* likely */;
            v1->f0x10_32 = a3->f0x8_32;
        }
    }
    v1->f0x18_64 = a1->f0x118_64;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141c099c8;
        local_30 = (uint64_t)v1;
        class_141c099c8__vf1((struct class_141c099c8 *)&local_38);
    } else {
        sub_140300220(&local_38, &g_1424f6f60, 16);
        v6 = (struct s_14059ab80_33 *)local_30;
        v7 = local_28 - (uint32_t)(uint64_t)v6;
        if (v7 > 15) {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141c099c8;
                v6->f0x8_64 = (uint64_t)v1;
            }
        } else {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v6->f0x8_32 = v7;
            }
            sub_1403029c0(&local_38);
            v8 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v8 != NULL) {
                v8->vt = (void *)&g_141c099c8;
                v8->f0x8_64 = (uint64_t)v1;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
    }
    return;
}
