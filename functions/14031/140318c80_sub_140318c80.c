/* sub_140318c80 @ 0x140318c80
 * 81 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140318c8d sub_140319bf0
 *   0x140318ca0 (indirect)
 *   0x140318cb4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e4b820 slot 3, class_141e4b8f0 slot 3, class_141e4b9c8 slot 3
 * vtable slots:
 *   slot 3 of 0x141e4b8c8 vtable_141e4b8c8 [code]
 *   slot 3 of 0x141e4b9a0 vtable_141e4b9a0 [code]
 *   slot 3 of 0x141e4ba70 vtable_141e4ba70 [code]
 * interface:
 *   signature: void sub_140318c80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140318c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318c80_0) == 168, "");

// 0x140318c80 sub_140318c80 (81 bytes)
// likely: that there is no result (heuristic)
void sub_140318c80(struct s_140318c80_0 *a1)
{
    void *v1, *v2, *v3;

    sub_140319bf0((void *)a1 - 8);
    v1 = *(ptr_u *)&g_1424f2850;
    VCALL(v1, 2)(v1, a1->f0x18_64) /* likely */;
    v2 = *(ptr_u *)&g_1424f2850;
    VCALL(v2, 2)(v2, a1->f0xa0_64) /* likely */;
    v3 = *(ptr_u *)&g_1424f2850;
    VCALL(v3, 2)(v3, a1->f0x80_64) /* likely */; return;
}
