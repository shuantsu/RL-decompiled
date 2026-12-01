/* sub_141054750 @ 0x141054750
 * 146 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141054774 sub_141005d10
 *   0x1410547b2 sub_141008c40
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141054750(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141054750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054750_1) == 20, "");

// 0x141054750 sub_141054750 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_141054750(uint64_t a1, struct s_141054750_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a2->f0x8_64;
    if (v1 == v1 + ((uint64_t)a2->f0x10_32 << 2)) {
        return 1;
    }
    for (;;) {
        v2 = sub_141005d10(*(uint32_u *)v1);
        if ((uint32_t)v2 == 1) goto continue_141054780;
        v3 = (void *)a2->f0x8_64;
        if ((uint64_t)v3 == v1) break;
        do {
            sub_141008c40(*(uint32_u *)v3);
            v3 = v3 + 4;
        } while ((uint64_t)v3 != v1);
        return (uint32_t)v2;
    continue_141054780:
        v1 = v1 + 4;
        if (v1 == a2->f0x8_64 + ((uint64_t)a2->f0x10_32 << 2)) {
            v2 = (uint32_t)v2;
            break;
        }
    }
    return v2;
}
