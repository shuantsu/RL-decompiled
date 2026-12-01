/* sub_1404a98f0 @ 0x1404a98f0
 * 42 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9901 sub_140324820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404a98f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a98f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a98f0_32) == 72, "");

// 0x1404a98f0 sub_1404a98f0 (42 bytes)
// likely: the result (heuristic)
int32_t sub_1404a98f0(void *a1)
{
    struct s_1404a98f0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x30_64;
    v1->f0x38_64 = v2;
    sub_140324820(v2) /* likely */;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    return 0;
}
