/* sub_1413acd80 @ 0x1413acd80
 * 111 bytes, 5 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413acd80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413acd80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64; /* pointer */
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acd80_1) == 536, "");

// 0x1413acd80 sub_1413acd80 (111 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413acd80(uint64_t a1, struct s_1413acd80_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1 <= a2->f0x210_64) {
        v1 = (void *)a2->f0x208_64;
        v2 = ((a1 - 1 + (uint64_t)v1) & 0xfffffffffffffff8) + 8;
        a2->f0x208_64 = v2;
        v3 = v2 - (uint64_t)a2;
        a2->f0x210_64 = v3 - 8 > 511 ? 0 : 520 - v3;
        return v1;
    }
    v4 = (void *)a2->f0x0_64;
    if (v4 == NULL) {
        v4 = *(ptr_u *)&g_14251f348;
    }
    return VCALL(v4, 9)(v4, a1, 8, 0) /* likely */;
}
