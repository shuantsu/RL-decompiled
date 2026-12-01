/* sub_141742f30 @ 0x141742f30
 * 47 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742f4c sub_1417433b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141742f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141742f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742f30_1) == 28, "");

// 0x141742f30 sub_141742f30 (47 bytes)
// likely: that there is no result (heuristic)
void sub_141742f30(void *a1, struct s_141742f30_1 *a2)
{
    struct s_141742f30_1 *v1;
    uint32_t v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1417433b0(v1);
    }
    *(ptr_u *)a1 = a2;
    return;
}
