/* class_141d26dd0::class_141d26dd0 (4) @ 0x140a4d320
 * name: class_141d26dd0::class_141d26dd0 (4) (vtable); C name class_141d26dd0__ctor_4
 * 98 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4d34a sub_140324820
 *   0x140a4d357 sub_140a4c720
 *   0x140a4d369 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d26dd0 g_141d26dd0 stored
 * constructor candidate of class_141d26dd0 [likely: installs]
 * interface:
 *   signature: void class_141d26dd0__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x58_64, f0x60_32 */

// 0x140a4d320 class_141d26dd0__ctor_4 (98 bytes)
// likely: that there is no result (heuristic)
void class_141d26dd0__ctor_4(struct class_141d26dd0 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d26dd0;
    this->f0x60_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x58_64 = 0;
    }
    sub_140a4c720((void *)this + 24);
    this->f0x10_64 = 0;
    v2 = this->f0x8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x8_64 = 0;
    }
    return;
}
