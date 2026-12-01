/* class_141ca7620::class_141ca7620 (8) @ 0x1409c8e90
 * name: class_141ca7620::class_141ca7620 (8) (vtable); C name class_141ca7620__ctor_8
 * 127 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8ea3 sub_1403a8120
 *   0x1409c8eaf sub_140300700
 *   0x1409c8ec5 sub_140324820
 *   0x1409c8edf sub_1403a8120
 *   0x1409c8ef2 sub_1403a8120
 *   0x1409c8efb sub_1402d35a0
 *   0x1409c8f03 class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0dce0 g_141d0dce0 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor_8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x1409c8e90 class_141ca7620__ctor_8 (127 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor_8(struct class_141ca7620 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141d0dce0;
    sub_1403a8120(this);
    sub_140300700((void *)this + 128);
    this->f0x78_64 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141d09fa0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
