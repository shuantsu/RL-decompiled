/* class_141e3f268::vf97 @ 0x140dbeff0
 * name: class_141e3f268::vf97 (vtable); C name class_141e3f268__vf97
 * 90 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbf01b sub_140db7820
 *   0x140dbf03c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 97, overrides _purecall) [likely]
 * vtable slots:
 *   slot 97 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf97(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbeff0 class_141e3f268__vf97 (90 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf97(struct class_141e3f268 *this, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a4 == NULL ? 0 : (uint64_t)a4 - 16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1 + 16);
    }
    v3 = sub_140db7820(this, v2);
    v4 = (void *)this->f0xa8_64;
    shadow_1 = v3;
    VCALL(v4, 10)(v4, a3, 1, &shadow_1) /* likely */;
    return;
}
