/* class_141b62698::class_141b62698 (2) @ 0x14036c9f0
 * name: class_141b62698::class_141b62698 (2) (vtable); C name class_141b62698__ctor_2
 * 148 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036ca0c sub_1403a8120
 *   0x14036ca25 sub_140324820
 *   0x14036ca38 sub_1402d3ad0
 *   0x14036ca4f sub_140324820
 *   0x14036ca5f sub_1402d3ad0
 *   0x14036ca68 sub_14036c780
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62698 g_141b62698 stored
 * constructor candidate of class_141b62698 [likely: installs]
 * interface:
 *   signature: void class_141b62698__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0x100_64, f0x108_32 */

// 0x14036c9f0 class_141b62698__ctor_2 (148 bytes)
// likely: that there is no result (heuristic)
void class_141b62698__ctor_2(struct class_141b62698 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141b62698;
    sub_1403a8120(this);
    this->f0x108_32 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_1402d3ad0((void *)this + 192);
    this->f0xb8_32 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 112);
    sub_14036c780((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
