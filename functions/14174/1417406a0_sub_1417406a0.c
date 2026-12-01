/* sub_1417406a0 @ 0x1417406a0
 * 90 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417406cc (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1417406a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417406a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417406a0_1) == 24, "");

// 0x1417406a0 sub_1417406a0 (90 bytes)
void sub_1417406a0(uint64_t a1, struct s_1417406a0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2->f0x8_64 == 0) {
        a2->f0x8_64 = 0;
        return;
    }
    if ((a2->f0x10_64 & 0xfffffffffffffffe) != 0) {
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
            a2->f0x0_64 = 0;
        }
        a2->f0x10_64 = 0;
        a2->f0x8_64 = 0;
        return;
    }
    a2->f0x8_64 = 0;
    return;
}
