/* class_142011e78::class_142011e78 @ 0x1413e7da0
 * name: class_142011e78::class_142011e78 (vtable); C name class_142011e78__ctor
 * 165 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e7de7 sub_141374390
 *   0x1413e7dfb sub_14135f680
 *   0x1413e7e0f (indirect)
 *   0x1413e7e18 sub_1413751c0
 *   0x1413e7e28 sub_141374610
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011e78 g_142011e78 stored
 * constructor candidate of class_142011e78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011e78__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x28_32, f0x30_64 */

struct s_1413e7da0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7da0_2) == 8, "");

// 0x1413e7da0 class_142011e78__ctor (165 bytes)
// likely: the result (heuristic)
struct class_142011e78 *class_142011e78__ctor(struct class_142011e78 *this, void *a2, struct s_1413e7da0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142011e78;
    this->f0x18_32 = v1;
    v2 = (void *)this + 32;
    sub_141374390(v2);
    this->f0x28_32 = 0x3f800000;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x30_64 = (uint64_t)a3;
    if (a4 != NULL) {
        if ((uint32_t)sub_141373b20(VCALL(a3, 1)(a3) /* likely */) /* likely */ != 0) {
            sub_141374610(v2, a4);
        }
    }
    return this;
}
