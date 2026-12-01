/* class_141d44a78::vf2 @ 0x140b02180
 * name: class_141d44a78::vf2 (vtable); C name class_141d44a78__vf2
 * 52 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0219c (indirect)
 * tail calls:
 *   sub_140adffb0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d44a78 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d44a78 vtable_141d44a78 [code]
 * interface:
 *   signature: void class_141d44a78__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a78; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x68_64 */

struct s_140adffb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b02180 class_141d44a78__vf2 (52 bytes)
// likely: that there is no result (heuristic)
void class_141d44a78__vf2(struct class_141d44a78 *this)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = this->f0x1c_32;
    if (v1 >= 1) {
        v2 = (uint32_t)v1;
        do {
            this->vt->vf3(this, (uint32_t)(v2 - 1), 1) /* likely */;
            v3 = this->f0x1c_32;
            v2 = (uint32_t)v3;
        } while (v3 > 0);
    }
    sub_140adffb0(this->f0x68_64); return;
}
