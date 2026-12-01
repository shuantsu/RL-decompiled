/* class_141bd7450::vf2 @ 0x1405098e0
 * name: class_141bd7450::vf2 (vtable); C name class_141bd7450__vf2
 * 73 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405098f7 sub_1404f8bb0
 *   0x140509903 sub_1404f8bb0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7450 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141bd7450 vtable_141bd7450 [code]
 * interface:
 *   signature: void class_141bd7450__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f8bb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bd7450; /* likely: a class, its layout is in types.h */

struct s_1405098e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405098e0_32) == 8, "");

// 0x1405098e0 class_141bd7450__vf2 (73 bytes)
// likely: that there is no result (heuristic)
void class_141bd7450__vf2(struct class_141bd7450 *this, struct s_1404f8bb0_0 *a2)
{
    struct s_1405098e0_32 *v1;

    v1 = (struct s_1405098e0_32 *)sub_1404f8bb0(sub_1404f8bb0(a2, (void *)this + 16), (void *)this + 24);
    VCALL(v1, 1)(v1, (void *)this + 32, 1) /* likely */; return;
}
