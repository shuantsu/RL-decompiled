/* sub_140bd6020 @ 0x140bd6020
 * 280 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd606f (indirect)
 *   0x140bd609a (indirect)
 *   0x140bd60a9 sub_140c1cbd0
 *   0x140bd60b7 sub_1402d3fe0
 *   0x140bd60d7 sub_14030ad50
 *   0x140bd60e4 sub_140303d60
 *   0x140bd60ef sub_14030ad50
 *   0x140bd6104 sub_140324820
 *   0x140bd6119 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd6020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1cbd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bd6020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6020_2) == 40, "");

struct s_140bd6020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6020_1) == 48, "");

struct s_140c1cbd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd6020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6020_32) == 40, "");

// 0x140bd6020 sub_140bd6020 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140bd6020(struct s_140c1cbd0_0 *a1, struct s_140bd6020_1 *a2, struct s_140bd6020_2 *a3)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v7, v8;
    struct s_140bd6020_32 *v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_30[40];

    local_68 = 0;
    local_60 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140bd6020_32 *)sub_140c1cbd0(a1, &local_58, &local_68);
    sub_1402d3fe0(a3, v5);
    a3->f0x10_64 = v5->f0x10_64;
    a3->f0x18_8 = v5->f0x18_8;
    a3->f0x20_64 = v5->f0x20_64;
    v6 = (void *)a3 + 40;
    sub_14030ad50(v6);
    sub_140303d60(v6, (void *)v5 + 40);
    sub_14030ad50(local_30);
    local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_60 = 0;
    v8 = local_68;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
