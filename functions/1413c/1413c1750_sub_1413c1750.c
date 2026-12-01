/* sub_1413c1750 @ 0x1413c1750
 * 34 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135efa0
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c1750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413c1750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c1750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1750_0) == 24, "");

struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135efa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c1750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1750_32) == 32, "");

// 0x1413c1750 sub_1413c1750 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1413c1750(struct s_1413c1750_0 *a1, struct s_1413743d0_0 *a2, struct s_14135efa0_1 *a3)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x10_64 + 24);
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2, a3) /* likely */; return;
    }
    sub_14135efa0(a2, a3); return;
}
