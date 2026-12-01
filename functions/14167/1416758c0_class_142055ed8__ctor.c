/* class_142055ed8::class_142055ed8 @ 0x1416758c0
 * name: class_142055ed8::class_142055ed8 (vtable); C name class_142055ed8__ctor
 * 142 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416758f1 class_142051d18::class_142051d18
 *   0x141675925 sub_14161d1f0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142055478 g_142055478 arg
 *   0x142055ed8 g_142055ed8 stored
 *   0x1423a7060 g_1423a7060 addr
 * constructor candidate of class_142055ed8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142055ed8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142055ed8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x70_64, f0x78_32 */

struct s_1416156b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1416758c0 class_142055ed8__ctor (142 bytes)
// likely: the result (heuristic)
struct class_142055ed8 *class_142055ed8__ctor(struct class_142055ed8 *this, struct s_1416156b0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint64_t v2;

    class_142051d18__ctor((struct class_142051d18 *)this, a2, a3, a4, a5, a6, a7);
    this->f0x70_64 = this->f0x70_64 | 1;
    this->vt = (void *)&g_142055ed8;
    this->f0x78_32 = 11;
    v1 = NULL;
    v2 = 23;
    do {
        sub_14161d1f0(this, &g_142055478, (void *)&g_1423a7060 + (uint64_t)v1);
        v1 = v1 + 40;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x68_32 = 120;
    return this;
}
