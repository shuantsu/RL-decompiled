/* sub_1409eef50 @ 0x1409eef50
 * 681 bytes, 20 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ef010 sub_140a217d0
 *   0x1409ef08f class_141b90da8::class_141b90da8 (65)
 *   0x1409ef0c3 sub_140a16680
 *   0x1409ef0d7 sub_140a1ff10
 *   0x1409ef0f1 (indirect)
 *   0x1409ef1a5 sub_140a3c500
 *   0x1409ef1b8 class_141b90da8::vf0
 *   0x1409ef1d9 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409eef50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e6740_0 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1409eef50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409eef50_32 * */
    uint64_t f0x8_64; /* struct s_140a00920_3 * */
    uint64_t f0x10_64; /* struct s_1404a1fc0_2 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eef50_1) == 36, "");

struct s_1409eef50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409eef50_33 * */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eef50_0) == 44, "");

struct s_1409eef50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eef50_32) == 296, "");

struct s_1409eef50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409eef50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eef50_33) == 24, "");

struct s_1409eef50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eef50_34) == 84, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_1409eef50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eef50_35) == 24, "");

struct s_140a00920_3; /* likely: accessed elsewhere (types.h) */

// 0x1409eef50 sub_1409eef50 (681 bytes)
// likely: that there is no result (heuristic)
void sub_1409eef50(struct s_1409eef50_0 *a1, struct s_1409eef50_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1409eef50_32 *v1, *v8, *v13;
    uint32_t v2, v6, v15;
    struct s_1409eef50_34 *v3;
    uint128_t v4;
    struct s_1404a1fc0_2 *v5;
    struct s_1409eef50_35 *v7;
    uint64_t v9, v10, v11;
    void *v12, *v14;
    int32_t v16;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_148[112];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_170 = a3;
    v1 = (struct s_1409eef50_32 *)a2->f0x0_64;
    if (a2->f0x20_32 == 0 || (v1->f0xe8_32 & 0x1c000) >= 0x4001) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = *(ptr_u *)(a1->f0x0_64 + 16);
    local_178 = v3->f0x50_32;
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_168[8] = v3->f0x28_32 & 0x8000;
    v4 = *(uint128_u *)local_168;
    local_174 = ((uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0;
    v5 = (struct s_1404a1fc0_2 *)a2->f0x10_64;
    if (v5 == NULL) {
        v6 = 0;
    } else if ((uint32_t)sub_140a217d0(v5) == 0) {
        v6 = 0;
    } else if (a2->f0x1c_32 != 2) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_1409eef50_35 *)local_170;
    *(uint128_u *)local_168 = *(uint128_u *)v7;
    local_158 = v7->f0x10_64;
    class_141b90da8__ctor_65((struct class_141b90da8 *)local_148, v1->f0x118_64, v1->f0x120_64, a2->f0x8_64, local_168, a2->f0x18_32, v6, 0, local_174, a1->f0x28_32, local_178, v2);
    v8 = (struct s_1409eef50_32 *)a2->f0x0_64;
    if ((v8->f0xe8_8 & 1) == 0 || v8->f0x100_64 == 0) {
        v9 = 0;
    } else {
        v9 = v8->f0x108_16;
    }
    v10 = sub_140a16680(local_148, &local_170, v9);
    sub_140a1ff10(local_148, a1->f0x0_64, *(uint64_u *)v10) /* likely */;
    v11 = local_170;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 230)(v12, v11) /* likely */;
    }
    v13 = (struct s_1409eef50_32 *)a2->f0x0_64;
    if ((int32_t)v13->f0xd0_32 >= 1) {
        v14 = (void *)a5;
        v15 = 0;
        do {
            local_d8 = *(uint128_u *)a4;
            local_c8 = *(uint128_u *)(a4 + 16);
            local_b8 = *(uint128_u *)(a4 + 32);
            local_a8 = *(uint128_u *)(a4 + 48);
            local_98 = *(uint128_u *)(a4 + 64);
            local_88 = *(uint128_u *)(a4 + 80);
            local_78 = *(uint128_u *)(a4 + 96);
            local_68 = *(uint128_u *)(a4 + 112);
            local_58 = *(uint64_u *)v14;
            sub_140a3c500(local_148, a1->f0x0_64, a2->f0x10_64, v13, v15, a1->f0x24_32, &local_d8);
            class_141b90da8__vf0((struct class_141b90da8 *)local_148, a2->f0x0_64, v15);
            v16 = v15 + 1;
            v13 = (struct s_1409eef50_32 *)a2->f0x0_64;
            v15 = v16;
        } while ((int32_t)v15 < (int32_t)v13->f0xd0_32);
    }
    return;
}
