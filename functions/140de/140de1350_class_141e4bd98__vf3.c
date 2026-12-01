/* class_141e4bd98::vf3 @ 0x140de1350
 * name: class_141e4bd98::vf3 (vtable); C name class_141e4bd98__vf3
 * 104 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de1367 (indirect)
 *   0x140de1395 sub_141731bc0
 *   0x140de13a5 sub_140dde6e0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bd98 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141e4bd98 vtable_141e4bd98 [code]
 * interface:
 *   signature: i64@rax class_141e4bd98__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bd98; /* likely: a class, its layout is in types.h */

// 0x140de1350 class_141e4bd98__vf3 (104 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_141e4bd98__vf3(struct class_141e4bd98 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = a3;
    if (a3 == 0) {
        this->vt->vf4(this, a2) /* likely */;
        return 0;
    }
    if (a2 == NULL) {
        return this->vt->vf2(this, v1, a4) /* likely */;
    }
    v2 = sub_141731bc0(a2, v1);
    if (v2 == 0) {
        sub_140dde6e0();
    }
    return v2;
}
