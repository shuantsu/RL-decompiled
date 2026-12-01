/* sub_140bc1970 @ 0x140bc1970
 * 618 bytes, 22 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc19aa sub_140bcab00
 *   0x140bc19ce sub_140398300
 *   0x140bc19e1 sub_140324820
 *   0x140bc1a03 sub_1403a6150
 *   0x140bc1a0f sub_140bc9e20
 *   0x140bc1a1d sub_1403ada40
 *   0x140bc1a4c sub_1403b9410
 *   0x140bc1a99 sub_1402d7bd0
 *   0x140bc1abc sub_140324c10
 *   0x140bc1aea sub_140bc4830
 *   0x140bc1b23 sub_1404c8f00
 *   0x140bc1b36 sub_140324820
 *   0x140bc1b63 sub_1402d7bd0
 *   0x140bc1b85 sub_140324c10
 *   0x140bc1bb6 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6dde0 u"ClassTuple_ORS %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6dddc g_141d6dddc arg
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140bc1970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc1970_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1970_2) == 72, "");

struct s_140bc1970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1970_0) == 120, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc1970_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1970_32) == 168, "");

struct s_140bc1970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1970_33) == 24, "");

// 0x140bc1970 sub_140bc1970 (618 bytes)
// likely: the result (heuristic)
void *sub_140bc1970(struct s_140bc1970_0 *a1, void *a2, struct s_140bc1970_2 *a3)
{
    uint64_t v1, v2, v10, v11, v13, v15, v19, v20, v21;
    struct s_1403b9410_0 *v3;
    struct s_140bc1970_0 *v4;
    struct s_140bc1970_32 *v5;
    void *v6, *v12;
    int32_t v7, v8, v9, v16, v17, v18;
    struct s_140bc1970_33 *v14;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140bcab00(&local_88, a3, a3->f0x40_32, &g_141d6dddc) /* likely */;
    sub_140398300(&local_68, u"ClassTuple_ORS %s", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_80 = 0;
    v1 = local_88;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_88 = 0;
    }
    sub_1403a6150(&shadow_1, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 1);
    v2 = shadow_1;
    v3 = (struct s_1403b9410_0 *)sub_140bc9e20();
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v4 = a1;
    } else {
        v4 = (struct s_140bc1970_0 *)sub_1403ada40();
    }
    v5 = (struct s_140bc1970_32 *)sub_1403b9410(v3, v4, v2, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v6 = (void *)v5 + 96;
    *(uint128_u *)v6 = *(uint128_u *)a3;
    *(uint128_u *)((void *)v5 + 112) = *(uint128_u *)((void *)a3 + 16);
    *(uint128_u *)((void *)v5 + 128) = *(uint128_u *)((void *)a3 + 32);
    *(uint128_u *)((void *)v5 + 144) = *(uint128_u *)((void *)a3 + 48);
    v5->f0xa0_64 = a3->f0x40_64;
    v7 = a1->f0x68_32;
    v8 = v7 + 1;
    a1->f0x68_32 = v8;
    v9 = a1->f0x6c_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
        a1->f0x6c_32 = v10;
        v11 = a1->f0x60_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x60_64 + ((int64_t)v7 << 3)) = v5;
    v12 = v6 + ((int64_t)(int32_t)v5->f0xa0_32 << 3);
    while (v6 != v12) {
        v13 = *(uint64_u *)v6;
        v14 = (struct s_140bc1970_33 *)sub_140bc4830((void *)a1 + 112, v13);
        if (v14 == NULL) {
            *(uint128_u *)local_78 = 0;
            local_58 = v13;
            local_50 = 0;
            *(uint64_u *)local_78 = 0;
            local_48 = 0;
            *(uint64_u *)&local_78[8] = 0;
            sub_1404c8f00((void *)a1 + 112, &shadow_0, &local_58, 0);
            local_48 = 0;
            v15 = local_50;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            v14 = (struct s_140bc1970_33 *)(((int64_t)(int32_t)shadow_0 << 5) + a1->f0x70_64);
            *(uint64_u *)&local_78[8] = 0;
        }
        v16 = v14->f0x10_32;
        v17 = v16 + 1;
        v14->f0x10_32 = v17;
        v18 = v14->f0x14_32;
        if (v17 <= v18) goto continue_b18;
        v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
        v14->f0x14_32 = v19;
        v20 = v14->f0x8_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            v14->f0x8_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
        }
    continue_b18:
        *(ptr_u *)(v14->f0x8_64 + ((int64_t)v16 << 3)) = v5;
        v6 = v6 + 8;
    }
    *(ptr_u *)a2 = v5;
    *(uint64_u *)local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return a2;
}
