/* class_141a608c0::vf3 @ 0x14027d1f0
 * name: class_141a608c0::vf3 (vtable); C name class_141a608c0__vf3
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027d20d (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60b78 g_141a60b78 stored
 * class: class_141a608c0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: void class_141a608c0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h */

// 0x14027d1f0 class_141a608c0__vf3 (38 bytes)
// likely: that there is no result (heuristic)
void class_141a608c0__vf3(struct class_141a608c0 *this, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t local_18;
    uint64_t local_10;

    local_18 = (uint64_t)&g_141a60b78;
    local_10 = a2;
    this->vt->vf11(this, &local_18, r8) /* likely */;
    return;
}
