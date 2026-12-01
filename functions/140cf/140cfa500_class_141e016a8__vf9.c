/* class_141e016a8::vf9 @ 0x140cfa500
 * name: class_141e016a8::vf9 (vtable); C name class_141e016a8__vf9
 * 123 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfa509 sub_1403a7810
 *   0x140cfa539 (indirect)
 *   0x140cfa563 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e016a8 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141e016a8 vtable_141e016a8 [code]
 * interface:
 *   signature: i64@rax class_141e016a8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e016a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_64 */

// 0x140cfa500 class_141e016a8__vf9 (123 bytes)
// likely: the result (heuristic)
uint64_t class_141e016a8__vf9(struct class_141e016a8 *this)
{
    uint32_t v1;
    void *v2, *v3;

    sub_1403a7810(this);
    v1 = this->f0x78_32 & 0x8f;
    if (v1 == 8 || v1 - 9 <= 1) {
        v2 = (void *)this->f0x70_64;
        if (VCALL(v2, 42)(v2, this->f0x80_64, v1 == 10) /* likely */ != 0) {
            v3 = (void *)this->f0x70_64;
            VCALL(v3, 41)(v3, this->f0x80_64, 0, (uint8_t)(this->f0x78_32 & 0x8f) == 10) /* likely */;
        }
    }
    return this->vt->vf78(this) /* likely */;
}
