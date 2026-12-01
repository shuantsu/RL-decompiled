/* sub_14073b860 @ 0x14073b860
 * 38 bytes, 1 blocks, 8 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14036d810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14073b860(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14073b860_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14073b860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b860_0) == 132, "");

// 0x14073b860 sub_14073b860 (38 bytes)
// likely: that there is no result (heuristic)
void sub_14073b860(struct s_14073b860_0 *a1, uint64_t a2, int32_t a3, float a4)
{
    *(float_u *)((int64_t)a3 * 28 + a1->f0x68_64 + 4) = a4;
    sub_14036d810((void *)a1 + 104, a1->f0x80_32); return;
}
