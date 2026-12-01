/* class_141a61e08::class_141a61e08 @ 0x14029b840
 * name: class_141a61e08::class_141a61e08 (vtable); C name class_141a61e08__ctor
 * 103 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b855 class_141a614f0::class_141a614f0
 *   0x14029b876 (indirect)
 *   0x14029b88b (indirect)
 *   0x14029b893 sub_1402ad920
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61e08 g_141a61e08 stored
 * constructor candidate of class_141a61e08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a61e08__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61e08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x40_64 */

struct class_141b861d0; /* likely: a class, its layout is in types.h */

// 0x14029b840 class_141a61e08__ctor (103 bytes)
// likely: the result (heuristic)
struct class_141a61e08 *class_141a61e08__ctor(struct class_141a61e08 *this, struct class_141b861d0 *a2)
{
    class_141a614f0__ctor((struct class_141a614f0 *)this);
    this->vt = (void *)&g_141a61e08;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x8_32 = 21;
    if ((uint8_t)a2->vt->vf9(a2) /* likely */ == 0) {
        sub_1402ad920(this);
    } else {
        a2->vt->vf11(a2, (void *)this + 32, (void *)this + 48) /* likely */;
    }
    return this;
}
