/* sub_140dc45d0 @ 0x140dc45d0
 * 184 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc45f2 sub_140324820
 *   0x140dc4611 sub_140324820
 *   0x140dc4630 sub_140324820
 *   0x140dc4640 sub_1406d3bf0
 *   0x140dc4649 sub_1402d34a0
 *   0x140dc465b sub_140324820
 *   0x140dc4668 sub_1402d35a0
 *   0x140dc4671 sub_1402d35a0
 * tail calls:
 *   sub_1402d3400
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dc45d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc45d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc45d0_0) == 192, "");

// 0x140dc45d0 sub_140dc45d0 (184 bytes)
// likely: that there is no result (heuristic)
void sub_140dc45d0(struct s_140dc45d0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0xb8_64 = 0;
    v1 = a1->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xa8_64 = 0;
    v2 = a1->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xa0_64 = 0;
    }
    a1->f0x98_64 = 0;
    v3 = a1->f0x90_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x90_64 = 0;
    }
    sub_1406d3bf0((void *)a1 + 80);
    sub_1402d34a0((void *)a1 + 64);
    a1->f0x38_64 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x30_64 = 0;
    }
    sub_1402d35a0((void *)a1 + 32);
    sub_1402d35a0((void *)a1 + 16);
    sub_1402d3400(a1); return;
}
