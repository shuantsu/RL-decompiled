/* sub_1400c5ab0 @ 0x1400c5ab0
 * 122 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c5ad0 strcmp (import)
 *   0x1400c5ae7 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420004ef "ValueNames"
 * interface:
 *   signature: i64@rax sub_1400c5ab0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c5ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5ab0_0) == 24, "");

// 0x1400c5ab0 sub_1400c5ab0 (122 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1400c5ab0(struct s_1400c5ab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = strcmp(a2, "ValueNames") /* likely */;
    v2 = (void *)a1->f0x8_64;
    v3 = VCALL(v2, 1)(v2, a2, a3, a4) /* likely */;
    if ((uint32_t)v1 == 0) {
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    } else if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)a1->f0x10_64;
    return VCALL(v4, 1)(v4, a2, a3, a4) /* likely */;
}
