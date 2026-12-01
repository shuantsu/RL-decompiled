/* class_142001048::vf0 @ 0x1400cf260
 * name: class_142001048::vf0 (vtable); C name class_142001048__vf0
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cf2a1 sub_1400d1470
 *   0x1400cf2a9 class_141c3c318::~class_141c3c318
 *   0x1400cf2b5 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142001048 g_142001048 stored
 * class: class_142001048 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142001048 vtable_142001048 [code]
 * interface:
 *   signature: void class_142001048__vf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142001048; /* likely: a class, its layout is in types.h */

// 0x1400cf260 class_142001048__vf0 (100 bytes)
// likely: that there is no result (heuristic)
void class_142001048__vf0(struct class_142001048 *this, uint32_t a2)
{
    void *v1;

    v1 = (void *)this - 144;
    *(uint64_u *)v1 = 0x142000e40;
    *(uint64_u *)(v1 + 8) = 0x142001030;
    this->vt = (void *)&g_142001048;
    sub_1400d1470((void *)this + 80);
    class_141c3c318__dtor((struct class_141c3c318 *)v1);
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
