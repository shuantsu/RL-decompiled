/* class_142015830::vf1 @ 0x141465af0
 * name: class_142015830::vf1 (vtable); C name class_142015830__vf1
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465b08 class_1420157f0::vf1
 *   0x141465b1b (indirect)
 * tail calls:
 *   sub_141367d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142015830 (slot 1, overrides class_1420157f0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142015830 vtable_142015830 [code]
 * interface:
 *   signature: void class_142015830__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141465af0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465af0_2) == 64, "");

struct class_142015830; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141465af0 class_142015830__vf1 (78 bytes)
// likely: that there is no result (heuristic)
void class_142015830__vf1(struct class_142015830 *this, uint64_t a2, struct s_141465af0_2 *a3)
{
    void *v1;

    class_1420157f0__vf1((struct class_1420157f0 *)this, a2, a3);
    v1 = (void *)a3->f0x38_64;
    sub_141367d80((void *)this + 72, (uint32_t)a2, VCALL(v1, 14)(v1) /* likely */, v1 + 176); return;
}
