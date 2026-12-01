/* sub_140afc390 @ 0x140afc390
 * 722 bytes, 22 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afc3e4 sub_1405ccd40
 *   0x140afc3ee sub_1403378d0
 *   0x140afc413 sub_1409b0890
 *   0x140afc511 sub_1409ab4a0
 *   0x140afc525 sub_1409c04f0
 *   0x140afc537 sub_140969f20
 *   0x140afc584 malloc (import)
 *   0x140afc5bc free (import)
 *   0x140afc5fa sub_14096d970
 *   0x140afc60a (indirect)
 *   0x140afc617 free (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141cf49f0 g_141cf49f0 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140afc390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afc390_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140afc390_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[51];
            uint64_t f0xc0_64; /* struct s_14096d970_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc390_0) == 200, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140afc390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1568];
    union { uint32_t f0x620_32; float f0x620_f32; };
    uint8_t _pad_0x624[4];
    union { uint32_t f0x628_32; float f0x628_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc390_32) == 1580, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140afc390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc390_33) == 528, "");

// 0x140afc390 sub_140afc390 (722 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140afc390(struct s_140afc390_0 *a1)
{
    void *v1, *v5, *v10, *v11, *v12, *v13, *v14;
    struct s_140afc390_32 *v2;
    float v3;
    uint64_t v4, v6, v9, v15;
    uint32_t v7, v8;
    uint64_t local_158;
    uint32_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_18[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e00 == 1) {
        if (*(uint32_u *)&g_1423c1728 != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
            a1->f0x8c_32 = a1->f0x8c_32 | 0x40;
            return v1;
        }
        if ((a1->f0x8c_8 & 0x40) != 0) {
            return NULL;
        }
        if (a1->f0xc0_64 != 0) {
            return (void *)a1->f0xc0_64;
        }
        v2 = (struct s_140afc390_32 *)sub_1403378d0(sub_1405ccd40(), 0);
        v3 = v2->f0x628_f32 * v2->f0x620_f32;
        local_158 = 0;
        local_150 = as_u32(v3);
        a1->f0xc0_64 = sub_1409b0890(&local_158);
        local_b0 = 0;
        local_b8 = (uint64_t)&g_141cf49f0;
        local_ac = 0x3f800000;
        local_a8 = u128(0x3f80000000000000, 0x0);
        local_98 = u128(0x3f80000000000000, 0x0);
        local_84 = 0;
        local_88 = 0;
        local_7c = 0x120008;
        local_70 = 0;
        local_60 = 0xbf800000;
        local_68 = 0x3f800000;
        local_64 = 0xbf800000;
        local_58 = 0;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        local_38 = 0;
        *(uint128_u *)local_128 = 0;
        *(uint128_u *)local_118 = 0;
        *(uint128_u *)local_108 = 0;
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)local_d8 = 0;
        *(uint128_u *)local_c8 = 0;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        local_148 = 0x3f800000;
        local_138 = 0x3f800000;
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        local_f8 = 0;
        *(uint64_u *)local_108 = 0;
        *(uint16_u *)&local_108[8] = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_e8[8] = 1;
        *(ptr_u *)local_d8 = &local_d8[8];
        local_30 = 0;
        local_28 = 0x3f800000;
        local_24 = 0xc0a00000;
        sub_1409ab4a0(shadow_1);
        sub_1409c04f0(shadow_1, 0, 1);
        *(uint128_u *)local_48 = *(uint128_u *)sub_140969f20(local_18, 0, shadow_1);
        v4 = *(uint64_u *)&local_c8[8];
        v5 = *(ptr_u *)local_c8;
        if (v4 <= (uint64_t)v5) {
            v6 = *(uint64_u *)&local_d8[8];
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = (uint32_t)((v4 - v6) >> 3);
            }
            v8 = ((int64_t)((uint64_t)v5 - v6) >> 3 << 1) + 2;
            if (v7 < v8) {
                v9 = (uint64_t)v8 << 3;
                v10 = (void *)malloc(v9, v5, v6) /* likely */;
                v11 = *(ptr_u *)local_c8;
                v12 = *(ptr_u *)&local_d8[8];
                if (v12 == v11) {
                    v13 = v10;
                } else {
                    v13 = v10;
                    do {
                        *(uint64_u *)v13 = *(uint64_u *)v12;
                        v13 = v13 + 8;
                        v12 = v12 + 8;
                    } while (v12 != v11);
                    v12 = *(ptr_u *)&local_d8[8];
                }
                if (v12 != NULL) {
                    free(v12, v13, v11) /* likely */;
                    v12 = *(ptr_u *)&local_d8[8];
                }
                *(ptr_u *)&local_c8[8] = v10 + v9;
                v5 = v10 + ((uint64_t)(uint32_t)((*(uint64_u *)local_c8 - (uint64_t)v12) >> 3) << 3);
                *(ptr_u *)local_c8 = v5;
                *(ptr_u *)&local_d8[8] = v10;
            }
        }
        *(ptr_u *)v5 = &local_b8;
        *(uint64_u *)local_c8 = *(uint64_u *)local_c8 + 8;
        v14 = (void *)sub_14096d970(a1->f0xc0_64);
        VCALL(v14, 7)(v14, &local_148) /* likely */;
        v15 = *(uint64_u *)&local_d8[8];
        if (v15 != 0) {
            free(v15) /* likely */;
        }
        return (void *)a1->f0xc0_64;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    a1->f0x8c_32 = a1->f0x8c_32 | 0x40;
    return v1;
}
