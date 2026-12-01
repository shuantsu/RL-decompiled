/* sub_141026e10 @ 0x141026e10
 * 148 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141026e46 sub_141006860
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141026e10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[766];
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[105];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026e10_0) == 884, "");

struct s_141026e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026e10_32) == 44, "");

// 0x141026e10 sub_141026e10 (148 bytes)
// likely: that there is no result (heuristic)
void sub_141026e10(struct s_141026e10_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x368_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a1->f0x370_32 << 3)) {
        a1->f0x370_32 = 0;
        return;
    }
    do {
        sub_141006860(*(uint64_u *)v1, a1);
        if ((a1->f0x2fe_8 & 4) != 0) {
            v2 = *(uint64_u *)v1 + 42;
            *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
        }
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a1->f0x368_64 + ((uint64_t)a1->f0x370_32 << 3));
    a1->f0x370_32 = 0;
    return;
}
