/* class_141dfa8a0::vf2 @ 0x140cbfc90
 * name: class_141dfa8a0::vf2 (vtable); C name class_141dfa8a0__vf2
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cbfcae (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfa8a0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141dfa8a0 vtable_141dfa8a0 [code]
 * interface:
 *   signature: i8@rax class_141dfa8a0__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa8a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x40_64 */

// 0x140cbfc90 class_141dfa8a0__vf2 (52 bytes)
// likely: the result (heuristic)
int8_t class_141dfa8a0__vf2(struct class_141dfa8a0 *this)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = VCALL(v1, 26)(v1, this->f0x40_64, 0, this->f0x20_32) /* likely */;
    this->f0x28_64 = v2;
    return v2 != 0;
}
