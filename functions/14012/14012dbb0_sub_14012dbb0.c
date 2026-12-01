/* sub_14012dbb0 @ 0x14012dbb0
 * 155 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012dc50, unwind sub_14012dc90
 * calls:
 *   0x14012dbcb sub_1400857c0
 *   0x14012dc01 sub_1400d6db0
 *   0x14012dc1f sub_14012e780
 *   0x14012dc3b sub_14012e8f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14012dbb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012dbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012dbb0_0) == 28, "");

// 0x14012dbb0 sub_14012dbb0 (155 bytes)
// likely: the result (heuristic)
struct s_14012dbb0_0 *sub_14012dbb0(struct s_14012dbb0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400857c0(a1, 0);
    a1->f0x18_32 = 0xffffffff;
    *(uint64_u *)a1 = 0x142006a60;
    *(uint64_u *)((void *)a1 + 8) = 0x142006bd0;
    v1 = (void *)a1 + 32;
    local_38 = (uint64_t)v1;
    sub_1400d6db0(v1, a2);
    v2 = (void *)a1 + 112;
    local_40 = 0;
    local_30 = (uint64_t)v2;
    sub_14012e780(v2, 1, &local_40);
    local_24 = 0;
    sub_14012e8f0((void *)a1 + 152, 1, &local_24);
    return a1;
}
