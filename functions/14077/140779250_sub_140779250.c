/* sub_140779250 @ 0x140779250
 * 522 bytes, 7 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077929d sub_1402d7bd0
 *   0x1407792c0 sub_140324c10
 *   0x1407793fc sub_140762ca0
 *   0x14077940b sub_14077a300
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99b78 g_141c99b78 stored
 *   0x1424fe1c0 g_1424fe1c0 read 8
 * interface:
 *   signature: i64@rax sub_140779250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_32 */

struct s_140779250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779250_0) == 152, "");

struct s_140779250_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779250_16) == 136, "");

// 0x140779250 sub_140779250 (522 bytes)
// likely: the result (heuristic)
struct s_140779250_16 *sub_140779250(struct s_140779250_0 *a1, struct class_141c99b78 *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v7, v9;
    struct s_140779250_16 *v6, *v8;
    uint32_t local_138;
    uint16_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8;
    uint64_t local_98;
    uint32_t local_80;
    uint128_t local_78;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint32_t local_28;

    v1 = a1->f0x90_32;
    v2 = v1 + 264;
    a1->f0x90_32 = v2;
    v3 = a1->f0x94_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a1->f0x94_32 = v4;
        v5 = a1->f0x88_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x88_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    v6 = (struct s_140779250_16 *)(v1 + a1->f0x88_64);
    local_120 = 0;
    local_114 = 0xffffffff;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_e0 = 0;
    local_dc = 255;
    local_d8 = 0xffffffffffffffff;
    local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 0xffffffff;
    local_a8 = 0;
    local_98 = 0;
    local_80 = 0xffffffff;
    local_78 = 0;
    local_58 = 0xffffffff;
    local_50 = 0;
    local_118 = (local_118 & 0xfffffff8) | 8;
    local_128 = (uint64_t)&g_141c99b78;
    local_40 = 0;
    local_28 = 0xffffffff;
    local_e4 = 5;
    v7 = (uint64_t)&local_128;
    v8 = v6;
    v9 = 2;
    for (;;) {
        *(uint128_u *)v8 = *(uint128_u *)v7;
        *(uint128_u *)((void *)v8 + 16) = *(uint128_u *)(v7 + 16);
        *(uint128_u *)((void *)v8 + 32) = *(uint128_u *)(v7 + 32);
        *(uint128_u *)((void *)v8 + 48) = *(uint128_u *)(v7 + 48);
        *(uint128_u *)((void *)v8 + 64) = *(uint128_u *)(v7 + 64);
        *(uint128_u *)((void *)v8 + 80) = *(uint128_u *)(v7 + 80);
        *(uint128_u *)((void *)v8 + 96) = *(uint128_u *)(v7 + 96);
        *(uint128_u *)((void *)v8 + 112) = *(uint128_u *)(v7 + 112);
        v7 = v7 + 128;
        if (v9 != 1) {
            v8 = (void *)v8 + 128;
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    v8->f0x80_64 = *(uint64_u *)v7;
    local_138 = v1;
    local_134 = 264;
    local_130 = *(uint64_u *)&g_1424fe1c0;
    *(uint16_u *)a3 = (uint16_t)sub_140762ca0((void *)a1 + 120, &local_138);
    sub_14077a300(v6, a2);
    *(uint128_u *)((void *)v6 + 232) = *(uint128_u *)((void *)a2 + 232);
    *(uint64_u *)((void *)v6 + 248) = a2->f0xf8_64;
    *(uint32_u *)((void *)v6 + 256) = a2->f0x100_32;
    return v6;
}
