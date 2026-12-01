/* class_141a8a730::class_141a8a730 (14) @ 0x14064a660
 * name: class_141a8a730::class_141a8a730 (14) (vtable); C name class_141a8a730__ctor_14
 * 137 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064a67e sub_1403a8120
 *   0x14064a69a sub_140324820
 *   0x14064a6c2 sub_1403a8120
 *   0x14064a6d5 sub_1403a8120
 *   0x14064a6dd class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141a8acf0 g_141a8acf0 stored
 *   0x141c52f60 g_141c52f60 stored
 *   0x141c53218 g_141c53218 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_14(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x80_64, f0x88_64 */

// 0x14064a660 class_141a8a730__ctor_14 (137 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_14(struct class_141a8a730 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141c52f60;
    this->f0x70_64 = (uint64_t)&g_141c53218;
    sub_1403a8120(this);
    this->f0x88_64 = 0;
    v1 = this->f0x80_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141a8acf0;
    this->f0x70_64 = (uint64_t)&g_141a8ac48;
    sub_1403a8120(this);
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
