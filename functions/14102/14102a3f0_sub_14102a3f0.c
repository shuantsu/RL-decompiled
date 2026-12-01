/* sub_14102a3f0 @ 0x14102a3f0
 * 164 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a45d memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14102a3f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a3f0_0) == 116, "");

// 0x14102a3f0 sub_14102a3f0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14102a3f0(struct s_14102a3f0_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (void *)a1->f0x68_64;
    if ((uint64_t)v1 == ((uint64_t)a1->f0x70_32 << 4) + (uint64_t)v1) {
        return;
    }
    v2 = v1;
    v3 = v1;
    do {
        v4 = *(uint8_t *)v1;
        if (lshr64(*(uint64_u *)(a2 + ((uint64_t)v4 >> 6 << 3)), (uint64_t)(v4 & 0x3f)) & 1) {
            v5 = ((uint64_t)(a1->f0x70_32 - 1) << 4) + (uint64_t)v2;
            if ((uint64_t)v1 < v5) {
                memmove(v1, v1 + 16, (uint32_t)(v5 - (uint64_t)v1) & 0xfffffff0, v3) /* likely */;
                v3 = (void *)a1->f0x68_64;
            }
            a1->f0x70_32 = a1->f0x70_32 - 1;
            v2 = v3;
        } else {
            v2 = v3;
            v1 = v1 + 16;
        }
        v3 = v2;
    } while ((uint64_t)v1 != ((uint64_t)a1->f0x70_32 << 4) + (uint64_t)v3);
    return;
}
