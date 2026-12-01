/* class_141dff558::vf5 @ 0x140cf2e80
 * name: class_141dff558::vf5 (vtable); C name class_141dff558__vf5
 * 87 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2ea4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dff558 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141dff558 vtable_141dff558 [code]
 * interface:
 *   signature: void class_141dff558__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff558; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x78_64 */

// 0x140cf2e80 class_141dff558__vf5 (87 bytes)
// likely: that there is no result (heuristic)
void class_141dff558__vf5(struct class_141dff558 *this)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = this->f0x28_64;
    this->f0x28_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 226)(v2, v1) /* likely */;
    }
    v3 = this->f0x78_64;
    this->f0x78_64 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 227)(v4, v3) /* likely */; return;
}
