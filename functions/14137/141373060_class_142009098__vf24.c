/* class_142009098::vf24 @ 0x141373060
 * name: class_142009098::vf24 (vtable); C name class_142009098__vf24
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373070 sub_1413aadb0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x142530528 g_142530528 read 8
 * class: class_142009098 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf24(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141373060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373060_1) == 80, "");

struct s_1413aadb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141373060 class_142009098__vf24 (56 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf24(uint64_t a1, struct s_141373060_1 *a2)
{
    void *v1;

    sub_1413aadb0(*(uint64_u *)&g_142530528, a2);
    a2->f0x40_64 = 0;
    a2->f0x48_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 34)(v1, a2) /* likely */; return;
}
