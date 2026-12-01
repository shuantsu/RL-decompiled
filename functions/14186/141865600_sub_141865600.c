/* sub_141865600 @ 0x141865600
 * 99 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186563e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141865600(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141865600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865600_0) == 40, "");

// 0x141865600 sub_141865600 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_141865600(struct s_141865600_0 *a1)
{
    int64_t v1, v6;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;

    v1 = a1->f0x20_64 - a1->f0x18_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            VCALL(v4, 5)(v4) /* likely */;
            v5 = (uint32_t)v3 + 1;
            v6 = a1->f0x20_64 - a1->f0x18_64;
            v3 = v5;
        } while (v5 < (uint32_t)((uint64_t)v6 >> 3));
        v2 = v6 >> 3;
    }
    return v2;
}
