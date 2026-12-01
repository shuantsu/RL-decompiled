/* class_1420083a0::class_1420083a0 @ 0x14135daf0
 * name: class_1420083a0::class_1420083a0 (vtable); C name class_1420083a0__ctor
 * 153 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135db13 class_1420082c8::class_1420082c8
 *   0x14135db6d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420083a0 g_1420083a0 stored
 *   0x1420083e0 g_1420083e0 stored
 * constructor candidate of class_1420083a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420083a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x44_32, f0x48_64, f0x50_64, f0x58_32 */

// 0x14135daf0 class_1420083a0__ctor (153 bytes)
// likely: the result (heuristic)
struct class_1420083a0 *class_1420083a0__ctor(struct class_1420083a0 *this, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    class_1420082c8__ctor((struct class_1420082c8 *)this, 1);
    this->vt = (void *)&g_1420083a0;
    this->class_141b7b3e0_base.vt = (void *)&g_1420083e0;
    this->f0x30_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x34_32 = 0;
    this->f0x40_32 = v1;
    this->f0x38_64 = a4;
    this->f0x44_32 = 3;
    this->f0x20_64 = a2;
    this->f0x28_64 = (uint64_t)a3;
    if (v2 != 0) {
        this->vt->vf5(this, v2) /* likely */;
    }
    return this;
}
