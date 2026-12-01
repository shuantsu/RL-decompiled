/* sub_140f00a80 @ 0x140f00a80
 * 145 bytes, 9 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402ea820
 *   sub_1402ea820
 *   sub_1402ea820
 *   sub_1402ea820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: i64@rax sub_140f00a80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f00a80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f00a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00a80_0) == 228, "");

struct s_140f00a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00a80_32) == 376, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140f00a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00a80_33) == 392, "");

struct s_140f00a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00a80_34) == 384, "");

// 0x140f00a80 sub_140f00a80 (145 bytes)
// likely: the result (heuristic)
uint64_t sub_140f00a80(struct s_140f00a80_0 *a1, uint8_t a2)
{
    struct s_140f00a80_32 *v1;

    if (a2 == 4) {
        return sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 376), 0, 0xffffffff);
    }
    if (a2 == 5) {
        return sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 384), 0, 0xffffffff);
    }
    if (a2 != 7) {
        return 0;
    }
    v1 = *(ptr_u *)&g_142512678;
    if (a1->f0xe0_32 == 0) {
        return sub_1402ea820(v1->f0x170_64, &g_141a682c0, 0xffffffff);
    }
    return sub_1402ea820(v1->f0x170_64, a1->f0xd8_64, 0xffffffff);
}
