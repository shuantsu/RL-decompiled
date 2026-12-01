/* sub_14144dfc0 @ 0x14144dfc0
 * 99 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144dfee (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144dfc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144dfc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144dfc0_0) == 12, "");

// 0x14144dfc0 sub_14144dfc0 (99 bytes)
void sub_14144dfc0(struct s_14144dfc0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;

    if (a1->f0x8_32 == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
        VCALL(v2, 0)(v2, 0) /* likely */;
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < a1->f0x8_32);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
