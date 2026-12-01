/* class_141dfda10::class_141dfda10 (3) @ 0x1413c0490
 * name: class_141dfda10::class_141dfda10 (3) (vtable); C name class_141dfda10__ctor_3
 * 240 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0516 sub_1402d32a0
 *   0x1413c052c (indirect)
 *   0x1413c053a (indirect)
 *   0x1413c0549 (indirect)
 *   0x1413c055b sub_14137ad90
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
 *   signature: i64@rax class_141dfda10__ctor_3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda10; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x60_32 */

struct s_14137ad90_1; /* likely: accessed elsewhere (types.h) */

// 0x1413c0490 class_141dfda10__ctor_3 (240 bytes)
// likely: the result (heuristic)
struct class_141dfda10 *class_141dfda10__ctor_3(struct class_141dfda10 *this, void *a2, struct s_14137ad90_1 *a3, uint32_t a4)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfda10;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = (uint64_t)&g_141dfa7f0;
    this->f0x20_64 = (uint64_t)&g_141dfd6e0;
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v1 = (void *)this + 80;
    this->f0x20_64 = (uint64_t)&g_141dfd940;
    sub_1402d32a0(v1);
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL && (void *)v2 != &this->f0x20_64) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    v3 = (void *)this->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    this->f0x48_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)&this->f0x20_64;
    sub_14137ad90(v1, a3);
    this->f0x60_32 = a4;
    return this;
}
