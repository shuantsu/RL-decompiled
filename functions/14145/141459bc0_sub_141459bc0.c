/* sub_141459bc0 @ 0x141459bc0
 * 107 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459c00 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141459bc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[9];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459bc0_0) == 42, "");

// 0x141459bc0 sub_141459bc0 (107 bytes)
// likely: the result (heuristic)
int8_t sub_141459bc0(struct s_141459bc0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (a1->f0x29_8 != 0) {
        return 1;
    }
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x10_64 + (v1 << 3));
        if (v3 == NULL) goto continue_b6;
        if ((uint8_t)VCALL(v3, 2)(v3) /* likely */ != 0) {
            return 1;
        }
    continue_b6:
        v1 = v2 + 1;
        v2 = v1;
    } while (v1 < a1->f0x18_64);
    return 0;
}
