/* sub_1415a2050 @ 0x1415a2050
 * 25 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415a2050(i64 a0@rcx, i64 a1@rdx (unused, likely), v128 a2@xmm2 (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2050_0) == 104, "");

// 0x1415a2050 sub_1415a2050 (25 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1415a2050(struct s_1415a2050_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1->f0x60_64;
    v2 = insert128(a3, as_u64(as_f64((uint64_t)a3) * 100.0), 0, 64);
    VCALL(v1, 27)(v1, v2) /* likely */; return;
}
