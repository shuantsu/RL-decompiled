/* sub_1402a01c0 @ 0x1402a01c0
 * 62 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402a8f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402a01c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029c380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402a01c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a01c0_1) == 52, "");

struct s_1402a8f70_1; /* likely: accessed elsewhere (types.h) */

struct s_1402a01c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a01c0_0) == 452, "");

struct s_1402a8f70_2; /* likely: accessed elsewhere (types.h) */

// 0x1402a01c0 sub_1402a01c0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1402a01c0(struct s_1402a01c0_0 *a1, struct s_1402a01c0_1 *a2, struct s_1402a8f70_1 *a3)
{
    uint32_t v1;
    struct s_1402a8f70_2 *v2;

    *(uint32_u *)((void *)a2 + ((uint64_t)a2->f0x30_32 << 2) + 32) = 0;
    a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
    *(uint64_u *)((void *)a2 + ((uint64_t)a2->f0x30_32 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
    v1 = a2->f0x30_32;
    v2 = *(ptr_u *)((void *)a2 + ((uint64_t)v1 << 3));
    a2->f0x30_32 = v1 + 1;
    sub_1402a8f70(a1, a3, v2); return;
}
