/* sub_141793780 @ 0x141793780
 * 102 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417937b1 (indirect)
 *   0x1417937cc sub_141793780
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141793780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141793780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793780_0) == 52, "");

// 0x141793780 sub_141793780 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141793780(struct s_141793780_0 *a1, void *a2)
{
    void *v1;
    bool v2;

    do {
        VCALL(a2, 1)(a2, a1->f0x28_64, a1->f0x30_32, a1) /* likely */;
        v1 = (void *)(a1->f0x18_64 & 0xfffffffffffffffe);
        v2 = v1 == NULL;
        a1 = (struct s_141793780_0 *)(v2 ? 0 : (uint64_t)v1 + 56);
        if (!v2) {
            sub_141793780(v1, a2) /* likely */;
        }
    } while (a1 != NULL);
    return;
}
