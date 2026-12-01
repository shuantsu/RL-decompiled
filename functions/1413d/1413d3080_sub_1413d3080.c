/* sub_1413d3080 @ 0x1413d3080
 * 54 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3090 sub_14145e830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413d3080(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d3080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3080_0) == 224, "");

// 0x1413d3080 sub_1413d3080 (54 bytes)
// likely: the result (heuristic)
void *sub_1413d3080(struct s_1413d3080_0 *a1, int32_t a2)
{
    uint64_t v1;

    v1 = sub_14145e830((void *)a1 + 216, (uint32_t)a2);
    if (v1 != -1) {
        return *(ptr_u *)(a1->f0xd8_64 + (v1 << 4));
    }
    return NULL;
}
