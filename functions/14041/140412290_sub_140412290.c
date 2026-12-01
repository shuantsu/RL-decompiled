/* sub_140412290 @ 0x140412290
 * 168 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404122eb sub_140390380
 *   0x140412311 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140412290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140412290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412290_1) == 32, "");

// 0x140412290 sub_140412290 (168 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140412290(uint64_t a1, struct s_140412290_1 *a2, uint64_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = a5;
    v2 = (uint32_t)a1 * a4;
    v3 = (int32_t)(v1 - 1);
    v4 = (int32_t)-v1;
    v5 = (void *)((a2->f0x10_64 + v3) & v4);
    v6 = v2 + (uint64_t)v5;
    if (v6 > a2->f0x18_64) {
        sub_140390380(a2, v2 + v1);
        v5 = (void *)((a2->f0x10_64 + v3) & v4);
        v6 = (uint64_t)v5 + v2;
    }
    a2->f0x10_64 = v6;
    memset(v5, 255, a4 * a1) /* likely */;
    return v5;
}
