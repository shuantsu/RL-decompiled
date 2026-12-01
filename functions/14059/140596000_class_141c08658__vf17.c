/* class_141c08658::vf17 @ 0x140596000
 * name: class_141c08658::vf17 (vtable); C name class_141c08658__vf17
 * 120 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596009 sub_1403b2570
 *   0x14059601a sub_140553660
 *   0x140596033 (indirect)
 *   0x14059604d sub_14054d3e0
 *   0x140596061 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08658 (slot 17, overrides class_141c07340::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: void class_141c08658__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0xe2_8, f0xe3_8, f0x118_64, f0x168_64 */

// 0x140596000 class_141c08658__vf17 (120 bytes)
// likely: that there is no result (heuristic)
void class_141c08658__vf17(struct class_141c08658 *this)
{
    void *v1, *v2, *v3;

    sub_1403b2570(this);
    v1 = (void *)this->f0x118_64;
    if (v1 != NULL) {
        sub_140553660(v1);
        v2 = (void *)this->f0x118_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
        this->f0x118_64 = 0;
    }
    this->f0xe3_8 = this->f0xe2_8;
    sub_14054d3e0();
    v3 = (void *)this->f0x168_64;
    if (v3 != NULL) {
        VCALL(v3, 85)(v3) /* likely */;
        this->f0x168_64 = 0;
    }
    return;
}
