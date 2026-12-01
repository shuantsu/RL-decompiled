/* sub_1414e6e50 @ 0x1414e6e50
 * 108 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6e98 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e6e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e6e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6e50_32) == 40, "");

// 0x1414e6e50 sub_1414e6e50 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1414e6e50(void *a1, uint64_t a2)
{
    struct s_1414e6e50_32 *v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 * 48 - 48);
    do {
        if (((uint8_t)(v1->f0x18_32 >> 6) & 1) != 0) {
            v2 = (void *)v1->f0x10_64;
            VCALL(v2, 2)(v2, v1, v1->f0x20_64) /* likely */;
            v1->f0x10_64 = 0;
        }
        v1->f0x18_32 = 0;
        v1 = (void *)v1 - 48;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
