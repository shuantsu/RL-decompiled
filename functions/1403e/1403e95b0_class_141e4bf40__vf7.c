/* class_141e4bf40::vf7 @ 0x1403e95b0
 * name: class_141e4bf40::vf7 (vtable); C name class_141e4bf40__vf7
 * 51 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e95b6 sub_1403e95f0
 *   0x1403e95cd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bf40 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: i64@rax class_141e4bf40__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1403e95b0 class_141e4bf40__vf7 (51 bytes)
// likely: the result (heuristic)
uint64_t class_141e4bf40__vf7(struct class_141e4bf40 *this, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1403e95f0(this, a2, a3);
    if (v1 != 0) {
        v1 = ((uint8_t)VCALL(v1, 1)(v1) /* likely */ & 0x10) != 0 ? 0 : v1;
    }
    return v1;
}
