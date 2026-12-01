/* sub_14003317f @ 0x14003317f
 * 20 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14003317f()  [parameters proven; result undecided]
 *   summary: reads {rbx, r14}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003317f_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003317f_32) == 15, "");

// 0x14003317f sub_14003317f (20 bytes)
void sub_14003317f(void)
{
    struct s_14003317f_32 *r14; // = r14 at entry
    uint64_t rbx; // = rbx at entry
    void *v1;

    v1 = (void *)r14 + 14;
    *(uint8_t *)v1 = *(uint8_t *)v1 ^ (uint8_t)rbx;
    __trap("bp");
}
