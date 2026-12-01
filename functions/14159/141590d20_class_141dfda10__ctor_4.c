/* class_141dfda10::class_141dfda10 (4) @ 0x141590d20
 * name: class_141dfda10::class_141dfda10 (4) (vtable); C name class_141dfda10__ctor_4
 * 201 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141590d99 sub_1402d32a0
 *   0x141590dac (indirect)
 *   0x141590db9 sub_141596b90
 *   0x141590dd1 sub_140cf5120
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x141dfd940 g_141dfd940 stored
 *   0x141dfda10 g_141dfda10 stored
 * constructor candidate of class_141dfda10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfda10__ctor_4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda10; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x60_32 */

struct class_14200e958; /* likely: a class, its layout is in types.h */

// 0x141590d20 class_141dfda10__ctor_4 (201 bytes)
// likely: the result (heuristic)
struct class_141dfda10 *class_141dfda10__ctor_4(struct class_141dfda10 *this, struct class_14200e958 *a2, uint32_t a3)
{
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
    this->f0x20_64 = (uint64_t)&g_141dfd940;
    sub_1402d32a0((void *)this + 80);
    this->f0x60_32 = a3;
    if (a2 != NULL) {
        if ((uint32_t)a2->vt->vf3(a2) /* likely */ != 0) {
            sub_141596b90(this, a2);
            return this;
        }
        sub_140cf5120(this, a2);
    }
    return this;
}
