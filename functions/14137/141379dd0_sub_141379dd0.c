/* sub_141379dd0 @ 0x141379dd0
 * 29 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141379dd0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141379dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379dd0_0) == 24, "");

// 0x141379dd0 sub_141379dd0 (29 bytes)
void sub_141379dd0(struct s_141379dd0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x0_64;
    if (v1 == a1->f0x10_64 || v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, v1) /* likely */; return;
}
