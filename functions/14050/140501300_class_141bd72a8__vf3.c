/* class_141bd72a8::vf3 @ 0x140501300
 * name: class_141bd72a8::vf3 (vtable); C name class_141bd72a8__vf3
 * 63 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501326 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd72a8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd72a8 vtable_141bd72a8 [code]
 * interface:
 *   signature: void class_141bd72a8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd72a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140501300_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501300_2) == 16, "");

// 0x140501300 class_141bd72a8__vf3 (63 bytes)
// likely: that there is no result (heuristic)
void class_141bd72a8__vf3(struct class_141bd72a8 *this, void *a2, struct s_140501300_2 *a3)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    a3->f0x8_64 = 0;
    a3->f0x0_64 = 0;
    if ((uint32_t)VCALL(v1, 1)(v1, this->f0x10_64, a3, a2) /* likely */ == 0) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 24);
    }
    return;
}
