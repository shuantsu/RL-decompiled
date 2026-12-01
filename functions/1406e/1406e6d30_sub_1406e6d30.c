/* sub_1406e6d30 @ 0x1406e6d30
 * 659 bytes, 8 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e6f35 sub_140556be0
 *   0x1406e6fae __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422daec0 g_1422daec0 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1406e6d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e6d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6d30_0) == 20, "");

struct s_1406e6d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6d30_1) == 153, "");

// 0x1406e6d30 sub_1406e6d30 (659 bytes)
// likely: the result (heuristic)
uint64_t sub_1406e6d30(struct s_1406e6d30_0 *a1, struct s_1406e6d30_1 *a2, uint64_t a3)
{
    uint8_t v1, v5;
    uint64_t v2, v14, v16;
    int32_t v3, v13;
    uint32_t v4;
    uint128_t v6, v7, v8, v9, v10;
    void *v11, *v12, *v15;
    uint8_t local_168[32];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[40];

    if ((int32_t)a1->f0x10_32 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    }
    v1 = *(uint8_t *)&local_148[11];
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2->f0x50_32;
        *(uint8_t *)&local_138[9] = a2->f0x98_8;
        v5 = a2->f0x48_8;
        *(ptr_u *)local_138 = (void *)a2 + 88;
        *(uint8_t *)&local_138[8] = 0;
        *(uint8_t *)&local_138[10] = 3;
        *(uint32_u *)&local_138[12] = 0;
        v6 = *(uint128_u *)local_138;
        *(ptr_u *)local_128 = a2;
        *(uint8_t *)&local_128[8] = 0;
        local_e8 = v6;
        *(uint8_t *)&local_128[9] = v5;
        *(uint8_t *)&local_128[10] = 5;
        *(uint32_u *)&local_128[12] = 0;
        v7 = *(uint128_u *)local_128;
        *(uint64_u *)local_118 = a3;
        *(uint16_u *)&local_118[8] = 1024;
        local_d8 = v7;
        *(uint8_t *)&local_118[10] = 6;
        *(uint32_u *)&local_118[12] = 0;
        v8 = *(uint128_u *)local_118;
        *(ptr_u *)local_108 = (void *)&g_1422daec0;
        *(uint16_u *)&local_108[8] = 0;
        *(uint128_u *)&local_68[8] = v8;
        *(uint8_t *)&local_108[10] = 7;
        *(uint32_u *)&local_108[12] = 0;
        v9 = *(uint128_u *)local_108;
        *(uint64_u *)local_a8 = 0;
        *(uint16_u *)&local_a8[8] = 0;
        *(uint128_u *)&local_68[24] = v9;
        *(uint8_t *)&local_a8[10] = 0;
        *(uint32_u *)&local_a8[12] = 0;
        *(uint64_u *)local_98 = 0;
        *(uint16_u *)&local_98[8] = 0;
        *(uint8_t *)&local_98[10] = 0;
        *(uint32_u *)&local_98[12] = 0;
        *(uint64_u *)local_88 = 0;
        *(uint16_u *)&local_88[8] = 0;
        *(uint8_t *)&local_88[10] = 0;
        *(uint32_u *)&local_88[12] = 0;
        *(uint64_u *)&local_78[8] = 0;
        *(uint16_u *)local_68 = 0;
        *(uint8_t *)&local_68[2] = 0;
        *(uint32_u *)&local_68[4] = 0;
        *(ptr_u *)local_c8 = a2;
        *(uint8_t *)&local_c8[8] = 4;
        *(uint8_t *)&local_c8[9] = v5;
        *(uint8_t *)&local_c8[10] = 5;
        *(uint8_t *)&local_c8[11] = v1;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint32_u *)local_78 = 1;
        if (v4 != 0) {
            *(ptr_u *)local_148 = a2;
            *(uint8_t *)&local_148[8] = 8;
            *(uint8_t *)&local_148[9] = v5;
            *(uint8_t *)&local_148[10] = 2;
            *(uint32_u *)&local_148[12] = 0;
            v10 = *(uint128_u *)local_148;
        } else {
            *(ptr_u *)local_f8 = a2;
            *(uint8_t *)&local_f8[8] = 8;
            *(uint8_t *)&local_f8[9] = v5;
            *(uint8_t *)&local_f8[10] = 11;
            *(uint32_u *)&local_f8[12] = 0;
            v10 = *(uint128_u *)local_f8;
        }
        v11 = (void *)a1->f0x8_64;
        local_b8 = v10;
        v12 = v11 + v2;
        *(uint128_u *)(v12 + 632) = local_e8;
        *(uint128_u *)(v12 + 648) = local_d8;
        *(uint128_u *)(v12 + 664) = *(uint128_u *)local_c8;
        *(uint128_u *)(v12 + 680) = local_b8;
        *(uint128_u *)(v12 + 696) = *(uint128_u *)local_a8;
        *(uint128_u *)(v12 + 712) = *(uint128_u *)local_98;
        *(uint128_u *)(v12 + 728) = *(uint128_u *)local_88;
        *(uint128_u *)(v12 + 744) = *(uint128_u *)local_78;
        *(uint128_u *)(v12 + 760) = *(uint128_u *)local_68;
        *(uint128_u *)(v12 + 776) = *(uint128_u *)&local_68[16];
        *(uint64_u *)(v12 + 792) = *(uint64_u *)&local_68[32];
        sub_140556be0(v12);
        v13 = v3 + 1;
        v14 = v2 + a1->f0x8_64;
        *(uint64_u *)(v14 + 808) = 0;
        *(uint32_u *)(v14 + 816) = 0;
        v15 = (void *)a1->f0x8_64;
        v16 = v2 + (uint64_t)v15;
        *(uint32_u *)(v16 + 820) = 0x3f800000;
        *(uint32_u *)(v16 + 824) = 0x3f800000;
        *(uint32_u *)(v16 + 828) = 0x3f800000;
        v2 = v2 + 848;
        v3 = v13;
    } while (v3 < (int32_t)a1->f0x10_32);
    return (uint64_t)v15;
}
