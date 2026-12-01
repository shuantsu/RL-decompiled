/* sub_140569f00 @ 0x140569f00
 * 124 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140569f12 sub_14038f5c0
 *   0x140569f2a class_141b93a28::class_141b93a28
 *   0x140569f5d sub_140567e10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba72d0 g_141ba72d0 stored
 *   0x141c01ff8 g_141c01ff8 stored
 * interface:
 *   signature: void sub_140569f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140569f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140567e10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140569f00_0) == 32, "");

struct class_141c01ff8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1f0_64, f0x1f8_64, f0x200_64 */

struct s_140567e10_1; /* likely: accessed elsewhere (types.h) */

// 0x140569f00 sub_140569f00 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140569f00(struct s_140569f00_0 *a1)
{
    struct class_141c01ff8 *v1;

    v1 = (struct class_141c01ff8 *)sub_14038f5c0(520) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141b93a28__ctor((struct class_141b93a28 *)v1, a1);
    v1->f0x1f0_64 = 0;
    v1->f0x1f8_64 = 0;
    v1->f0x200_64 = 0;
    v1->vt = (void *)&g_141c01ff8;
    v1->f0x28_64 = (uint64_t)&g_141ba72d0;
    sub_140567e10((void *)v1 + 496, a1->f0x18_64);
    return;
}
