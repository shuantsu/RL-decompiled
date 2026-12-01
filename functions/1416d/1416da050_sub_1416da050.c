/* sub_1416da050 @ 0x1416da050
 * 24 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416dbf40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416da050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416da050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da050_32 * */
    uint8_t _pad_0x8[2208];
    uint64_t f0x8a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da050_0) == 2224, "");

struct s_1416da050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416dbf40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da050_32) == 216, "");

struct s_1416dbf40_0; /* likely: accessed elsewhere (types.h) */

// 0x1416da050 sub_1416da050 (24 bytes)
// likely: that there is no result (heuristic)
void sub_1416da050(struct s_1416da050_0 *a1, uint32_t a2)
{
    *(uint32_u *)a1->f0x8a8_64 = a2;
    sub_1416dbf40(*(uint64_u *)(a1->f0x0_64 + 208)); return;
}
