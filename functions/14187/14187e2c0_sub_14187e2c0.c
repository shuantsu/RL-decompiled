/* sub_14187e2c0 @ 0x14187e2c0
 * 93 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187e2f8 sub_1418635f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14187e2c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187e2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e2c0_0) == 144, "");

// 0x14187e2c0 sub_14187e2c0 (93 bytes)
// likely: the result (heuristic)
int8_t sub_14187e2c0(struct s_14187e2c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = a2;
    sub_1418635f0(v1, *(uint32_u *)(*(uint64_u *)(v2 == NULL ? 488 : (uint64_t)v2 + 480) + v3 * 24)) /* likely */;
    v4 = a1->f0x88_64 + (v3 << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffd;
    return 1;
}
