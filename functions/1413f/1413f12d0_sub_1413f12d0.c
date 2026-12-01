/* sub_1413f12d0 @ 0x1413f12d0
 * 84 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f1309 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1413f12d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f12d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f12d0_0) == 28, "");

// 0x1413f12d0 sub_1413f12d0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_1413f12d0(struct s_1413f12d0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x1a_16;
    a1->f0x10_64 = 0;
    a1->f0x18_16 = 0;
    v2 = a1->f0x8_64;
    a1->f0x1a_16 = (v1 & 0x7940) | 1;
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, v2) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x1a_16 = a1->f0x1a_16 & 0xffbf;
    return 0xffbf;
}
