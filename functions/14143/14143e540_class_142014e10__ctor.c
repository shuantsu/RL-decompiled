/* class_142014e10::class_142014e10 @ 0x14143e540
 * name: class_142014e10::class_142014e10 (vtable); C name class_142014e10__ctor
 * 124 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143e579 sub_1413950a0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142014e10 g_142014e10 stored
 * constructor candidate of class_142014e10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142014e10__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014e10; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x58_64, f0x60_64 */

// 0x14143e540 class_142014e10__ctor (124 bytes)
// likely: the result (heuristic)
struct class_142014e10 *class_142014e10__ctor(struct class_142014e10 *this, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142014e10;
    sub_1413950a0((void *)this + 16, 0) /* likely */;
    v1 = (void *)this + 56;
    v2 = 2;
    do {
        *(ptr_u *)v1 = v1;
        *(ptr_u *)(v1 + 8) = v1;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x58_64 = a2;
    this->f0x60_64 = (uint64_t)a3;
    return this;
}
