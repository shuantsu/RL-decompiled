/* sub_140412210 @ 0x140412210
 * 120 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041225b sub_140390380
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140412210(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140412210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412210_1) == 32, "");

// 0x140412210 sub_140412210 (120 bytes)
// likely: the result (heuristic)
void *sub_140412210(uint32_t a1, struct s_140412210_1 *a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a1 * a3;
    v2 = a4 - 1;
    v3 = ~v2;
    v4 = (a2->f0x10_64 + v2) & v3;
    v5 = v1 + v4;
    if (v5 > a2->f0x18_64) {
        sub_140390380(a2, v1 + (uint32_t)a4);
        v4 = (a2->f0x10_64 + v2) & v3;
        v5 = v4 + v1;
    }
    a2->f0x10_64 = v5;
    return (void *)v4;
}
