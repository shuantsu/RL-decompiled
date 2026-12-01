/* sub_1401386a0 @ 0x1401386a0
 * 182 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401386ce sub_1400c49b0
 *   0x1401386e3 sub_140092130
 *   0x140138709 memset (import)
 *   0x140138716 memset (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401386a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401386a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401386a0_0) == 32, "");

// 0x1401386a0 sub_1401386a0 (182 bytes)
// likely: the result (heuristic)
struct s_1401386a0_0 *sub_1401386a0(struct s_1401386a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    v1 = (a2 + 63) >> 6;
    a1->f0x8_64 = 0x1fffffffffffffff;
    a1->f0x10_64 = v1;
    sub_1400c49b0(v1);
    if (v1 == 0) {
        a1->f0x18_64 = 0;
        v2 = a2 & 0x3f;
        if (v2 == 0) {
            return a1;
        }
        v3 = NULL;
    } else {
        v4 = v1 << 3;
        v3 = (void *)sub_140092130(v4) /* likely */;
        a1->f0x18_64 = (uint64_t)v3;
        *(uint64_u *)v3 = 0;
        if (v1 != 1) {
            memset(v3 + 8, 0, v4 - 8) /* likely */;
        }
        memset(v3, 255, v4) /* likely */;
        v2 = a2 & 0x3f;
        if (v2 == 0) {
            return a1;
        }
    }
    v5 = (uint64_t)v3 + (v1 << 3) - 8;
    *(uint64_u *)v5 = *(uint64_u *)v5 & (((uint64_t)1 << ((uint8_t)v2 & 0x3f)) - 1);
    return a1;
}
