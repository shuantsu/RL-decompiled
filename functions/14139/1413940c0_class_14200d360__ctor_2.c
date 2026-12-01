/* class_14200d360::class_14200d360 (2) @ 0x1413940c0
 * name: class_14200d360::class_14200d360 (2) (vtable); C name class_14200d360__ctor_2
 * 142 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394106 (indirect)
 *   0x141394132 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d360 g_14200d360 stored
 *   0x14200d400 g_14200d400 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200d360 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d360__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d360; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct class_14200d400; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1413940c0 class_14200d360__ctor_2 (142 bytes)
// likely: the result (heuristic)
struct class_14200d360 *class_14200d360__ctor_2(struct class_14200d360 *this)
{
    void *v1;
    struct class_14200d400 *v2, *v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14200d360;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200d400 *)VCALL(v1, 10)(v1, 16, 0) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->vt = (void *)&g_14200d400;
    }
    v3 = (struct class_14200d400 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x10_64 = (uint64_t)v2;
    return this;
}
