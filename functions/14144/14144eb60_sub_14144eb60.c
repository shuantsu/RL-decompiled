/* sub_14144eb60 @ 0x14144eb60
 * 98 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144eb77 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144eb60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144eb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144eb60_0) == 56, "");

struct s_14144eb60_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144eb60_16) == 70, "");

// 0x14144eb60 sub_14144eb60 (98 bytes)
// likely: the result (heuristic)
struct s_14144eb60_16 *sub_14144eb60(struct s_14144eb60_0 *a1)
{
    void *v1;
    struct s_14144eb60_16 *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x30_64;
    v2 = (struct s_14144eb60_16 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    v2->f0x20_64 = 0;
    v2->f0x28_64 = 0;
    v2->f0x30_64 = 0;
    v2->f0x38_64 = 0;
    v2->f0x44_16 = 0;
    v3 = a1->f0x28_32;
    a1->f0x28_32 = v3 + 1;
    v2->f0x40_32 = v3;
    return v2;
}
