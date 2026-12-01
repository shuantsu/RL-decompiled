/* sub_141468b70 @ 0x141468b70
 * 93 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141468b8c sub_141467c70
 *   0x141468b9e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141468b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141468b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468b70_0) == 296, "");

// 0x141468b70 sub_141468b70 (93 bytes)
void sub_141468b70(struct s_141468b70_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x120_64;
    if (v1 == NULL) {
        a1->f0x120_64 = 0;
        return;
    }
    sub_141467c70(v1);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, v1) /* likely */;
    a1->f0x120_64 = 0;
    return;
}
