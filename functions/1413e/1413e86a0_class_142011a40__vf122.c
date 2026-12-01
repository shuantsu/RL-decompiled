/* class_142011a40::vf122 @ 0x1413e86a0
 * name: class_142011a40::vf122 (vtable); C name class_142011a40__vf122
 * 100 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e86ca (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 122, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 122 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf122(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413e86a0 class_142011a40__vf122 (100 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_142011a40__vf122(struct class_142011a40 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
    return VCALL(v3, 23)(v3, a2, a3, a4) /* likely */;
}
