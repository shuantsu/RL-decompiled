/* class_141c20438::class_141c20438 @ 0x1405a94f0
 * name: class_141c20438::class_141c20438 (vtable); C name class_141c20438__ctor
 * 231 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9515 sub_1403a8120
 *   0x1405a952f sub_140324820
 *   0x1405a954e sub_140324820
 *   0x1405a956d sub_140324820
 *   0x1405a958c sub_140324820
 *   0x1405a95ab sub_140324820
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141c20438 g_141c20438 stored
 *   0x141c20c60 g_141c20c60 stored
 * constructor candidate of class_141c20438 [likely: installs]
 * interface:
 *   signature: void class_141c20438__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x3f8_64, f0x400_64, f0x490_64, f0x498_64, f0x4a0_64, f0x4a8_64, f0x4c8_64, f0x4d0_64, f0x4e0_64, f0x4e8_64 */

// 0x1405a94f0 class_141c20438__ctor (231 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__ctor(struct class_141c20438 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141c20438;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141c20c60;
    sub_1403a8120(this);
    this->f0x4e8_64 = 0;
    v2 = this->f0x4e0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x4e0_64 = 0;
    }
    this->f0x4d0_64 = 0;
    v3 = this->f0x4c8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x4c8_64 = 0;
    }
    this->f0x4a8_64 = 0;
    v4 = this->f0x4a0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x4a0_64 = 0;
    }
    this->f0x498_64 = 0;
    v5 = this->f0x490_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x490_64 = 0;
    }
    this->f0x400_64 = 0;
    v6 = this->f0x3f8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x3f8_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141a62110;
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
