/* class_142093198::class_142093198 (2) @ 0x1418f6950
 * name: class_142093198::class_142093198 (2) (vtable); C name class_142093198__ctor_2
 * 126 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6984 (indirect)
 *   0x1418f69b3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142093198 g_142093198 addr|stored
 *   0x1420931a0 g_1420931a0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142093198 [likely: installs]
 * interface:
 *   signature: i64@rax class_142093198__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093198; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

// 0x1418f6950 class_142093198__ctor_2 (126 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_142093198__ctor_2(struct class_142093198 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;

    this->vt = (void *)&g_1420931a0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->vt = (void *)&g_142093198;
    v3 = this->f0x10_64;
    if (v3 == 0) {
        v4 = (uint64_t)&g_142093198;
    } else {
        v5 = *(ptr_u *)&g_1425578d0;
        v4 = VCALL(v5, 5)(v5, v3) /* likely */;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    return v4;
}
