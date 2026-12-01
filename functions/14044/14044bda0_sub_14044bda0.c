/* sub_14044bda0 @ 0x14044bda0
 * 353 bytes, 9 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044bdda (indirect)
 *   0x14044bde9 (indirect)
 *   0x14044be16 (indirect)
 *   0x14044be55 class_141b90da8::class_141b90da8
 *   0x14044be67 sub_140446980
 *   0x14044be78 sub_14044b150
 *   0x14044be92 (indirect)
 *   0x14044bec2 sub_14045c5b0
 *   0x14044bed2 class_141b90da8::vf0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_14044bda0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14042f2e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14044bda0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[68];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044bda0_2) == 296, "");

struct s_14044bda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14044bda0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044bda0_0) == 24, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14044bda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044bda0_32) == 44, "");

struct s_140432690_3; /* likely: accessed elsewhere (types.h) */

// 0x14044bda0 sub_14044bda0 (353 bytes)
// likely: the result (heuristic)
int32_t sub_14044bda0(struct s_14044bda0_0 *a1, uint32_t a2, struct s_14044bda0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1404a1fc0_2 *v1;
    void *v2, *v3, *v4, *v8;
    struct s_140432690_3 *v5;
    uint128_t v6;
    uint64_t v7;
    uint32_t v9;
    int32_t v10;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint8_t local_88[96];

    v1 = (struct s_1404a1fc0_2 *)a5;
    v2 = (void *)a3->f0x120_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
    if ((uint32_t)VCALL(v3, 18)(v3) /* likely */ == 0) {
        return 0;
    }
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = *(uint32_u *)(a1->f0x10_64 + 40) & 0x8000;
    v4 = (void *)a3->f0x120_64;
    v5 = (struct s_140432690_3 *)VCALL(v4, 0)(v4) /* likely */;
    v6 = *(uint128_u *)local_a0;
    class_141b90da8__ctor((struct class_141b90da8 *)local_88, a3->f0x118_64, a3->f0x120_64, v5, a2, (uint64_t)(v6 | v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0);
    sub_14044b150(local_88, a1, *(uint64_u *)sub_140446980(local_88, local_a0, 0)) /* likely */;
    v7 = *(uint64_u *)local_a0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 230)(v8, v7) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 >= 1) {
        v9 = 0;
        do {
            sub_14045c5b0(local_88, a1, v1, a3, v9, a4, local_a8) /* likely */;
            class_141b90da8__vf0((struct class_141b90da8 *)local_88, a3, v9);
            v10 = v9 + 1;
            v9 = v10;
        } while ((int32_t)v9 < (int32_t)a3->f0xd0_32);
    }
    return 1;
}
