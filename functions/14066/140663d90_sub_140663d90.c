/* sub_140663d90 @ 0x140663d90
 * 95 bytes, 10 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140663d9c (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140663d90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140663d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663d90_0) == 33, "");

// 0x140663d90 sub_140663d90 (95 bytes)
// likely: that there is no result (heuristic)
void sub_140663d90(struct s_140663d90_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if ((uint32_t)VCALL(a1, 19)(a1) /* likely */ == 0) {
        return;
    }
    if (a1->f0x20_8 == 0) {
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if ((int32_t)a1->f0x18_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x10_64 + v1 + 124;
            if (((*(uint8_t *)v3 - 1) & 0xfb) == 0) {
                *(uint8_t *)v3 = 3;
            }
            v4 = v2 + 1;
            v1 = v1 + 128;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x18_32);
    }
    a1->f0x20_8 = 0;
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
