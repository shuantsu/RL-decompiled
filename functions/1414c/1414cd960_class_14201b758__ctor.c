/* class_14201b758::class_14201b758 @ 0x1414cd960
 * name: class_14201b758::class_14201b758 (vtable); C name class_14201b758__ctor
 * 198 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cd984 class_14201a758::class_14201a758 (5)
 *   0x1414cd9af class_14201b758::vf13_off32
 *   0x1414cda05 sub_141506b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b668 g_14201b668 stored
 *   0x14201b6b0 g_14201b6b0 stored
 *   0x14201b758 g_14201b758 stored
 *   0x14201b7a0 g_14201b7a0 stored
 *   0x14201b848 g_14201b848 stored
 * constructor candidate of class_14201b758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b758__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct class_14201b090; /* likely: a class, its layout is in types.h */

struct class_14201b758; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_16, f0x72_8, f0x80_64, f0x88_64, f0x90_8, f0x98_64, f0xa0_64, f0xa8_8, f0xb0_64 */

// 0x1414cd960 class_14201b758__ctor (198 bytes)
// likely: the result (heuristic)
struct class_14201b758 *class_14201b758__ctor(struct class_14201b758 *this, void *a2, struct class_14201b090 *a3, struct s_141506b40_3 *a4)
{
    void *v1, *v2;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201b668;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201b6b0;
    this->f0x68_64 = 0;
    class_14201b758__vf13_off32((struct class_14201a6b0 *)v1, a2, a3);
    v2 = (void *)this + 120;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x90_8 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0xa8_8 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->vt = (void *)&g_14201b758;
    *(ptr_u *)v1 = (void *)&g_14201b7a0;
    *(ptr_u *)v2 = (void *)&g_14201b848;
    sub_141506b40(v2, this, a2, a4);
    return this;
}
