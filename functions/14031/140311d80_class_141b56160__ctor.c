/* class_141b56160::class_141b56160 @ 0x140311d80
 * name: class_141b56160::class_141b56160 (vtable); C name class_141b56160__ctor
 * 134 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8320
 * calls:
 *   0x140311d95 class_141b55e78::class_141b55e78
 *   0x140311dd6 sub_14033b3f0
 *   0x140311dee (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b56160 g_141b56160 stored
 *   0x1423c1740 g_1423c1740 read 8
 * constructor candidate of class_141b56160 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b56160__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64, f0x118_64, f0x120_32, f0x124_32, f0x128_64 */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x140311d80 class_141b56160__ctor (134 bytes)
// likely: the result (heuristic)
struct class_141b56160 *class_141b56160__ctor(struct class_141b56160 *this, void *a2)
{
    struct class_141b6a340 *v1;

    class_141b55e78__ctor((struct class_141b55e78 *)this, a2);
    this->vt = (void *)&g_141b56160;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0xffffffff;
    this->f0x124_32 = 0;
    this->f0x128_64 = 0;
    if ((uint32_t)sub_14033b3f0(a2) != 0) {
        v1 = *(ptr_u *)&g_1423c1740;
        this->f0x118_64 = v1->vt->vf1(v1, 0x3039) /* likely */;
    }
    return this;
}
