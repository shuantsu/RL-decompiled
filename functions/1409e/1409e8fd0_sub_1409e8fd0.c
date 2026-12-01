/* sub_1409e8fd0 @ 0x1409e8fd0
 * 640 bytes, 17 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e9062 sub_140a217d0
 *   0x1409e90c8 class_141b90da8::class_141b90da8 (36)
 *   0x1409e90f9 sub_140a160c0
 *   0x1409e910a sub_140a1ed70
 *   0x1409e9124 (indirect)
 *   0x1409e91fe sub_140a3a340
 *   0x1409e920e class_141b90da8::vf0
 *   0x1409e922f __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409e8fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e6560_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409e8fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409e8fd0_34 * */
    uint64_t f0x8_64; /* struct s_1409fc420_3 * */
    uint64_t f0x10_64; /* struct s_1404a1fc0_2 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8fd0_1) == 32, "");

struct s_1409e8fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409e8fd0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8fd0_0) == 12, "");

struct s_1409e8fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409e8fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8fd0_32) == 24, "");

struct s_1409e8fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8fd0_33) == 44, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_1409e8fd0_34 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8fd0_34) == 296, "");

struct s_1409fc420_3; /* likely: accessed elsewhere (types.h) */

// 0x1409e8fd0 sub_1409e8fd0 (640 bytes)
// likely: that there is no result (heuristic)
void sub_1409e8fd0(struct s_1409e8fd0_0 *a1, struct s_1409e8fd0_1 *a2, void *a3, void *a4)
{
    uint128_t v1;
    struct s_1404a1fc0_2 *v2;
    uint32_t v3, v11;
    struct s_1409e8fd0_34 *v4, *v5, *v10;
    uint64_t v6, v7, v8;
    void *v9;
    int32_t v12;
    uint8_t local_188[16];
    uint8_t local_178[112];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + 40) & 0x8000;
    v1 = *(uint128_u *)local_188;
    v2 = (struct s_1404a1fc0_2 *)a2->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint32_t)sub_140a217d0(v2) == 0) {
        v3 = 0;
    } else if (a2->f0x1c_32 != 2) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = (struct s_1409e8fd0_34 *)a2->f0x0_64;
    *(uint128_u *)local_188 = *(uint128_u *)a3;
    class_141b90da8__ctor_36((struct class_141b90da8 *)local_178, v4->f0x118_64, v4->f0x120_64, a2->f0x8_64, local_188, a2->f0x18_32, v3, 0, (uint64_t)(v1 | v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0, 1, 0, 0);
    v5 = (struct s_1409e8fd0_34 *)a2->f0x0_64;
    if ((v5->f0xe8_8 & 1) == 0 || v5->f0x100_64 == 0) {
        v6 = 0;
    } else {
        v6 = v5->f0x108_16;
    }
    v7 = sub_140a160c0(local_178, local_188, v6);
    sub_140a1ed70(local_178, a1->f0x0_64, *(uint64_u *)v7) /* likely */;
    v8 = *(uint64_u *)local_188;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 230)(v9, v8) /* likely */;
    }
    v10 = (struct s_1409e8fd0_34 *)a2->f0x0_64;
    if ((int32_t)v10->f0xd0_32 >= 1) {
        v11 = 0;
        do {
            local_108 = *(uint128_u *)a4;
            local_f8 = *(uint128_u *)(a4 + 16);
            local_e8 = *(uint128_u *)(a4 + 32);
            local_d8 = *(uint128_u *)(a4 + 48);
            local_c8 = *(uint128_u *)(a4 + 64);
            local_b8 = *(uint128_u *)(a4 + 80);
            local_a8 = *(uint128_u *)(a4 + 96);
            local_98 = *(uint128_u *)(a4 + 112);
            local_88 = *(uint128_u *)(a4 + 128);
            local_78 = *(uint128_u *)(a4 + 144);
            local_68 = *(uint128_u *)(a4 + 160);
            local_58 = *(uint128_u *)(a4 + 176);
            sub_140a3a340(local_178, a1->f0x0_64, a2->f0x10_64, v10, v11, a1->f0x8_32, &local_108);
            class_141b90da8__vf0((struct class_141b90da8 *)local_178, a2->f0x0_64, v11);
            v12 = v11 + 1;
            v10 = (struct s_1409e8fd0_34 *)a2->f0x0_64;
            v11 = v12;
        } while ((int32_t)v11 < (int32_t)v10->f0xd0_32);
    }
    return;
}
