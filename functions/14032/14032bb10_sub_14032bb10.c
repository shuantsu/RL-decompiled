/* sub_14032bb10 @ 0x14032bb10
 * 107 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032bb35 sub_140324820
 *   0x14032bb45 sub_14032bc40
 *   0x14032bb52 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14032bb10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032bb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bb10_32) == 76, "");

// 0x14032bb10 sub_14032bb10 (107 bytes)
void sub_14032bb10(void *a1)
{
    struct s_14032bb10_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v1->f0x48_32 = 0;
    v2 = v1->f0x40_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        v1->f0x40_64 = 0;
    }
    sub_14032bc40(v1);
    sub_14038f780();
    *(uint64_u *)a1 = 0;
    return;
}
