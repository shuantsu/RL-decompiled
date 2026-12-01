/* class_141c50da8::vf224 @ 0x14064dfb0
 * name: class_141c50da8::vf224 (vtable); C name class_141c50da8__vf224
 * 115 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064dfcf sub_14080b080
 *   0x14064dfea (indirect)
 * tail calls:
 *   sub_1408070f0
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 224, introduced)
 * vtable slots:
 *   slot 224 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: void class_141c50da8__vf224(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h */

// 0x14064dfb0 class_141c50da8__vf224 (115 bytes)
// likely: that there is no result (heuristic)
void class_141c50da8__vf224(struct class_141c50da8 *this, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a4 != 0) {
        this->vt->vf225(this, a4, a2, a3) /* likely */; return;
    }
    v1 = sub_14080b080();
    this->vt->vf225(this, v1, a2, a3) /* likely */;
    sub_1408070f0(); return;
}
