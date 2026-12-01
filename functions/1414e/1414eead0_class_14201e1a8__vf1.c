/* class_14201e1a8::vf1 @ 0x1414eead0
 * name: class_14201e1a8::vf1 (vtable); C name class_14201e1a8__vf1
 * 37 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eeae3 sub_1413c5580
 * tail calls:
 *   class_14201a758::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e1a8 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201e1a8 vtable_14201e1a8 [code]
 * interface:
 *   signature: void class_14201e1a8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e1a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414eead0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eead0_32) == 28, "");

// 0x1414eead0 class_14201e1a8__vf1 (37 bytes)
// likely: that there is no result (heuristic)
void class_14201e1a8__vf1(struct class_14201e1a8 *this)
{
    struct s_1414eead0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1414eead0_32 *)this->f0x68_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
