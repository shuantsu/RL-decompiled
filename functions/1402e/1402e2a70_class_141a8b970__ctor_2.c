/* class_141a8b970::class_141a8b970 (2) @ 0x1402e2a70
 * name: class_141a8b970::class_141a8b970 (2) (vtable); C name class_141a8b970__ctor_2
 * 96 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e2a83 sub_1403a8120
 *   0x1402e2a9f sub_140324820
 *   0x1402e2abc sub_1403a8120
 *   0x1402e2ac4 class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8b970 g_141a8b970 stored
 *   0x141a8bc00 g_141a8bc00 stored
 * constructor candidate of class_141a8b970 [likely: installs]
 * interface:
 *   signature: void class_141a8b970__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b970; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64 */

// 0x1402e2a70 class_141a8b970__ctor_2 (96 bytes)
// likely: that there is no result (heuristic)
void class_141a8b970__ctor_2(struct class_141a8b970 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141a8bc00;
    sub_1403a8120(this);
    this->f0xc0_64 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->vt = (void *)&g_141a8b970;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
