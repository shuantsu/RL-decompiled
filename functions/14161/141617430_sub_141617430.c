/* sub_141617430 @ 0x141617430
 * 105 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617461 (indirect)
 *   0x141617471 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141617430(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141617430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617430_0) == 9, "");

// 0x141617430 sub_141617430 (105 bytes)
void sub_141617430(struct s_141617430_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    if (a1->f0x8_8 != 0) {
        a1->f0x8_8 = 0;
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v2) /* likely */;
        }
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}
