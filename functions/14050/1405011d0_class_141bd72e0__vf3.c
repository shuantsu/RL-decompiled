/* class_141bd72e0::vf3 @ 0x1405011d0
 * name: class_141bd72e0::vf3 (vtable); C name class_141bd72e0__vf3
 * 71 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405011ed (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd72e0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd72e0 vtable_141bd72e0 [code]
 * interface:
 *   signature: void class_141bd72e0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd72e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_1405011d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405011d0_2) == 16, "");

// 0x1405011d0 class_141bd72e0__vf3 (71 bytes)
// likely: that there is no result (heuristic)
void class_141bd72e0__vf3(struct class_141bd72e0 *this, void *a2, struct s_1405011d0_2 *a3)
{
    void *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a2;
    if ((uint32_t)VCALL(v1, 2)(v1, this->f0x10_64, a3, a2) /* likely */ == 0) {
        a3->f0x0_32 = this->f0x18_32;
    }
    v2 = a3->f0x0_32;
    a3->f0xc_32 = v2;
    a3->f0x8_32 = v2;
    a3->f0x4_32 = v2;
    return;
}
