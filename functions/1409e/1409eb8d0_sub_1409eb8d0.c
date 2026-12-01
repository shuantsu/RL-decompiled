/* sub_1409eb8d0 @ 0x1409eb8d0
 * 544 bytes, 26 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409eb99c sub_140a217d0
 *   0x1409eba04 class_141b90da8::class_141b90da8 (47)
 *   0x1409eba38 sub_140a160c0
 *   0x1409eba4c sub_140a1f3a0
 *   0x1409eba66 (indirect)
 *   0x1409ebab0 sub_140a3ac20
 *   0x1409ebac3 class_141b90da8::vf0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409eb8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e6740_0 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1409eb8d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409eb8d0_33 * */
    uint64_t f0x8_64; /* struct s_1409fde40_3 * */
    uint64_t f0x10_64; /* struct s_1409eb8d0_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb8d0_1) == 36, "");

struct s_1409eb8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409eb8d0_34 * */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb8d0_0) == 44, "");

struct s_1409eb8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb8d0_32) == 85, "");

struct s_1409eb8d0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409eb8d0_33) == 296, "");

struct s_1409eb8d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409eb8d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb8d0_34) == 24, "");

struct s_1409eb8d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb8d0_35) == 84, "");

struct s_1409fde40_3; /* likely: accessed elsewhere (types.h) */

// 0x1409eb8d0 sub_1409eb8d0 (544 bytes)
// likely: that there is no result (heuristic)
void sub_1409eb8d0(struct s_1409eb8d0_0 *a1, struct s_1409eb8d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1409eb8d0_32 *v1;
    uint32_t v2, v3, v6, v15;
    struct s_1409eb8d0_35 *v4;
    uint128_t v5;
    struct s_1409eb8d0_33 *v7, *v8, *v13;
    uint64_t v9, v10, v11;
    void *v12, *v14;
    int32_t v16;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[96];

    local_b0 = a3;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v1 = (struct s_1409eb8d0_32 *)a2->f0x10_64;
        v2 = 0;
    } else {
        v1 = (struct s_1409eb8d0_32 *)a2->f0x10_64;
        if (v1 == NULL) {
            v1 = (struct s_1409eb8d0_32 *)a2->f0x10_64;
            v2 = 0;
        } else if ((v1->f0x54_8 & 1) == 0) {
            v1 = (struct s_1409eb8d0_32 *)a2->f0x10_64;
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    if (a2->f0x20_32 == 0 || (*(uint32_u *)(a2->f0x0_64 + 232) & 0x1c000) >= 0x4001) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = *(ptr_u *)(a1->f0x0_64 + 16);
    local_b8 = v4->f0x50_32;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = v4->f0x28_32 & 0x8000;
    v5 = *(uint128_u *)local_a8;
    if (v1 == NULL) {
        v6 = 0;
    } else if ((uint32_t)sub_140a217d0(v1) != 0 || v2 != 0) {
        if (a2->f0x1c_32 != 2) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    v7 = (struct s_1409eb8d0_33 *)a2->f0x0_64;
    class_141b90da8__ctor_47((struct class_141b90da8 *)local_98, v7->f0x118_64, v7->f0x120_64, a2->f0x8_64, *(uint8_t *)local_b0, a2->f0x18_32, v6, 0, (uint64_t)(v5 | v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0, a1->f0x28_32, local_b8, v3);
    v8 = (struct s_1409eb8d0_33 *)a2->f0x0_64;
    if ((v8->f0xe8_8 & 1) == 0 || v8->f0x100_64 == 0) {
        v9 = 0;
    } else {
        v9 = v8->f0x108_16;
    }
    v10 = sub_140a160c0(local_98, &local_b0, v9);
    sub_140a1f3a0(local_98, a1->f0x0_64, *(uint64_u *)v10) /* likely */;
    v11 = local_b0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 230)(v12, v11) /* likely */;
    }
    v13 = (struct s_1409eb8d0_33 *)a2->f0x0_64;
    if ((int32_t)v13->f0xd0_32 >= 1) {
        v14 = (void *)a5;
        v15 = 0;
        do {
            *(uint64_u *)&local_a8[8] = *(uint64_u *)v14;
            sub_140a3ac20(local_98, a1->f0x0_64, a2->f0x10_64, v13, v15, a1->f0x24_32, local_a8);
            class_141b90da8__vf0((struct class_141b90da8 *)local_98, a2->f0x0_64, v15);
            v16 = v15 + 1;
            v13 = (struct s_1409eb8d0_33 *)a2->f0x0_64;
            v15 = v16;
        } while ((int32_t)v15 < (int32_t)v13->f0xd0_32);
    }
    return;
}
