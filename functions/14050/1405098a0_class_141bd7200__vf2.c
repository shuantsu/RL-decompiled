/* class_141bd7200::vf2 @ 0x1405098a0
 * name: class_141bd7200::vf2 (vtable); C name class_141bd7200__vf2
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405098b3 sub_14037a890
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7200 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141bd7200 vtable_141bd7200 [code]
 * interface:
 *   signature: void class_141bd7200__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

struct class_141bd7200; /* likely: a class, its layout is in types.h */

struct s_1405098a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405098a0_32) == 8, "");

// 0x1405098a0 class_141bd7200__vf2 (52 bytes)
// likely: that there is no result (heuristic)
void class_141bd7200__vf2(struct class_141bd7200 *this, struct s_14037a890_0 *a2)
{
    struct s_1405098a0_32 *v1;

    v1 = (struct s_1405098a0_32 *)sub_14037a890(a2, (void *)this + 16) /* likely */;
    VCALL(v1, 1)(v1, (void *)this + 32, 1) /* likely */; return;
}
