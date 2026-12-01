/* sub_140580dc0 @ 0x140580dc0
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140580dec (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140580dc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140580dc0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580dc0_1) == 6, "");

// 0x140580dc0 sub_140580dc0 (55 bytes)
// likely: that there is no result (heuristic)
void sub_140580dc0(uint64_t a1, struct s_140580dc0_1 *a2, uint32_t a3)
{
    void *v1;

    if (a2->f0x4_16 != 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 135)(v1, a1, a2->f0x0_16, a2->f0x2_16, a3) /* likely */;
    }
    return;
}
