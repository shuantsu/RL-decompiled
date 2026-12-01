/* sub_141742ac0 @ 0x141742ac0
 * 14 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417433b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141742ac0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141742ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742ac0_32) == 28, "");

// 0x141742ac0 sub_141742ac0 (14 bytes)
void sub_141742ac0(void *a1)
{
    struct s_141742ac0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1417433b0(v1); return;
    }
    return;
}
