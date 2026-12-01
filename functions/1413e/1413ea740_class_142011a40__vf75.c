/* class_142011a40::vf75 @ 0x1413ea740
 * name: class_142011a40::vf75 (vtable); C name class_142011a40__vf75
 * 61 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea753 sub_141460680
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 75, overrides class_142010d80::vf75) [likely]
 * vtable slots:
 *   slot 75 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf75(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413ea740 class_142011a40__vf75 (61 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf75(struct class_142011a40 *this)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = sub_141460680((void *)this + 216, this);
    v2 = this->f0x6d_8;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this + ((uint64_t)v2 << 2);
    return VCALL(v3, 11)(v3, (uint8_t)v1) /* likely */;
}
