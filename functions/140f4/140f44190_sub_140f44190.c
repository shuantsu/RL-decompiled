/* sub_140f44190 @ 0x140f44190
 * 101 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f441ac sub_140f43f40
 *   0x140f441b8 sub_140f76f30
 *   0x140f441bd sub_140f3c110
 *   0x140f441d1 sub_140f63a70
 *   0x140f441e1 (indirect)
 * tail calls:
 *   sub_140f441fa
 *   sub_140ee70d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140f4419e: stack pointer at exit not proven balanced
 * globals:
 *   0x14238ebe0 g_14238ebe0 arg
 *   0x142515678 g_142515678 read 8
 *   0x142515680 g_142515680 read 8
 * interface:
 *   signature: ? sub_140f44190()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f43f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44190_32) == 8, "");

// 0x140f44190 sub_140f44190 (101 bytes)
uint64_t sub_140f44190(void)
{
    struct s_140f43f40_0 *v1;
    struct s_140f44190_32 *v2;
    void *v3;

    v1 = *(ptr_u *)&g_142515680;
    if (v1 == NULL) {
        return sub_140f441fa();
    }
    sub_140f43f40(v1, &g_14238ebe0);
    sub_140f76f30(&g_14238ebe0);
    sub_140f3c110();
    v2 = *(ptr_u *)&g_142515678;
    if (v2 != NULL) {
        sub_140f63a70(v2);
        v3 = (void *)v2->f0x0_64;
        if (v3 != NULL) {
            VCALL(v3, 32)(v3) /* likely */;
        }
    }
    return sub_140ee70d0();
}
