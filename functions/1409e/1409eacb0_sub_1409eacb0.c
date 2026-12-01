/* sub_1409eacb0 @ 0x1409eacb0
 * 488 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ead4d sub_140a217d0
 *   0x1409eadb1 class_141b90da8::class_141b90da8 (46)
 *   0x1409eade5 sub_140a160c0
 *   0x1409eadf9 sub_140a1f3a0
 *   0x1409eae13 (indirect)
 *   0x1409eae57 sub_140a3af40
 *   0x1409eae6a class_141b90da8::vf0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409eacb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e6560_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409eacb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409eacb0_35 * */
    uint64_t f0x8_64; /* struct s_1409fdbe0_3 * */
    uint64_t f0x10_64; /* struct s_1409eacb0_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eacb0_1) == 32, "");

struct s_1409eacb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409eacb0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eacb0_0) == 12, "");

struct s_1409eacb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eacb0_32) == 85, "");

struct s_1409eacb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409eacb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eacb0_33) == 24, "");

struct s_1409eacb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eacb0_34) == 44, "");

struct s_1409eacb0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409eacb0_35) == 296, "");

struct s_1409fdbe0_3; /* likely: accessed elsewhere (types.h) */

// 0x1409eacb0 sub_1409eacb0 (488 bytes)
// likely: that there is no result (heuristic)
void sub_1409eacb0(struct s_1409eacb0_0 *a1, struct s_1409eacb0_1 *a2, void *a3)
{
    uint32_t v1, v5, v13;
    struct s_1409eacb0_32 *v2, *v3;
    uint128_t v4;
    struct s_1409eacb0_35 *v6, *v7, *v12;
    uint64_t v8, v9, v10;
    void *v11;
    int32_t v14;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint8_t local_88[96];

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1409eacb0_32 *)a2->f0x10_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if ((v2->f0x54_8 & 1) != 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + 40) & 0x8000;
    v3 = (struct s_1409eacb0_32 *)a2->f0x10_64;
    v4 = *(uint128_u *)local_a0;
    if (v3 == NULL) {
        v5 = 0;
    } else if ((uint32_t)sub_140a217d0(v3) != 0 || v1 != 0) {
        if (a2->f0x1c_32 != 2) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    v6 = (struct s_1409eacb0_35 *)a2->f0x0_64;
    class_141b90da8__ctor_46((struct class_141b90da8 *)local_88, v6->f0x118_64, v6->f0x120_64, a2->f0x8_64, *(uint8_t *)a3, a2->f0x18_32, v5, 0, (uint64_t)(v4 | v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0, 1, 0, 0);
    v7 = (struct s_1409eacb0_35 *)a2->f0x0_64;
    if ((v7->f0xe8_8 & 1) == 0 || v7->f0x100_64 == 0) {
        v8 = 0;
    } else {
        v8 = v7->f0x108_16;
    }
    v9 = sub_140a160c0(local_88, local_a0, v8);
    sub_140a1f3a0(local_88, a1->f0x0_64, *(uint64_u *)v9) /* likely */;
    v10 = *(uint64_u *)local_a0;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 230)(v11, v10) /* likely */;
    }
    v12 = (struct s_1409eacb0_35 *)a2->f0x0_64;
    if ((int32_t)v12->f0xd0_32 >= 1) {
        v13 = 0;
        do {
            sub_140a3af40(local_88, a1->f0x0_64, a2->f0x10_64, v12, v13, a1->f0x8_32, local_a8) /* likely */;
            class_141b90da8__vf0((struct class_141b90da8 *)local_88, a2->f0x0_64, v13);
            v14 = v13 + 1;
            v12 = (struct s_1409eacb0_35 *)a2->f0x0_64;
            v13 = v14;
        } while ((int32_t)v13 < (int32_t)v12->f0xd0_32);
    }
    return;
}
