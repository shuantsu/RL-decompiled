/* sub_140759a40 @ 0x140759a40
 * 37 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759a49 class_141c21520::vf213
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c222a0 slot 213, class_141c24b20 slot 213, class_141c27a60 slot 213
 * vtable slots:
 *   slot 213 of 0x141c222a0 vtable_141c222a0 [code]
 *   slot 213 of 0x141c24b20 vtable_141c24b20 [code]
 *   slot 213 of 0x141c27a60 vtable_141c27a60 [code]
 * interface:
 *   signature: void sub_140759a40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140759a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140759a40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759a40_0) == 624, "");

struct s_140759a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759a40_32) == 356, "");

// 0x140759a40 sub_140759a40 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140759a40(struct s_140759a40_0 *a1)
{
    uint64_t v1;

    class_141c21520__vf213((struct class_141c21520 *)a1);
    v1 = a1->f0x268_64 + 352;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffbff;
    return;
}
