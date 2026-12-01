/* class_142052058::class_142052058 @ 0x141614950
 * name: class_142052058::class_142052058 (vtable); C name class_142052058__ctor
 * 156 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614983 class_142010a78::class_142010a78
 *   0x141614992 class_142051fa8::class_142051fa8
 *   0x1416149c2 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142052058 g_142052058 stored
 *   0x142052308 g_142052308 stored
 *   0x142052318 g_142052318 stored
 * constructor candidate of class_142052058 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142052058__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xc8_64, f0xd0_64 */

// 0x141614950 class_142052058__ctor (156 bytes)
// likely: the result (heuristic)
struct class_142052058 *class_142052058__ctor(struct class_142052058 *this, struct s_14135f680_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    *(uint32_u *)&a5 = *(uint32_u *)a5;
    class_142010a78__ctor((struct class_142010a78 *)this, a3, a4, &a5);
    v1 = (void *)this + 144;
    class_142051fa8__ctor((struct class_142051fa8 *)v1, this);
    this->vt = (void *)&g_142052058;
    this->f0x18_64 = (uint64_t)&g_142052308;
    *(ptr_u *)v1 = (void *)&g_142052318;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0xc8_64 = (uint64_t)a2;
    this->f0xd0_64 = 0;
    return this;
}
