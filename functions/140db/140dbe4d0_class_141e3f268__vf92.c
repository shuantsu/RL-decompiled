/* class_141e3f268::vf92 @ 0x140dbe4d0
 * name: class_141e3f268::vf92 (vtable); C name class_141e3f268__vf92
 * 75 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe4e4 (indirect)
 *   0x140dbe4f3 (indirect)
 *   0x140dbe50e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 92, overrides _purecall) [likely]
 * vtable slots:
 *   slot 92 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf92(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140dbe4d0 class_141e3f268__vf92 (75 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141e3f268__vf92(struct class_141e3f268 *this, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf4__purecall(this, &shadow_0, a2) /* likely */;
    this->vt->vf91__purecall(this, shadow_0) /* likely */;
    v1 = shadow_0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 241)(v2, v1) /* likely */;
    }
    return;
}
