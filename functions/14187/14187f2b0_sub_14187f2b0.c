/* sub_14187f2b0 @ 0x14187f2b0
 * 145 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f2f8 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187f2b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14187f2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f2b0_0) == 184, "");

// 0x14187f2b0 sub_14187f2b0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_14187f2b0(struct s_14187f2b0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if ((uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 3) == 0) {
        a1->f0x88_64 = a1->f0x80_64;
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x80_64 + (v1 << 3));
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0) /* likely */;
            *(uint64_u *)v2 = a1->f0xb0_64;
            a1->f0xb0_64 = (uint64_t)v2;
        }
        v3 = (uint32_t)v1 + 1;
        v1 = v3;
    } while (v3 < (uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 3));
    a1->f0x88_64 = a1->f0x80_64;
    return;
}
