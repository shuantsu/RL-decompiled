/* class_141dfda10::class_141dfda10 @ 0x140cdcad0
 * name: class_141dfda10::class_141dfda10 (vtable); C name class_141dfda10__ctor
 * 211 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0f80, unwind sub_1419f0f90
 * calls:
 *   0x140cdcb51 sub_1402d32a0
 *   0x140cdcb68 (indirect)
 *   0x140cdcb76 (indirect)
 *   0x140cdcb85 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x141dfd940 g_141dfd940 stored
 *   0x141dfda10 g_141dfda10 stored
 * constructor candidate of class_141dfda10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfda10__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda10; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x60_32 */

// 0x140cdcad0 class_141dfda10__ctor (211 bytes)
// likely: the result (heuristic)
struct class_141dfda10 *class_141dfda10__ctor(struct class_141dfda10 *this, void *a2, uint32_t a3)
{
    void *v1, *v2;

    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_141dfda10;
    this->f0x18_64 = 0;
    this->f0x20_64 = (uint64_t)&g_141dfa7f0;
    this->f0x28_32 = 1;
    this->f0x20_64 = (uint64_t)&g_141dfd6e0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x20_64 = (uint64_t)&g_141dfd940;
    sub_1402d32a0((void *)this + 80);
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL && (void *)v1 != &this->f0x20_64) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->f0x48_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)&this->f0x20_64;
    this->f0x60_32 = a3;
    return this;
}
