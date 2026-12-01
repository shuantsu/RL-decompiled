/* class_141c4b790::class_141c4b790 @ 0x14062cbc0
 * name: class_141c4b790::class_141c4b790 (vtable); C name class_141c4b790__ctor
 * 104 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062cc19 sub_1402edb20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4a750 u"LoadMapTimeLimit"
 *   0x141c4a778 u"TextureStreaming"
 * globals:
 *   0x141c4b790 g_141c4b790 stored
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * constructor candidate of class_141c4b790 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c4b790__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14062cbc0 class_141c4b790__ctor (104 bytes)
// likely: the result (heuristic)
struct class_141c4b790 *class_141c4b790__ctor(struct class_141c4b790 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141c4b790;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 1;
    this->f0x28_32 = 0x40a00000;
    sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"TextureStreaming", u"LoadMapTimeLimit", (void *)this + 40, &g_1423b9700);
    return this;
}
