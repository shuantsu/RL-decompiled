/* class_14200e8d0::class_14200e8d0 @ 0x14139da20
 * name: class_14200e8d0::class_14200e8d0 (vtable); C name class_14200e8d0__ctor
 * 112 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139da51 sub_1413950a0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e8d0 g_14200e8d0 stored
 * constructor candidate of class_14200e8d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e8d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e8d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x58_64 */

// 0x14139da20 class_14200e8d0__ctor (112 bytes)
// likely: the result (heuristic)
struct class_14200e8d0 *class_14200e8d0__ctor(struct class_14200e8d0 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200e8d0;
    sub_1413950a0((void *)this + 16, 0) /* likely */;
    v1 = (void *)this + 56;
    v2 = 2;
    do {
        v3 = v1 == NULL ? 0 : (uint64_t)v1 - 8;
        *(uint64_u *)v1 = v3;
        *(uint64_u *)(v1 + 8) = v3;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x58_64 = (uint64_t)a2;
    return this;
}
