/* class_14200ca98::class_14200ca98 @ 0x1413808a0
 * name: class_14200ca98::class_14200ca98 (vtable); C name class_14200ca98__ctor
 * 105 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413808dc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200ca98 g_14200ca98 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200ca98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200ca98__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ca98; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64 */

// 0x1413808a0 class_14200ca98__ctor (105 bytes)
// likely: the result (heuristic)
struct class_14200ca98 *class_14200ca98__ctor(struct class_14200ca98 *this)
{
    void *v1;
    uint64_t v2;

    this->f0x10_32 = 20;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200ca98;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 10)(v1, 8, 0) /* likely */;
    if (v2 == 0) {
        this->f0x18_64 = 0;
        return this;
    }
    *(uint64_u *)v2 = 0;
    this->f0x18_64 = v2;
    return this;
}
