/* class_141c3ff10::class_141c3ff10 (2) @ 0x140609950
 * name: class_141c3ff10::class_141c3ff10 (2) (vtable); C name class_141c3ff10__ctor_2
 * 130 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140609967 sub_1403a8120
 *   0x140609981 sub_140324820
 *   0x14060999a sub_1403a8120
 *   0x1406099b2 sub_140324820
 *   0x1406099c1 class_141a8a730::class_141a8a730 (10)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3ff10 g_141c3ff10 stored
 *   0x141c40540 g_141c40540 stored
 * constructor candidate of class_141c3ff10 [likely: installs]
 * interface:
 *   signature: void class_141c3ff10__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3ff10; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_64, f0x350_64, f0x358_64 */

// 0x140609950 class_141c3ff10__ctor_2 (130 bytes)
// likely: that there is no result (heuristic)
void class_141c3ff10__ctor_2(struct class_141c3ff10 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c40540;
    sub_1403a8120(this);
    this->f0x358_64 = 0;
    v1 = this->f0x350_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x350_64 = 0;
    }
    this->vt = (void *)&g_141c3ff10;
    sub_1403a8120(this);
    this->f0x328_64 = 0;
    v2 = this->f0x320_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x320_64 = 0;
    }
    class_141a8a730__ctor_10((struct class_141a8a730 *)this);
    return;
}
