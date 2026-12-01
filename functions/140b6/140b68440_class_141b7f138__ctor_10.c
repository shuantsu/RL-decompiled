/* class_141b7f138::class_141b7f138 (10) @ 0x140b68440
 * name: class_141b7f138::class_141b7f138 (10) (vtable); C name class_141b7f138__ctor_10
 * 206 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6845c sub_1403a8120
 *   0x140b68468 sub_1409aba10
 *   0x140b68481 sub_140324820
 *   0x140b68494 sub_1402d3ad0
 *   0x140b684a0 sub_14032bbe0
 *   0x140b684b8 sub_140324820
 *   0x140b684d7 sub_140324820
 *   0x140b684f0 sub_1403a8120
 *   0x140b684f8 class_141b7eaa0::class_141b7eaa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141d5a4d0 g_141d5a4d0 stored
 * constructor candidate of class_141b7f138 [likely: installs]
 * interface:
 *   signature: void class_141b7f138__ctor_10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7f138; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x350_64, f0x358_32 */

// 0x140b68440 class_141b7f138__ctor_10 (206 bytes)
// likely: that there is no result (heuristic)
void class_141b7f138__ctor_10(struct class_141b7f138 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d5a4d0;
    sub_1403a8120(this);
    sub_1409aba10((void *)this + 920);
    this->f0x358_32 = 0;
    v1 = this->f0x350_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x350_64 = 0;
    }
    sub_1402d3ad0((void *)this + 784);
    sub_14032bbe0((void *)this + 704);
    this->f0x2b8_64 = 0;
    v2 = this->f0x2b0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x2a8_64 = 0;
    v3 = this->f0x2a0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2a0_64 = 0;
    }
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
