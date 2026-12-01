/* sub_141459650 @ 0x141459650
 * 143 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414596ac (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141459650(i64 a0@rcx, i8 a1@rdx (likely), i8 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459650_0) == 32, "");

// 0x141459650 sub_141459650 (143 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int8_t sub_141459650(struct s_141459650_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *rax; // = rax at entry
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (a1->f0x18_64 == 0) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        rax = (void *)a1->f0x10_64;
        v3 = *(ptr_u *)(rax + (v1 << 3));
        if (v3 == NULL) goto continue_b4;
        rax = (void *)VCALL(v3, 3)(v3, a2, a3, a4) /* likely */;
        if ((uint8_t)(uint64_t)rax == 0) {
            return 0;
        }
    continue_b4:
        v1 = v2 + 1;
        v2 = v1;
    } while (v1 < a1->f0x18_64);
    return 1;
}
