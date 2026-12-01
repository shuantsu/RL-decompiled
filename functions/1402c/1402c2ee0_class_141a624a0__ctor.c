/* class_141a624a0::class_141a624a0 @ 0x1402c2ee0
 * name: class_141a624a0::class_141a624a0 (vtable); C name class_141a624a0__ctor
 * 161 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6aa0
 * calls:
 *   0x1402c2ef5 class_141a60b88::class_141a60b88
 *   0x1402c2f6d sub_1402c5990
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a624a0 g_141a624a0 stored
 * constructor candidate of class_141a624a0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a624a0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a624a0; /* likely: a class, its layout is in types.h; fields used here: f0x224_64, f0x230_64, f0x238_8, f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2e0_64, f0x2e8_8, f0x2ec_64, f0x2f4_64, f0x2fc_64, f0x304_64, f0x35c_8 */

struct s_1402c5990_1; /* likely: accessed elsewhere (types.h) */

// 0x1402c2ee0 class_141a624a0__ctor (161 bytes)
// likely: the result (heuristic)
struct class_141a624a0 *class_141a624a0__ctor(struct class_141a624a0 *this, struct s_1402c5990_1 *a2)
{
    class_141a60b88__ctor((struct class_141a60b88 *)this);
    this->vt = (void *)&g_141a624a0;
    this->f0x238_8 = 1;
    this->f0x230_64 = 0;
    this->f0x224_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_8 = 0;
    this->f0x2ec_64 = 0;
    this->f0x2f4_64 = 0;
    this->f0x2fc_64 = 0;
    this->f0x304_64 = 0;
    this->f0x35c_8 = 0;
    sub_1402c5990(this, a2);
    return this;
}
