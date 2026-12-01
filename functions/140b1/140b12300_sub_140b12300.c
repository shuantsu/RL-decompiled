/* sub_140b12300 @ 0x140b12300
 * 41 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b12309 sub_140b17140
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d470c0 (slot 1, overrides _purecall) [likely]
 * class: class_141d470c0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d470c0 vtable_141d470c0 [code]
 *   slot 2 of 0x141d470c0 vtable_141d470c0 [code]
 * interface:
 *   signature: void sub_140b12300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d470c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140b12300 sub_140b12300 (41 bytes)
// likely: that there is no result (heuristic)
void sub_140b12300(struct class_141d470c0 *this)
{
    void *v1;

    sub_140b17140(this);
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}
