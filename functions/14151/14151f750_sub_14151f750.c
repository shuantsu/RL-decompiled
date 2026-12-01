/* sub_14151f750 @ 0x14151f750
 * 47 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151f75e sub_1413b1650
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14151f750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_14151f750_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f750_0) == 4, "");

// 0x14151f750 sub_14151f750 (47 bytes)
void sub_14151f750(struct s_14151f750_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    sub_1413b1650(a1);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, a1) /* likely */; return;
}
