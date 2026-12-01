/* sub_14187b560 @ 0x14187b560
 * 75 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b58f sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187b560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64;
    uint64_t f0x630_64;
    uint64_t f0x638_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b560_0) == 1600, "");

// 0x14187b560 sub_14187b560 (75 bytes)
// likely: the result (heuristic)
void *sub_14187b560(struct s_14187b560_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x630_64;
    if (a1->f0x638_64 <= v1) {
        sub_141753c30((void *)a1 + 1576, (uint32_t)(((int64_t)(v1 - a1->f0x628_64) >> 3 << 1) + 2));
    }
    v2 = (void *)a1->f0x630_64;
    *(ptr_u *)v2 = a2;
    a1->f0x630_64 = a1->f0x630_64 + 8;
    return v2;
}
