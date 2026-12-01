/* class_141b55b08::~class_141b55b08 @ 0x1403137e0
 * name: class_141b55b08::~class_141b55b08 (vtable); C name class_141b55b08__dtor
 * 297 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313812 sub_140313610
 *   0x14031381f sub_1417096b8
 *   0x140313849 sub_140ddc960
 *   0x14031385b (indirect)
 *   0x14031386c sub_1402d3ad0
 *   0x140313878 sub_140312c30
 *   0x140313884 sub_140312c30
 *   0x140313890 sub_140312c30
 *   0x14031389c sub_140312c30
 *   0x1403138c0 sub_140ddc960
 *   0x1403138d2 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141b55b08 g_141b55b08 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * destructor of class_141b55b08 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141b55b08__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x130_64, f0x1d0_64, f0x1d8_64, f0x3a0_64, f0x3a8_32, f0x3b8_64 */

struct s_140313610_0; /* likely: accessed elsewhere (types.h) */

// 0x1403137e0 class_141b55b08__dtor (297 bytes)
// likely: the result (heuristic)
uint64_t class_141b55b08__dtor(struct class_141b55b08 *this)
{
    struct s_140313610_0 *v1;
    uint64_t v2, v4;
    void *v3, *v5;

    this->vt = (void *)&g_141b55b08;
    v1 = (struct s_140313610_0 *)this->f0x3b8_64;
    if (v1 != NULL) {
        sub_140313610(v1);
        sub_14038f780();
        this->f0x3b8_64 = 0;
    }
    this->f0x3a8_32 = 0;
    v2 = this->f0x3a0_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1423b8e90;
        if (v3 == NULL) {
            sub_140ddc960();
            v3 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v3, 4)(v3, v2) /* likely */;
        this->f0x3a0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 864);
    sub_140312c30((void *)this + 768);
    sub_140312c30((void *)this + 672);
    sub_140312c30((void *)this + 576);
    sub_140312c30((void *)this + 480);
    this->f0x1d8_64 = 0;
    v4 = this->f0x1d0_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1423b8e90;
        if (v5 == NULL) {
            sub_140ddc960();
            v5 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v5, 4)(v5, v4) /* likely */;
        this->f0x1d0_64 = 0;
    }
    this->f0x130_64 = (uint64_t)&g_141a681c8;
    this->f0x90_64 = (uint64_t)&g_141a681c8;
    this->vt = (void *)&g_141a681c8;
    return (uint64_t)&g_141a681c8;
}
