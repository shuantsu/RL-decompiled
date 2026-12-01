/* sub_14082c720 @ 0x14082c720
 * 68 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c740 sub_1405ca930
 *   0x14082c754 sub_1405ca930
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14082c720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082c720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c720_0) == 128, "");

// 0x14082c720 sub_14082c720 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14082c720(struct s_14082c720_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x78_64;
    if (a2 == v1) {
        return;
    }
    if (v1 != 0) {
        sub_1405ca930(v1, 0) /* likely */;
    }
    a1->f0x78_64 = a2;
    if (a2 != 0) {
        sub_1405ca930(a2, a1) /* likely */;
    }
    return;
}
