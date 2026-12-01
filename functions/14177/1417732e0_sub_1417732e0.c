/* sub_1417732e0 @ 0x1417732e0
 * 97 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141773320 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417732e0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417732e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417732e0_0) == 24, "");

// 0x1417732e0 sub_1417732e0 (97 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1417732e0(struct s_1417732e0_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x10_64 - a1->f0x8_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        v4 = (uint32_t)((uint64_t)v1 >> 3);
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x8_64);
            v2 = VCALL(v5, 0)(v5, a2, a1) /* likely */;
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}
