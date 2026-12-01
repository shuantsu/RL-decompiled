/* sub_1416e58f0 @ 0x1416e58f0
 * 118 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e590b (indirect)
 *   0x1416e5939 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e58f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e58f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e58f0_0) == 736, "");

// 0x1416e58f0 sub_1416e58f0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1416e58f0(struct s_1416e58f0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x2a0_64;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        a1->f0x2a0_64 = 0;
        a1->f0x2a8_64 = 0;
        a1->f0x2b0_64 = 0;
        a1->f0x2b8_64 = 0;
    }
    v2 = a1->f0x2c0_64;
    if (v2 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        a1->f0x2c0_64 = 0;
        a1->f0x2c8_64 = 0;
        a1->f0x2d0_64 = 0;
        a1->f0x2d8_64 = 0;
    }
    return;
}
