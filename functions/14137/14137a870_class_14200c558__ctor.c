/* class_14200c558::class_14200c558 @ 0x14137a870
 * name: class_14200c558::class_14200c558 (vtable); C name class_14200c558__ctor
 * 113 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a8b0 (indirect)
 *   0x14137a8be class_14200c560::class_14200c560
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c558 g_14200c558 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200c558 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c558__ctor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c558; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8 */

struct class_14200c560; /* likely: a class, its layout is in types.h */

// 0x14137a870 class_14200c558__ctor (113 bytes)
// likely: the result (heuristic)
struct class_14200c558 *class_14200c558__ctor(struct class_14200c558 *this, uint8_t a2)
{
    void *v1;
    struct class_14200c560 *v2;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c558;
    this->f0x18_64 = 0;
    this->f0x20_8 = a2;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200c560 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v2 == NULL) {
        this->f0x10_64 = 0;
        return this;
    }
    this->f0x10_64 = class_14200c560__ctor(v2, this);
    return this;
}
