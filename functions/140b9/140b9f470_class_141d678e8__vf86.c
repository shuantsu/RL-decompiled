/* class_141d678e8::vf86 @ 0x140b9f470
 * name: class_141d678e8::vf86 (vtable); C name class_141d678e8__vf86
 * 94 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f48d (indirect)
 *   0x140b9f4af (indirect)
 *   0x140b9f4bc sub_140b9f400
 * tail calls:
 *   class_141d67090::vf86
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d678e8 (slot 86, overrides class_141d67090::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141d678e8 vtable_141d678e8 [code]
 * interface:
 *   signature: void class_141d678e8__vf86(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf9 at 0x140b9ec83, through class_141d67090::vf86
 */
struct class_141d678e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0xa0_64, f0xa8_64 */

struct s_140b9f470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f470_32) == 8, "");

// 0x140b9f470 class_141d678e8__vf86 (94 bytes)
// likely: that there is no result (heuristic)
void class_141d678e8__vf86(struct class_141d678e8 *this)
{
    void *v1;
    struct s_140b9f470_32 *v2;

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        this->f0xa8_64 = 0;
    }
    if (this->f0x70_32 != 0) {
        v2 = (struct s_140b9f470_32 *)this->f0xa0_64;
        if (v2 != NULL) {
            VCALL(v2, 83)(v2) /* likely */;
            sub_140b9f400(this->f0xa0_64);
        }
    }
    class_141d67090__vf86((struct class_141d67090 *)this); return;
}
