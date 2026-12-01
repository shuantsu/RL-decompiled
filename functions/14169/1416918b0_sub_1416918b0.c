/* sub_1416918b0 @ 0x1416918b0
 * 78 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416918c8 (indirect)
 *   0x1416918df (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416918b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416918b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416918b0_0) == 48, "");

// 0x1416918b0 sub_1416918b0 (78 bytes)
// likely: the result (heuristic)
int8_t sub_1416918b0(struct s_1416918b0_0 *a1)
{
    void *v1, *v2, *v3;
    uint8_t v4;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    if (*(uint64_u *)v2 == 0) {
        if ((uint8_t)VTCALL(v1, 3)(a1) /* likely */ == 0) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 25;
            VCALL(a1, 0)(a1) /* likely */;
        }
    }
    v3 = *(ptr_u *)v1;
    *(uint64_u *)v2 = *(uint64_u *)v2 - 1;
    v4 = *(uint8_t *)v3;
    *(ptr_u *)v1 = v3 + 1;
    return v4;
}
