/* class_141a8b970::class_141a8b970 (3) @ 0x14032c6e0
 * name: class_141a8b970::class_141a8b970 (3) (vtable); C name class_141a8b970__ctor_3
 * 182 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c6fc sub_1403a8120
 *   0x14032c716 sub_140324820
 *   0x14032c734 sub_140324820
 *   0x14032c747 sub_1402d3ad0
 *   0x14032c75f sub_140324820
 *   0x14032c778 sub_1403a8120
 *   0x14032c780 class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8b970 g_141a8b970 stored
 *   0x141b5db10 g_141b5db10 stored
 * constructor candidate of class_141a8b970 [likely: installs]
 * interface:
 *   signature: void class_141a8b970__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b970; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xf8_64, f0x100_32, f0x120_64, f0x128_64 */

// 0x14032c6e0 class_141a8b970__ctor_3 (182 bytes)
// likely: that there is no result (heuristic)
void class_141a8b970__ctor_3(struct class_141a8b970 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141b5db10;
    sub_1403a8120(this);
    this->f0x128_64 = 0;
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x100_32 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 184);
    this->f0xa0_64 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x98_64 = 0;
    }
    this->vt = (void *)&g_141a8b970;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
