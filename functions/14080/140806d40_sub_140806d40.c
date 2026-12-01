/* sub_140806d40 @ 0x140806d40
 * 118 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140806d8c sub_140806d40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140806d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140806d40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806d40_0) == 20, "");

// 0x140806d40 sub_140806d40 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140806d40(struct s_140806d40_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    *(uint32_u *)a3 = *(uint32_u *)a3 + a1->f0x10_32;
    if (a1->f0x0_64 != 0) {
        v1 = 0;
        v2 = 8;
        do {
            sub_140806d40(a1->f0x0_64 + v1, a2, a3) /* likely */;
            v1 = v1 + 24;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
