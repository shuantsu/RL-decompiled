/* sub_140448d20 @ 0x140448d20
 * 400 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140448d5a (indirect)
 *   0x140448d69 (indirect)
 *   0x140448d9f (indirect)
 *   0x140448ddf class_141b90da8::class_141b90da8
 *   0x140448e0d sub_140446980
 *   0x140448e1e sub_14044b150
 *   0x140448e38 (indirect)
 *   0x140448e71 sub_14045c5b0
 *   0x140448e81 class_141b90da8::vf0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140448d20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14042f2e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140448d20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448d20_2) == 296, "");

struct s_140448d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140448d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448d20_0) == 24, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140448d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448d20_32) == 44, "");

struct s_140432690_3; /* likely: accessed elsewhere (types.h) */

// 0x140448d20 sub_140448d20 (400 bytes)
// likely: the result (heuristic)
int32_t sub_140448d20(struct s_140448d20_0 *a1, uint32_t a2, struct s_140448d20_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1404a1fc0_2 *v1;
    void *v2, *v3, *v4, *v9;
    struct s_140432690_3 *v5;
    uint128_t v6;
    uint64_t v7, v8;
    uint32_t v10;
    int32_t v11;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint8_t local_88[96];

    v1 = (struct s_1404a1fc0_2 *)a6;
    v2 = (void *)a3->f0x120_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
    if ((uint32_t)VCALL(v3, 18)(v3) /* likely */ == 0 || a4 != 0) {
        return 0;
    }
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = *(uint32_u *)(a1->f0x10_64 + 40) & 0x8000;
    v4 = (void *)a3->f0x120_64;
    v5 = (struct s_140432690_3 *)VCALL(v4, 0)(v4) /* likely */;
    v6 = *(uint128_u *)local_a0;
    class_141b90da8__ctor((struct class_141b90da8 *)local_88, a3->f0x118_64, a3->f0x120_64, v5, a2, (uint64_t)(v6 | v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v7 = 0;
    } else {
        v7 = a3->f0x108_16;
    }
    sub_14044b150(local_88, a1, *(uint64_u *)sub_140446980(local_88, local_a0, v7)) /* likely */;
    v8 = *(uint64_u *)local_a0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 230)(v9, v8) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 >= 1) {
        v10 = 0;
        do {
            sub_14045c5b0(local_88, a1, v1, a3, v10, 0, local_a8) /* likely */;
            class_141b90da8__vf0((struct class_141b90da8 *)local_88, a3, v10);
            v11 = v10 + 1;
            v10 = v11;
        } while ((int32_t)v10 < (int32_t)a3->f0xd0_32);
    }
    return 1;
}
