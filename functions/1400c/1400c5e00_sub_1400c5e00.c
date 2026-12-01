/* sub_1400c5e00 @ 0x1400c5e00
 * 54 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c5e26 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c5e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c5e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5e00_0) == 16, "");

struct s_1400c5e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5e00_1) == 16, "");

// 0x1400c5e00 sub_1400c5e00 (54 bytes)
// likely: the result (heuristic)
struct s_1400c5e00_0 *sub_1400c5e00(struct s_1400c5e00_0 *a1, struct s_1400c5e00_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    a1->f0x8_64 = v1;
    return a1;
}
