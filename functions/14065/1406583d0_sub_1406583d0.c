/* sub_1406583d0 @ 0x1406583d0
 * 51 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406583d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406583d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406583d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[904];
    uint64_t f0x390_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406583d0_0) == 920, "");

// 0x1406583d0 sub_1406583d0 (51 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1406583d0(struct s_1406583d0_0 *a1, int32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = (int64_t)a2 * 152 + a1->f0x390_64;
    v2 = *(uint64_u *)(a1->f0x0_64 + 1848);
    if (a3 != 0) {
        return ((fn_t)v2)(a1, *(uint16_u *)(v1 + 106), a4, a4) /* likely */;
    }
    return ((fn_t)v2)(a1, *(uint16_u *)(v1 + 104), a4, a4) /* likely */;
}
